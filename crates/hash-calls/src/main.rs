//! Can an altered proof make FlashProve's verifier hash more than it planned?
//!
//! ```text
//! hash-calls --planned 151873 --out hash-calls.tsv CALLS...
//! ```
//!
//! `CALLS` are folders written by `tools/recording-cp-verify` around the
//! counting copy of the verifier (`tools/counting-cp-verify.cpp`). In each
//! call's folder the file `hash-calls` has one line per process of the call,
//! `<process id> <hash calls>`. Their sum is the call's count.
//!
//! `--planned` is the number in the verifier's line "planned for chains and
//! openings" for the configuration that all the calls share (`cp_verify -plan
//! accounting`).
//!
//! The tool writes one row per call to `--out` and prints a table of totals.
//! It also checks the count itself: when the verifier accepts, it prints its
//! own count of hash calls, and ours must be the same number.
//!
//! Exit code 0: no call hashed more than planned, and every printed count is
//! ours. 1: otherwise; the last lines say which. 2: it could not run.

use std::fmt::Write as _;
use std::fs;
use std::io;
use std::path::PathBuf;
use std::process::ExitCode;

use recorded_calls::Recorded;

const USAGE: &str = "usage: hash-calls --planned N --out FILE CALLS...";

/// The words in front of the verifier's own count, in its accounting lines.
const PRINTED_COUNT: &str = "q_V, the verifier's own in this run: ";

struct Arguments {
    planned: u64,
    out: PathBuf,
    call_folders: Vec<PathBuf>,
}

/// One call with what was counted in it.
struct Counted {
    call: Recorded,
    /// The sum over the call's processes, and how many processes reported.
    /// `None` when no process left a count.
    ours: Option<(u64, usize)>,
    /// The count the verifier printed itself. It does so only when it accepts.
    printed: Option<u64>,
}

impl Counted {
    fn count(&self) -> Option<u64> {
        self.ours.map(|(count, _)| count)
    }
}

fn main() -> ExitCode {
    let Some(arguments) = parse_arguments(std::env::args().skip(1)) else {
        eprintln!("{USAGE}");
        return ExitCode::from(2);
    };
    match run(&arguments) {
        Ok(true) => ExitCode::SUCCESS,
        Ok(false) => ExitCode::FAILURE,
        Err(error) => {
            eprintln!("hash-calls: {error}");
            ExitCode::from(2)
        }
    }
}

fn parse_arguments(mut words: impl Iterator<Item = String>) -> Option<Arguments> {
    let (mut planned, mut out, mut call_folders) = (None, None, Vec::new());
    while let Some(word) = words.next() {
        match word.as_str() {
            "--planned" => planned = words.next().and_then(|number| number.parse().ok()),
            "--out" => out = words.next().map(PathBuf::from),
            _ if word.starts_with('-') => return None,
            _ => call_folders.push(PathBuf::from(word)),
        }
    }
    if call_folders.is_empty() {
        return None;
    }
    Some(Arguments {
        planned: planned?,
        out: out?,
        call_folders,
    })
}

/// Reads the calls, writes the rows, prints the totals. `true` if all is well.
fn run(arguments: &Arguments) -> io::Result<bool> {
    let mut calls = Vec::new();
    for (test, test_folder) in recorded_calls::latest_of_each_test(&arguments.call_folders) {
        for folder in recorded_calls::folders(test_folder)? {
            let call = recorded_calls::read(&folder, &test);
            calls.push(Counted {
                ours: sum_of_processes(&fs::read_to_string(folder.join("hash-calls")).unwrap_or_default()),
                printed: printed_count(&call.output()),
                call,
            });
        }
    }
    fs::write(&arguments.out, rows(&calls))?;
    let (summary, all_is_well) = summarize(&calls, arguments.planned);
    print!("{summary}");
    Ok(all_is_well)
}

/// The sum of the second column, and the number of lines. A line that is not
/// `<process id> <hash calls>` makes the whole count unknown.
fn sum_of_processes(text: &str) -> Option<(u64, usize)> {
    let mut sum = 0u64;
    let mut processes = 0;
    for line in text.lines() {
        let (_process, count) = line.split_once(' ')?;
        sum = sum.checked_add(count.parse().ok()?)?;
        processes += 1;
    }
    (processes > 0).then_some((sum, processes))
}

/// The verifier's own count, from its accounting lines.
fn printed_count(output: &str) -> Option<u64> {
    let (_, after) = output.split_once(PRINTED_COUNT)?;
    let digits: String = after.chars().take_while(char::is_ascii_digit).collect();
    digits.parse().ok()
}

/// One row per call, tab-separated, with a heading.
fn rows(calls: &[Counted]) -> String {
    let mut text = String::from("test\tcall\texit code\tlast line\tprocesses\thash calls\tprinted by the verifier\n");
    let number = |value: Option<u64>| value.map_or_else(String::new, |value| value.to_string());
    for counted in calls {
        let call = &counted.call;
        let _ = writeln!(
            text,
            "{}\t{}\t{}\t{}\t{}\t{}\t{}",
            call.test,
            call.name,
            call.exit_code.map_or_else(String::new, |code| code.to_string()),
            call.last_line.replace('\t', " "),
            counted.ours.map_or(0, |(_, processes)| processes),
            number(counted.count()),
            number(counted.printed),
        );
    }
    text
}

/// The table of totals and the closing lines. `true` if no call is above the
/// plan and every count the verifier printed is the same as ours.
fn summarize(calls: &[Counted], planned: u64) -> (String, bool) {
    let mut text = String::from(
        "test | calls | accepted | refused | without a count | most hash calls in an accepted call | in a refused call\n",
    );
    let mut tests: Vec<&str> = Vec::new();
    for counted in calls {
        if !tests.contains(&counted.call.test.as_str()) {
            tests.push(&counted.call.test);
        }
    }
    let most = |of: &[&Counted]| {
        of.iter()
            .filter_map(|counted| counted.count())
            .max()
            .map_or_else(|| "-".to_owned(), |count| count.to_string())
    };
    for test in tests {
        let of_test: Vec<&Counted> = calls.iter().filter(|counted| counted.call.test == test).collect();
        let accepted: Vec<&Counted> = of_test
            .iter()
            .copied()
            .filter(|counted| counted.call.accepted())
            .collect();
        let refused: Vec<&Counted> = of_test
            .iter()
            .copied()
            .filter(|counted| counted.call.rejection_name().is_some())
            .collect();
        let _ = writeln!(
            text,
            "{test} | {} | {} | {} | {} | {} | {}",
            of_test.len(),
            accepted.len(),
            refused.len(),
            of_test.iter().filter(|counted| counted.ours.is_none()).count(),
            most(&accepted),
            most(&refused),
        );
    }

    let with_printed: Vec<&Counted> = calls.iter().filter(|counted| counted.printed.is_some()).collect();
    let same = with_printed
        .iter()
        .filter(|counted| counted.printed == counted.count())
        .count();
    let _ = writeln!(
        text,
        "calls in which the verifier printed its own count: {}; the same as ours in {same}",
        with_printed.len()
    );

    let counts: Vec<u64> = calls.iter().filter_map(Counted::count).collect();
    let above = counts.iter().filter(|&&count| count > planned).count();
    for counted in calls.iter().filter(|counted| counted.count() > Some(planned)) {
        let call = &counted.call;
        let _ = writeln!(
            text,
            "ABOVE THE PLAN: {} {}: {} hash calls, {}",
            call.test,
            call.name,
            counted.count().unwrap_or_default(),
            call.last_line
        );
    }
    let _ = writeln!(
        text,
        "{} calls counted, planned {planned}: {above} above the plan; the most in any call is {}",
        counts.len(),
        counts.iter().max().copied().unwrap_or_default()
    );
    (text, above == 0 && same == with_printed.len())
}

#[cfg(test)]
mod tests {
    use super::*;

    fn counted(last_line: &str, exit_code: i32, ours: Option<(u64, usize)>, printed: Option<u64>) -> Counted {
        Counted {
            call: Recorded {
                test: "a-test".to_owned(),
                name: "call.AAAAAAAA".to_owned(),
                folder: PathBuf::new(),
                arguments: Vec::new(),
                exit_code: Some(exit_code),
                last_line: last_line.to_owned(),
            },
            ours,
            printed,
        }
    }

    #[test]
    fn the_processes_of_a_call_are_added_up() {
        assert_eq!(
            sum_of_processes("12 28280\n11 12560\n13 95013\n10 235\n"),
            Some((136_088, 4))
        );
    }

    #[test]
    fn no_line_or_a_broken_line_gives_no_count() {
        assert_eq!(sum_of_processes(""), None);
        assert_eq!(sum_of_processes("12 28280\nrubbish\n"), None);
    }

    #[test]
    fn the_verifiers_own_count_is_found_in_its_accounting_line() {
        let output = "accounting: hash calls: t, the prover's, is a free variable; q_V, the verifier's own in this run: 136088\nYES\n";
        assert_eq!(printed_count(output), Some(136_088));
        assert_eq!(printed_count("NO: proof-refused\n"), None);
    }

    #[test]
    fn all_is_well_when_nothing_is_above_the_plan_and_the_printed_count_is_ours() {
        let calls = [
            counted("YES", 0, Some((136_088, 4)), Some(136_088)),
            counted("NO: proof-refused", 1, Some((90_000, 4)), None),
        ];
        let (text, all_is_well) = summarize(&calls, 151_873);
        assert!(all_is_well);
        assert!(text.ends_with("2 calls counted, planned 151873: 0 above the plan; the most in any call is 136088\n"));
    }

    #[test]
    fn a_call_above_the_plan_is_named_and_fails_the_run() {
        let calls = [counted("NO: proof-refused", 1, Some((200_000, 4)), None)];
        let (text, all_is_well) = summarize(&calls, 151_873);
        assert!(!all_is_well);
        assert!(text.contains("ABOVE THE PLAN: a-test call.AAAAAAAA: 200000 hash calls, NO: proof-refused"));
    }

    #[test]
    fn a_printed_count_that_is_not_ours_fails_the_run() {
        let calls = [counted("YES", 0, Some((149_402, 4)), Some(136_088))];
        assert!(!summarize(&calls, 151_873).1);
    }
}
