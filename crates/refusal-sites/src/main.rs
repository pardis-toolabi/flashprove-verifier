//! Which check of FlashProve's verifier refused which test input?
//!
//! ```text
//! refusal-sites --checkout ~/FlashProve --binary ~/coverage/cp_verify --out results/coverage CALLS...
//! ```
//!
//! `--binary` is the copy of `cp_verify` built with clang's source-based
//! coverage. `CALLS` are folders written by `tools/recording-cp-verify`, one
//! per test, each holding one folder per call of the verifier. The tool
//!
//! 1. finds the refusal sites in the sources of the checkout,
//! 2. reads from every call's coverage data how often each site ran,
//! 3. writes `sites.tsv`, `calls.tsv` and `summary.md` into the output folder.

mod calls;
mod coverage;
mod report;
mod sites;

use std::fs;
use std::io;
use std::path::{Path, PathBuf};
use std::process::ExitCode;
use std::sync::Mutex;
use std::sync::atomic::{AtomicUsize, Ordering};
use std::thread;

use calls::Call;
use sites::Site;

const USAGE: &str = "usage: refusal-sites --checkout DIR --binary FILE --out DIR CALLS...";

/// Where refusal sites can be: the verifier's own sources and the proof library.
const SITE_FOLDERS: &[&str] = &["verifier/src", "blocks"];

struct Arguments {
    checkout: PathBuf,
    binary: PathBuf,
    out: PathBuf,
    call_folders: Vec<PathBuf>,
}

fn main() -> ExitCode {
    let Some(arguments) = parse_arguments(std::env::args().skip(1)) else {
        eprintln!("{USAGE}");
        return ExitCode::from(2);
    };
    match run(&arguments) {
        Ok(()) => ExitCode::SUCCESS,
        Err(error) => {
            eprintln!("refusal-sites: {error}");
            ExitCode::FAILURE
        }
    }
}

fn parse_arguments(mut words: impl Iterator<Item = String>) -> Option<Arguments> {
    let (mut checkout, mut binary, mut out, mut call_folders) = (None, None, None, Vec::new());
    while let Some(word) = words.next() {
        match word.as_str() {
            "--checkout" => checkout = words.next().map(PathBuf::from),
            "--binary" => binary = words.next().map(PathBuf::from),
            "--out" => out = words.next().map(PathBuf::from),
            _ if word.starts_with('-') => return None,
            _ => call_folders.push(PathBuf::from(word)),
        }
    }
    if call_folders.is_empty() {
        return None;
    }
    Some(Arguments {
        checkout: checkout?,
        binary: binary?,
        out: out?,
        call_folders,
    })
}

fn run(arguments: &Arguments) -> io::Result<()> {
    // The coverage data names every source by its full path, without links.
    let checkout = arguments.checkout.canonicalize()?;
    let sites = find_sites(&checkout)?;
    eprintln!("{} refusal sites in the sources", sites.len());

    let mut jobs = Vec::new();
    for (test, test_folder) in latest_of_each_test(&arguments.call_folders) {
        jobs.extend(
            calls::folders(test_folder)?
                .into_iter()
                .map(|folder| (test.clone(), folder)),
        );
    }
    eprintln!("{} calls to read", jobs.len());

    let calls = read_all(&jobs, &arguments.binary, &checkout, &sites)?;
    fs::create_dir_all(&arguments.out)?;
    report::write(&arguments.out, &sites, &calls)
}

/// One folder for each test, in the order given. A test that was run twice has
/// two folders; their names start with the time of the run, and the later one counts.
fn latest_of_each_test(folders: &[PathBuf]) -> Vec<(String, &PathBuf)> {
    let mut latest: Vec<(String, &PathBuf)> = Vec::new();
    for folder in folders {
        let test = calls::test_name(folder);
        match latest.iter_mut().find(|(name, _)| *name == test) {
            Some((_, kept)) if folder.file_name() > kept.file_name() => *kept = folder,
            Some(_) => {}
            None => latest.push((test, folder)),
        }
    }
    latest
}

/// Every refusal site in the checkout, in file and line order.
fn find_sites(checkout: &Path) -> io::Result<Vec<Site>> {
    let mut files = Vec::new();
    for folder in SITE_FOLDERS {
        collect_sources(&checkout.join(folder), &mut files)?;
    }
    files.sort();

    let mut sites = Vec::new();
    for path in files {
        let relative = path
            .strip_prefix(checkout)
            .expect("found below the checkout");
        let text = String::from_utf8_lossy(&fs::read(&path)?).into_owned();
        sites.extend(sites::scan(&relative.to_string_lossy(), &text));
    }
    Ok(sites)
}

/// C++ sources below a folder. Test folders are left out: their code is not in the verifier.
fn collect_sources(folder: &Path, files: &mut Vec<PathBuf>) -> io::Result<()> {
    for entry in fs::read_dir(folder)? {
        let path = entry?.path();
        if path.is_dir() {
            if path.file_name().is_some_and(|name| name != "tests") {
                collect_sources(&path, files)?;
            }
        } else if path
            .extension()
            .is_some_and(|ext| ext == "h" || ext == "inc" || ext == "cpp")
        {
            files.push(path);
        }
    }
    Ok(())
}

/// Reads every call, several at a time: each one is two runs of LLVM's tools.
fn read_all(
    jobs: &[(String, PathBuf)],
    binary: &Path,
    checkout: &Path,
    sites: &[Site],
) -> io::Result<Vec<Call>> {
    let next = AtomicUsize::new(0);
    let done: Mutex<Vec<(usize, io::Result<Call>)>> = Mutex::new(Vec::with_capacity(jobs.len()));
    let workers = thread::available_parallelism().map_or(1, usize::from);

    thread::scope(|scope| {
        for _ in 0..workers {
            scope.spawn(|| {
                loop {
                    let index = next.fetch_add(1, Ordering::Relaxed);
                    let Some((test, folder)) = jobs.get(index) else {
                        break;
                    };
                    let call = calls::read(folder, test, binary, checkout, sites);
                    done.lock()
                        .expect("no worker panics while holding the lock")
                        .push((index, call));
                }
            });
        }
    });

    let mut done = done.into_inner().expect("no worker panicked");
    done.sort_by_key(|(index, _)| *index);
    done.into_iter().map(|(_, call)| call).collect()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn of_two_runs_of_a_test_the_later_counts() {
        let folders = [
            "/c/20261125T170454Z-phase4-a",
            "/c/20261125T180000Z-phase4-b",
            "/c/20261126T090000Z-phase4-a",
        ]
        .map(PathBuf::from);
        let latest = latest_of_each_test(&folders);
        assert_eq!(
            latest,
            [("a".to_owned(), &folders[2]), ("b".to_owned(), &folders[1])]
        );
    }
}
