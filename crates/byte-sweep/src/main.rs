//! How far into the verifier does a one-bit change of an honest proof get?
//!
//! ```text
//! byte-sweep --verifier bin/cp_verify --set examples/accepted-proof --count 2048 --out sweep.tsv
//! ```
//!
//! `--set` is a folder like FlashProve's stored examples: `config/`, `ivk/`,
//! `example.req`, `example.y`, `example.proof` and `ID.txt`. The tool makes
//! `--count` copies of the proof, each with one bit turned, at places spread
//! evenly over the file, and calls the verifier on each. Nothing is random, so
//! a second run makes the same copies.
//!
//! It writes one row per copy to `--out` and ends with one line of totals.
//! Exit code 0: the honest proof was accepted and every copy refused.
//! 1: some copy was not refused; the rows say which. 2: it could not run.
//!
//! A copy that is accepted is not by itself a false accept: the request and the
//! reply are unchanged, so the claim is still true. FlashProve does not claim
//! that a proof cannot be altered. Such a copy is still worth a close look.

use std::fmt::Write as _;
use std::fs;
use std::io;
use std::path::{Path, PathBuf};
use std::process::{Command, ExitCode, Stdio};
use std::sync::Mutex;
use std::sync::atomic::{AtomicUsize, Ordering};
use std::thread;

const USAGE: &str = "usage: byte-sweep --verifier FILE --set DIR --count N --out FILE";

struct Arguments {
    verifier: PathBuf,
    set: PathBuf,
    count: usize,
    out: PathBuf,
}

/// One altered copy: which bit of which byte is turned.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
struct Change {
    offset: usize,
    bit: u8,
}

/// What the verifier said of one file.
#[derive(Debug)]
struct Verdict {
    exit_code: Option<i32>,
    last_line: String,
}

impl Verdict {
    fn accepted(&self) -> bool {
        self.exit_code == Some(0)
    }

    fn refused(&self) -> bool {
        self.exit_code == Some(1) && self.last_line.starts_with("NO: ")
    }
}

fn main() -> ExitCode {
    let Some(arguments) = parse_arguments(std::env::args().skip(1)) else {
        eprintln!("{USAGE}");
        return ExitCode::from(2);
    };
    match run(&arguments) {
        Ok(true) => ExitCode::SUCCESS,
        Ok(false) => ExitCode::from(1),
        Err(error) => {
            eprintln!("byte-sweep: {error}");
            ExitCode::from(2)
        }
    }
}

fn parse_arguments(mut words: impl Iterator<Item = String>) -> Option<Arguments> {
    let (mut verifier, mut set, mut count, mut out) = (None, None, None, None);
    while let Some(word) = words.next() {
        match word.as_str() {
            "--verifier" => verifier = words.next().map(PathBuf::from),
            "--set" => set = words.next().map(PathBuf::from),
            "--count" => count = words.next().and_then(|n| n.parse().ok()),
            "--out" => out = words.next().map(PathBuf::from),
            _ => return None,
        }
    }
    Some(Arguments {
        verifier: verifier?,
        set: set?,
        count: count.filter(|&n| n > 0)?,
        out: out?,
    })
}

/// Returns whether the honest proof was accepted and every altered copy refused.
fn run(arguments: &Arguments) -> io::Result<bool> {
    let set = &arguments.set;
    let honest = fs::read(set.join("example.proof"))?;
    let id = fs::read_to_string(set.join("ID.txt"))?.trim().to_owned();
    let work = std::env::temp_dir().join(format!("byte-sweep-{}", std::process::id()));
    fs::create_dir(&work)?;

    let ask = |proof: &Path| verify(&arguments.verifier, set, proof, &id);
    let first = ask(&set.join("example.proof"))?;
    if !first.accepted() {
        fs::remove_dir(&work)?;
        return Err(io::Error::other(format!(
            "the honest proof was not accepted: {}",
            first.last_line
        )));
    }

    let changes = spread(honest.len(), arguments.count);
    let verdicts = ask_all(&changes, &honest, &work, &ask)?;
    fs::remove_dir(&work)?;

    let mut table = String::from("copy\tbyte\tbit\texit code\tlast line\n");
    for (index, (change, verdict)) in changes.iter().zip(&verdicts).enumerate() {
        let exit_code = verdict
            .exit_code
            .map_or_else(|| "killed".to_owned(), |code| code.to_string());
        let _ = writeln!(
            table,
            "{index}\t{}\t{}\t{exit_code}\t{}",
            change.offset, change.bit, verdict.last_line
        );
    }
    fs::write(&arguments.out, table)?;

    let refused = verdicts.iter().filter(|verdict| verdict.refused()).count();
    let accepted = verdicts.iter().filter(|verdict| verdict.accepted()).count();
    let otherwise = verdicts.len() - refused - accepted;
    println!("the honest proof ({} bytes): {}", honest.len(), first.last_line);
    for (change, verdict) in changes.iter().zip(&verdicts).filter(|(_, verdict)| !verdict.refused()) {
        println!(
            "NOT REFUSED: bit {} of byte {}: {}",
            change.bit, change.offset, verdict.last_line
        );
    }
    println!(
        "{} altered copies: {refused} refused, {accepted} accepted, {otherwise} otherwise",
        verdicts.len()
    );
    Ok(refused == verdicts.len())
}

/// `count` changes spread evenly over a file of `size` bytes. The bit goes
/// round from 0 to 7, so every bit position is tried equally often.
fn spread(size: usize, count: usize) -> Vec<Change> {
    (0..count)
        .map(|index| Change {
            offset: usize::try_from(index as u128 * size as u128 / count as u128).expect("below size"),
            bit: u8::try_from(index % 8).expect("below 8"),
        })
        .collect()
}

fn altered(honest: &[u8], change: Change) -> Vec<u8> {
    let mut copy = honest.to_vec();
    copy[change.offset] ^= 1 << change.bit;
    copy
}

/// Asks the verifier about every altered copy, several at a time. Each copy is
/// written, judged and removed again, so the disk never holds more than a few.
fn ask_all(
    changes: &[Change],
    honest: &[u8],
    work: &Path,
    ask: &(impl Fn(&Path) -> io::Result<Verdict> + Sync),
) -> io::Result<Vec<Verdict>> {
    let next = AtomicUsize::new(0);
    let done: Mutex<Vec<(usize, io::Result<Verdict>)>> = Mutex::new(Vec::with_capacity(changes.len()));
    let workers = thread::available_parallelism().map_or(1, usize::from);

    thread::scope(|scope| {
        for _ in 0..workers {
            scope.spawn(|| {
                loop {
                    let index = next.fetch_add(1, Ordering::Relaxed);
                    let Some(&change) = changes.get(index) else {
                        break;
                    };
                    let path = work.join(format!("{index}.proof"));
                    let verdict = fs::write(&path, altered(honest, change))
                        .and_then(|()| ask(&path))
                        .and_then(|verdict| fs::remove_file(&path).map(|()| verdict));
                    done.lock()
                        .expect("no worker panics while holding the lock")
                        .push((index, verdict));
                }
            });
        }
    });

    let mut done = done.into_inner().expect("no worker panicked");
    done.sort_by_key(|(index, _)| *index);
    done.into_iter().map(|(_, verdict)| verdict).collect()
}

/// One call of the verifier, as FlashProve's README writes it, with `-q`.
fn verify(verifier: &Path, set: &Path, proof: &Path, id: &str) -> io::Result<Verdict> {
    let output = Command::new(verifier)
        .arg(set.join("config"))
        .arg(set.join("ivk"))
        .arg(set.join("example.req"))
        .arg(set.join("example.y"))
        .arg(proof)
        .args(["-id", id, "-q"])
        .stdin(Stdio::null())
        .stderr(Stdio::null())
        .output()?;
    let text = String::from_utf8_lossy(&output.stdout);
    Ok(Verdict {
        exit_code: output.status.code(),
        last_line: text
            .lines()
            .rev()
            .find(|line| !line.trim().is_empty())
            .unwrap_or("")
            .to_owned(),
    })
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_changes_cover_the_file_from_its_first_byte_to_near_its_last() {
        let changes = spread(1000, 4);
        let places: Vec<(usize, u8)> = changes.iter().map(|change| (change.offset, change.bit)).collect();
        assert_eq!(places, [(0, 0), (250, 1), (500, 2), (750, 3)]);
    }

    #[test]
    fn more_changes_than_bytes_stay_inside_the_file_and_use_every_bit() {
        let changes = spread(3, 24);
        assert!(changes.iter().all(|change| change.offset < 3));
        assert_eq!(changes.iter().filter(|change| change.bit == 7).count(), 3);
    }

    #[test]
    fn an_altered_copy_differs_in_exactly_one_bit() {
        let honest = [0b1010_1010_u8, 0xff, 0x00];
        let copy = altered(&honest, Change { offset: 1, bit: 3 });
        assert_eq!(copy, [0b1010_1010, 0b1111_0111, 0x00]);
    }

    #[test]
    fn only_a_no_with_exit_code_one_counts_as_refused() {
        let verdict = |exit_code, last_line: &str| Verdict {
            exit_code,
            last_line: last_line.to_owned(),
        };
        assert!(verdict(Some(1), "NO: proof-refused").refused());
        assert!(!verdict(Some(5), "NOT CHECKED: internal-stage").refused());
        assert!(!verdict(None, "").refused());
        assert!(verdict(Some(0), "YES").accepted());
    }
}
