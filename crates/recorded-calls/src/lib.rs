//! Reads the folders that `tools/recording-cp-verify` leaves behind.
//!
//! The stand-in keeps one folder per test run, named by time, phase and test
//! (`20261125T170454Z-phase4-altered-copies-79`), and inside it one folder per
//! call of the verifier (`call.XXXXXXXX`) with these files:
//!
//! | File | What it holds |
//! |---|---|
//! | `argv` | the arguments, each followed by a zero byte |
//! | `stdout`, `stderr` | what the verifier printed |
//! | `status` | its exit code |
//! | `hash-calls` | from a counting copy only: one line `<process id> <hash calls>` per process |
//! | `*.profraw` | from a coverage copy only: clang's counts for this call |

use std::fs;
use std::io;
use std::path::{Path, PathBuf};

/// One call of the verifier, as a test script made it.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Recorded {
    /// The test the call belongs to, from the name of its folder.
    pub test: String,
    /// The call's own folder name, `call.XXXXXXXX`.
    pub name: String,
    /// Where the call's files are.
    pub folder: PathBuf,
    pub arguments: Vec<String>,
    /// `None` when the stand-in did not get as far as writing it.
    pub exit_code: Option<i32>,
    /// The last line the verifier printed: `YES`, `NO: <name>`, and so on.
    pub last_line: String,
}

impl Recorded {
    /// Did the verifier accept? Exit code 0 is its only way to say so.
    #[must_use]
    pub fn accepted(&self) -> bool {
        self.exit_code == Some(0)
    }

    /// The rejection name, when the call ended in `NO: <name>`.
    #[must_use]
    pub fn rejection_name(&self) -> Option<&str> {
        self.last_line.strip_prefix("NO: ")
    }

    /// Everything the verifier printed on standard output.
    #[must_use]
    pub fn output(&self) -> String {
        output_in(&self.folder)
    }
}

/// Reads one call folder. A missing file gives an empty field, not an error:
/// a call that was killed leaves less behind, and is still a call.
#[must_use]
pub fn read(folder: &Path, test: &str) -> Recorded {
    let output = output_in(folder);
    Recorded {
        test: test.to_owned(),
        name: file_name(folder),
        folder: folder.to_owned(),
        arguments: read_arguments(&folder.join("argv")),
        exit_code: fs::read_to_string(folder.join("status"))
            .ok()
            .and_then(|text| text.trim().parse().ok()),
        last_line: output
            .lines()
            .rev()
            .find(|line| !line.trim().is_empty())
            .unwrap_or("")
            .to_owned(),
    }
}

fn output_in(folder: &Path) -> String {
    String::from_utf8_lossy(&fs::read(folder.join("stdout")).unwrap_or_default()).into_owned()
}

/// The call folders below one test's folder, in name order.
pub fn folders(test_folder: &Path) -> io::Result<Vec<PathBuf>> {
    let mut found: Vec<PathBuf> = fs::read_dir(test_folder)?
        .filter_map(Result::ok)
        .map(|entry| entry.path())
        .filter(|path| path.is_dir())
        .collect();
    found.sort();
    Ok(found)
}

/// `20261125T170454Z-phase4-altered-copies-79` names the test `altered-copies-79`.
#[must_use]
pub fn test_name(test_folder: &Path) -> String {
    let name = file_name(test_folder);
    let mut parts = name.splitn(3, '-');
    match (parts.next(), parts.next(), parts.next()) {
        (Some(_time), Some(phase), Some(test)) if phase.starts_with("phase") => test.to_owned(),
        _ => name,
    }
}

/// One folder for each test, in the order given. A test that was run twice has
/// two folders; their names start with the time of the run, and the later one counts.
#[must_use]
pub fn latest_of_each_test(folders: &[PathBuf]) -> Vec<(String, &PathBuf)> {
    let mut latest: Vec<(String, &PathBuf)> = Vec::new();
    for folder in folders {
        let test = test_name(folder);
        match latest.iter_mut().find(|(name, _)| *name == test) {
            Some((_, kept)) if folder.file_name() > kept.file_name() => *kept = folder,
            Some(_) => {}
            None => latest.push((test, folder)),
        }
    }
    latest
}

fn file_name(path: &Path) -> String {
    path.file_name()
        .map(|name| name.to_string_lossy().into_owned())
        .unwrap_or_default()
}

/// The arguments as the stand-in wrote them: each followed by a zero byte.
fn read_arguments(path: &Path) -> Vec<String> {
    let bytes = fs::read(path).unwrap_or_default();
    bytes
        .split(|&byte| byte == 0)
        .filter(|argument| !argument.is_empty())
        .map(|argument| String::from_utf8_lossy(argument).into_owned())
        .collect()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_test_is_named_by_what_follows_the_time_and_the_phase() {
        assert_eq!(
            test_name(Path::new("/c/20261125T170454Z-phase4-altered-copies-79")),
            "altered-copies-79"
        );
        assert_eq!(test_name(Path::new("/c/my-own-calls")), "my-own-calls");
    }

    #[test]
    fn of_two_runs_of_a_test_the_later_counts() {
        let folders = [
            "/c/20261125T170454Z-phase4-a",
            "/c/20261125T180000Z-phase4-b",
            "/c/20261126T090000Z-phase4-a",
        ]
        .map(PathBuf::from);
        let latest = latest_of_each_test(&folders);
        assert_eq!(latest, [("a".to_owned(), &folders[2]), ("b".to_owned(), &folders[1])]);
    }

    #[test]
    fn a_call_folder_is_read_back_as_the_stand_in_wrote_it() {
        let folder = std::env::temp_dir().join(format!("recorded-calls-test-{}", std::process::id()));
        let call = folder.join("call.AAAAAAAA");
        fs::create_dir_all(&call).unwrap();
        fs::write(call.join("argv"), b"config\0-id\0abc\0").unwrap();
        fs::write(call.join("stdout"), "first\nNO: proof-refused\n\n").unwrap();
        fs::write(call.join("status"), "1\n").unwrap();

        let read = read(&call, "a-test");
        fs::remove_dir_all(&folder).unwrap();

        assert_eq!(read.arguments, ["config", "-id", "abc"]);
        assert_eq!(read.exit_code, Some(1));
        assert_eq!(read.rejection_name(), Some("proof-refused"));
        assert!(!read.accepted());
    }
}
