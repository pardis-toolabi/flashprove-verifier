//! Do FlashProve's two readers of a raw proof refuse the same altered files?
//!
//! ```text
//! two-readers --verifier bin/cp_verify --parser tools/parser/parse_files.py --tables DIR \
//!     --set examples/full-size --places places.tsv --out readers.tsv
//! ```
//!
//! A raw proof has two readers. `cp_verify` checks it. The parser cuts it into
//! the parsed form that the Lean verifier reads. FlashProve's authors write
//! that "no test compares the parser's reading with `cp_verify`'s".
//!
//! `--places` is a table with a heading whose first column is a byte offset;
//! `tools/twice_opened_digests.py` writes one. For each row the tool makes a
//! copy of the set's proof with one bit turned in the 32 bytes that start at
//! that offset, and gives the copy to both readers. Row number `i` turns bit
//! `i mod 8` of byte `offset + (i mod 32)`, so nothing is random and the bits
//! are spread over the digest.
//!
//! `--tables` is the folder of public tables that `tools/parser/parse_files.sh`
//! makes for the set's configuration.
//!
//! `--policy` is given to `cp_verify` as its `-policy`, for a set whose parameter
//! file sets another policy than exact match (`examples/full-size-clipped-gap`):
//! without it `cp_verify` refuses every file at once, before reading the proof.
//! There its yes is `WITHIN LIMITS: ...` instead of `YES`. The parser takes no policy.
//!
//! It writes the rows of `--places` to `--out`, each followed by what the two
//! readers said, and ends with one line of totals. Exit code 0: both readers
//! took the honest proof and refused every copy. 1: some copy was not refused
//! by both; the lines above the totals say which. 2: it could not run.

use std::fmt::Write as _;
use std::fs;
use std::io;
use std::os::unix::fs::DirBuilderExt as _;
use std::path::{Path, PathBuf};
use std::process::{Command, ExitCode, Stdio};

const USAGE: &str = "usage: two-readers --verifier FILE --parser FILE --tables DIR --set DIR --places FILE --out FILE \
                     [--jobs N] [--rows FIRST-LAST] [--policy VALUE]";

/// The places are Merkle digests: 32 bytes each.
const DIGEST_BYTES: usize = 32;

struct Arguments {
    verifier: PathBuf,
    parser: PathBuf,
    tables: PathBuf,
    set: PathBuf,
    places: PathBuf,
    out: PathBuf,
    jobs: usize,
    /// The rows of --places to try, counted from 0, both ends included. All of them if not given.
    rows: Option<(usize, usize)>,
    /// Given to `cp_verify` as `-policy`.
    policy: Option<String>,
}

/// One row of the table of places: its number in the whole table, where it is, and the row as it
/// was written. The number decides which bit is turned, so a run of part of the table turns the
/// same bits as a run of the whole.
struct Place {
    index: usize,
    offset: usize,
    row: String,
}

/// What one reader said of one file.
#[derive(Debug, Clone)]
struct Answer {
    exit_code: Option<i32>,
    last_line: String,
}

impl Answer {
    fn exit_code_text(&self) -> String {
        self.exit_code
            .map_or_else(|| "killed".to_owned(), |code| code.to_string())
    }
}

/// The two readers, and what counts as each one's yes and no.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum Reader {
    Verifier,
    Parser,
}

impl Reader {
    fn took(self, answer: &Answer) -> bool {
        match self {
            Reader::Verifier => {
                answer.exit_code == Some(0)
                    && (answer.last_line == "YES" || answer.last_line.starts_with("WITHIN LIMITS: "))
            }
            Reader::Parser => answer.exit_code == Some(0) && answer.last_line.starts_with("PARSED: "),
        }
    }

    fn refused(self, answer: &Answer) -> bool {
        let word = match self {
            Reader::Verifier => "NO: ",
            Reader::Parser => "REFUSED: ",
        };
        answer.exit_code == Some(1) && answer.last_line.starts_with(word)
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
            eprintln!("two-readers: {error}");
            ExitCode::from(2)
        }
    }
}

fn parse_arguments(mut words: impl Iterator<Item = String>) -> Option<Arguments> {
    let (mut verifier, mut parser, mut tables, mut set, mut places, mut out) = (None, None, None, None, None, None);
    let mut jobs = workers::available();
    let mut rows = None;
    let mut policy = None;
    while let Some(word) = words.next() {
        let mut path = || words.next().map(PathBuf::from);
        match word.as_str() {
            "--verifier" => verifier = path(),
            "--parser" => parser = path(),
            "--tables" => tables = path(),
            "--set" => set = path(),
            "--places" => places = path(),
            "--out" => out = path(),
            "--jobs" => jobs = words.next()?.parse().ok().filter(|&jobs| jobs > 0)?,
            "--rows" => rows = Some(parse_rows(&words.next()?)?),
            "--policy" => policy = Some(words.next()?),
            _ => return None,
        }
    }
    Some(Arguments {
        verifier: verifier?,
        parser: parser?,
        tables: tables?,
        set: set?,
        places: places?,
        out: out?,
        jobs,
        rows,
        policy,
    })
}

/// "FIRST-LAST", both counted from 0 and included, FIRST at most LAST.
fn parse_rows(text: &str) -> Option<(usize, usize)> {
    let (first, last) = text.split_once('-')?;
    let (first, last) = (first.parse().ok()?, last.parse().ok()?);
    (first <= last).then_some((first, last))
}

/// Returns whether both readers took the honest proof and refused every copy.
fn run(arguments: &Arguments) -> io::Result<bool> {
    let set = &arguments.set;
    let honest = fs::read(set.join("example.proof"))?;
    let (heading, mut places) = read_places(&fs::read_to_string(&arguments.places)?, honest.len())?;
    if let Some((first, last)) = arguments.rows {
        if last >= places.len() {
            return Err(io::Error::other(format!("--rows: the table has {} rows", places.len())));
        }
        places.retain(|place| (first..=last).contains(&place.index));
    }
    let work = std::env::temp_dir().join(format!("two-readers-{}", std::process::id()));
    fs::create_dir(&work)?;

    let ask = |proof: &Path, scratch: &Path| ask_both(arguments, proof, scratch);
    let (verifier, parser) = in_scratch(&work.join("honest"), |scratch| ask(&set.join("example.proof"), scratch))?;
    if !Reader::Verifier.took(&verifier) || !Reader::Parser.took(&parser) {
        fs::remove_dir(&work)?;
        return Err(io::Error::other(format!(
            "the honest proof was not taken by both readers: cp_verify said {:?}, the parser said {:?}",
            verifier.last_line, parser.last_line
        )));
    }

    let answers: Vec<(Answer, Answer)> = workers::in_parallel(&places, arguments.jobs, |_, place| {
        in_scratch(&work.join(place.index.to_string()), |scratch| {
            let proof = scratch.join("example.proof");
            fs::write(&proof, altered(&honest, place.offset, place.index))?;
            ask(&proof, scratch)
        })
    })
    .into_iter()
    .collect::<io::Result<_>>()?;
    fs::remove_dir(&work)?;

    fs::write(&arguments.out, table(&heading, &places, &answers))?;
    let (summary, all_refused) = summarize(&places, &answers);
    println!(
        "the honest proof ({} bytes): cp_verify: {}; the parser: {}",
        honest.len(),
        verifier.last_line,
        parser.last_line
    );
    print!("{summary}");
    Ok(all_refused)
}

/// The heading and the rows of the table of places. Every digest must lie inside the proof.
fn read_places(text: &str, proof_bytes: usize) -> io::Result<(String, Vec<Place>)> {
    let mut lines = text.lines();
    let heading = lines
        .next()
        .ok_or_else(|| io::Error::other("the table of places is empty"))?;
    let mut places = Vec::new();
    for (index, line) in lines.filter(|line| !line.is_empty()).enumerate() {
        let first = line.split('\t').next().unwrap_or_default();
        let offset: usize = first
            .parse()
            .map_err(|_| io::Error::other(format!("not a byte offset: {first:?}")))?;
        if offset + DIGEST_BYTES > proof_bytes {
            return Err(io::Error::other(format!(
                "the digest at byte {offset} ends after the proof's {proof_bytes} bytes"
            )));
        }
        places.push(Place {
            index,
            offset,
            row: line.to_owned(),
        });
    }
    Ok((heading.to_owned(), places))
}

/// Which byte and which bit row number `index` turns in the digest at `offset`.
fn turned(offset: usize, index: usize) -> (usize, u8) {
    (offset + index % DIGEST_BYTES, u8::try_from(index % 8).expect("below 8"))
}

fn altered(honest: &[u8], offset: usize, index: usize) -> Vec<u8> {
    let (byte, bit) = turned(offset, index);
    let mut copy = honest.to_vec();
    copy[byte] ^= 1 << bit;
    copy
}

/// Makes a folder that only this account can use, runs `work` in it, and removes it again.
fn in_scratch<Done>(folder: &Path, work: impl FnOnce(&Path) -> io::Result<Done>) -> io::Result<Done> {
    fs::DirBuilder::new().mode(0o700).create(folder)?;
    let done = work(folder);
    fs::remove_dir_all(folder)?;
    done
}

/// Gives one proof file to both readers. The parser wants an empty folder of its own to write in.
fn ask_both(arguments: &Arguments, proof: &Path, scratch: &Path) -> io::Result<(Answer, Answer)> {
    let set = &arguments.set;
    let id = fs::read_to_string(set.join("ID.txt"))?;
    let mut verifier = Command::new(&arguments.verifier);
    verifier
        .arg(set.join("config"))
        .arg(set.join("ivk"))
        .arg(set.join("example.req"))
        .arg(set.join("example.y"))
        .arg(proof)
        .args(["-id", id.trim(), "-q"]);
    if let Some(policy) = &arguments.policy {
        verifier.args(["-policy", policy]);
    }

    let parsed = scratch.join("parsed");
    fs::DirBuilder::new().mode(0o700).create(&parsed)?;
    let mut parser = Command::new("python3");
    parser
        .arg("-B")
        .arg(&arguments.parser)
        .arg(&arguments.tables)
        .arg(set.join("config"))
        .arg(set.join("ivk"))
        .arg(set.join("example.req"))
        .arg(proof)
        .arg(&parsed);

    Ok((answer_of(&mut verifier)?, answer_of(&mut parser)?))
}

/// Runs a reader and keeps its exit code and the last line it printed on standard output.
fn answer_of(command: &mut Command) -> io::Result<Answer> {
    let output = command.stdin(Stdio::null()).stderr(Stdio::null()).output()?;
    let text = String::from_utf8_lossy(&output.stdout);
    Ok(Answer {
        exit_code: output.status.code(),
        last_line: text
            .lines()
            .rev()
            .find(|line| !line.trim().is_empty())
            .unwrap_or("")
            .to_owned(),
    })
}

/// The rows of the places, each followed by the turned bit and the two answers.
fn table(heading: &str, places: &[Place], answers: &[(Answer, Answer)]) -> String {
    let mut text = format!(
        "{heading}\tturned byte\tturned bit\tcp_verify exit code\tcp_verify last line\tparser exit code\tparser last line\n"
    );
    for (place, (verifier, parser)) in places.iter().zip(answers) {
        let (byte, bit) = turned(place.offset, place.index);
        let _ = writeln!(
            text,
            "{}\t{byte}\t{bit}\t{}\t{}\t{}\t{}",
            place.row,
            verifier.exit_code_text(),
            verifier.last_line.replace('\t', " "),
            parser.exit_code_text(),
            parser.last_line.replace('\t', " "),
        );
    }
    text
}

/// The copies that were not refused by both, and the totals. `true` if there are none.
fn summarize(places: &[Place], answers: &[(Answer, Answer)]) -> (String, bool) {
    let mut text = String::new();
    let (mut by_verifier, mut by_parser, mut by_both) = (0, 0, 0);
    for (place, (verifier, parser)) in places.iter().zip(answers) {
        let (no_from_verifier, no_from_parser) = (Reader::Verifier.refused(verifier), Reader::Parser.refused(parser));
        by_verifier += usize::from(no_from_verifier);
        by_parser += usize::from(no_from_parser);
        by_both += usize::from(no_from_verifier && no_from_parser);
        if !(no_from_verifier && no_from_parser) {
            let _ = writeln!(
                text,
                "NOT REFUSED BY BOTH: the digest at byte {}: cp_verify: {} (exit code {}); the parser: {} (exit code {})",
                place.offset,
                verifier.last_line,
                verifier.exit_code_text(),
                parser.last_line,
                parser.exit_code_text(),
            );
        }
    }
    let _ = writeln!(
        text,
        "{} altered copies: cp_verify refused {by_verifier}, the parser refused {by_parser}, both refused {by_both}",
        places.len()
    );
    (text, by_both == places.len())
}

#[cfg(test)]
mod tests {
    use super::*;

    fn answer(exit_code: i32, last_line: &str) -> Answer {
        Answer {
            exit_code: Some(exit_code),
            last_line: last_line.to_owned(),
        }
    }

    fn place(offset: usize) -> Place {
        Place {
            index: 0,
            offset,
            row: format!("{offset}\tsecond-copy"),
        }
    }

    #[test]
    fn the_places_are_read_with_their_heading_and_whole_rows() {
        let (heading, places) = read_places("offset\tkind\n100\tfirst-copy\n200\tsecond-copy\n", 1000).unwrap();
        assert_eq!(heading, "offset\tkind");
        assert_eq!(places[1].offset, 200);
        assert_eq!(places[1].row, "200\tsecond-copy");
    }

    #[test]
    fn a_digest_that_ends_after_the_proof_is_an_error() {
        assert!(read_places("offset\n990\n", 1000).is_err());
        assert!(read_places("offset\n968\n", 1000).is_ok());
        assert!(read_places("offset\nhere\n", 1000).is_err());
    }

    #[test]
    fn rows_are_read_as_first_and_last_both_included() {
        assert_eq!(parse_rows("0-181"), Some((0, 181)));
        assert_eq!(parse_rows("182-362"), Some((182, 362)));
        assert_eq!(parse_rows("5-5"), Some((5, 5)));
        assert_eq!(parse_rows("9-3"), None);
        assert_eq!(parse_rows("12"), None);
    }

    #[test]
    fn each_place_keeps_its_number_in_the_whole_table() {
        let (_, places) = read_places("offset\n100\n200\n300\n", 1000).unwrap();
        assert_eq!(places.iter().map(|p| p.index).collect::<Vec<_>>(), [0, 1, 2]);
    }

    #[test]
    fn the_turned_bit_moves_through_the_digest_with_the_row_number() {
        assert_eq!(turned(1000, 0), (1000, 0));
        assert_eq!(turned(1000, 9), (1009, 1));
        assert_eq!(turned(1000, 33), (1001, 1));
    }

    #[test]
    fn an_altered_copy_differs_in_exactly_one_bit_inside_its_digest() {
        let honest = vec![0u8; 64];
        let copy = altered(&honest, 10, 9);
        let changed: Vec<usize> = (0..64).filter(|&at| copy[at] != honest[at]).collect();
        assert_eq!(changed, [19]);
        assert_eq!(copy[19], 0b10);
    }

    #[test]
    fn each_reader_has_its_own_yes_and_no() {
        assert!(Reader::Verifier.took(&answer(0, "YES")));
        assert!(Reader::Verifier.took(&answer(
            0,
            "WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8"
        )));
        assert!(!Reader::Verifier.took(&answer(1, "NO: policy")));
        assert!(Reader::Verifier.refused(&answer(1, "NO: proof-refused")));
        assert!(!Reader::Verifier.refused(&answer(5, "NOT CHECKED: internal-stage")));
        assert!(Reader::Parser.took(&answer(0, "PARSED: 3 files")));
        assert!(Reader::Parser.refused(&answer(1, "REFUSED: the proof file at byte 7: work in round 2")));
        assert!(!Reader::Parser.refused(&answer(3, "Traceback (most recent call last):")));
    }

    #[test]
    fn a_copy_that_one_reader_takes_is_named_and_fails_the_run() {
        let places = [place(100), place(200)];
        let answers = [
            (answer(1, "NO: proof-refused"), answer(1, "REFUSED: no")),
            (answer(1, "NO: proof-refused"), answer(0, "PARSED: 3 files")),
        ];
        let (text, all_refused) = summarize(&places, &answers);
        assert!(!all_refused);
        assert!(text.contains("NOT REFUSED BY BOTH: the digest at byte 200"));
        assert!(text.ends_with("2 altered copies: cp_verify refused 2, the parser refused 1, both refused 1\n"));
    }

    #[test]
    fn all_is_well_when_both_refuse_every_copy() {
        let places = [place(100)];
        let answers = [(answer(1, "NO: proof-refused"), answer(1, "REFUSED: no"))];
        assert!(summarize(&places, &answers).1);
    }
}
