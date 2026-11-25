//! Reads the folders that `tools/recording-cp-verify` leaves, one per call of
//! the verifier: what the test asked, what the verifier answered, and how
//! often each refusal site ran in that call.

use std::fs;
use std::io;
use std::path::{Path, PathBuf};

use crate::coverage;
use crate::sites::Site;

/// One call of the verifier, as a test script made it.
#[derive(Debug)]
pub struct Call {
    /// The test the call belongs to, from the name of its folder.
    pub test: String,
    /// The call's own folder name, `call.XXXXXXXX`.
    pub name: String,
    pub arguments: Vec<String>,
    pub exit_code: Option<i32>,
    /// The last line the verifier printed: `YES`, `NO: <name>`, and so on.
    pub last_line: String,
    /// How often each site ran, in the order of the sites. A site the program
    /// has no code for has `None`. The whole is `None` when the call left no
    /// coverage data, as a killed process does.
    pub counts: Option<Vec<Option<u64>>>,
}

impl Call {
    /// The rejection name, when the call ended in `NO: <name>`.
    pub fn rejection_name(&self) -> Option<&str> {
        self.last_line.strip_prefix("NO: ")
    }

    /// Did the site with this index run in this call?
    pub fn fired(&self, site: usize) -> bool {
        self.counts
            .as_ref()
            .is_some_and(|counts| counts[site].is_some_and(|count| count > 0))
    }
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
pub fn test_name(test_folder: &Path) -> String {
    let name = file_name(test_folder);
    let mut parts = name.splitn(3, '-');
    match (parts.next(), parts.next(), parts.next()) {
        (Some(_time), Some(phase), Some(test)) if phase.starts_with("phase") => test.to_owned(),
        _ => name,
    }
}

/// Reads one call folder: the wrapper's notes and the coverage of the call.
pub fn read(
    folder: &Path,
    test: &str,
    binary: &Path,
    checkout: &Path,
    sites: &[Site],
) -> io::Result<Call> {
    let counts = coverage::read(folder, binary, checkout)?.map(|coverage| {
        sites
            .iter()
            .map(|site| coverage.count_at(&site.file, site.line, site.column))
            .collect()
    });
    let output = fs::read(folder.join("stdout")).unwrap_or_default();
    let output = String::from_utf8_lossy(&output);
    Ok(Call {
        test: test.to_owned(),
        name: file_name(folder),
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
        counts,
    })
}

fn file_name(path: &Path) -> String {
    path.file_name()
        .map(|name| name.to_string_lossy().into_owned())
        .unwrap_or_default()
}

/// The arguments as the wrapper wrote them: each followed by a zero byte.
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
}
