//! Reads what one call of the verifier ran, from clang's source-based coverage.
//!
//! The coverage copy of `cp_verify` counts how often each region of the source
//! ran: a statement, the body of an `if`, one arm of `?:`. That is finer than a
//! line. In
//!
//! ```text
//! if (made_on != entry) return why = "the proof was made on another copy", NO;
//! ```
//!
//! the condition and the `return` are two regions with two counts, so the count
//! at the place where a refusal starts says how often that refusal ran.
//!
//! `llvm-cov export` prints, for each file, a list of segments sorted by place:
//! from this line and column on, the count is this. The count at a place is the
//! count of the last segment at or before it.

use std::collections::HashMap;
use std::fs;
use std::io;
use std::path::{Component, Path, PathBuf};
use std::process::{Command, Stdio};

use serde::Deserialize;

/// `llvm-cov export -format=text`, as far as it is read here.
#[derive(Deserialize)]
struct Export {
    data: Vec<ExportData>,
}

#[derive(Deserialize)]
struct ExportData {
    files: Vec<ExportFile>,
}

#[derive(Deserialize)]
struct ExportFile {
    filename: String,
    /// `[line, column, count, has a count, starts a region, is a gap]`
    segments: Vec<(u32, u32, u64, bool, bool, bool)>,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
struct Segment {
    line: u32,
    column: u32,
    /// `None` where the compiler made no code, as inside a comment.
    count: Option<u64>,
}

/// The counts of one call, by source file as named from the repository root.
#[derive(Debug, Default)]
pub struct Coverage {
    files: HashMap<String, Vec<Segment>>,
}

impl Coverage {
    /// How often the code at a place ran. `None`: the program has no code there.
    pub fn count_at(&self, file: &str, line: u32, column: u32) -> Option<u64> {
        let segments = self.files.get(file)?;
        let after = segments.partition_point(|s| (s.line, s.column) <= (line, column));
        segments[..after].last()?.count
    }

    fn from_export(json: &[u8], checkout: &Path) -> io::Result<Coverage> {
        let export: Export = serde_json::from_slice(json).map_err(io::Error::other)?;
        let mut files = HashMap::new();
        for file in export.data.into_iter().flat_map(|data| data.files) {
            let Ok(inside) = tidy(Path::new(&file.filename))
                .strip_prefix(checkout)
                .map(Path::to_path_buf)
            else {
                continue; // a system header
            };
            let segments = file
                .segments
                .into_iter()
                .map(|(line, column, count, has_count, ..)| Segment {
                    line,
                    column,
                    count: has_count.then_some(count),
                })
                .collect();
            files.insert(inside.to_string_lossy().into_owned(), segments);
        }
        Ok(Coverage { files })
    }
}

/// A path without `.` and `..` parts: the compiler names a header as it was
/// included, `verifier/src/../../blocks/frame/check.h`.
fn tidy(path: &Path) -> PathBuf {
    let mut tidy = PathBuf::new();
    for part in path.components() {
        match part {
            Component::ParentDir => {
                tidy.pop();
            }
            Component::CurDir => {}
            other => tidy.push(other),
        }
    }
    tidy
}

/// Reads the coverage that one call left in its folder. `None`: it left none,
/// as a process does that a signal killed.
///
/// A call is several processes, one for each stage of the check. Each adds its
/// counts to the same raw file as it ends, so the file holds the whole call.
pub fn read(call_folder: &Path, binary: &Path, checkout: &Path) -> io::Result<Option<Coverage>> {
    let raw: Vec<PathBuf> = fs::read_dir(call_folder)?
        .filter_map(Result::ok)
        .map(|entry| entry.path())
        .filter(|path| path.extension().is_some_and(|ext| ext == "profraw"))
        .collect();
    if raw.is_empty() {
        return Ok(None);
    }

    let merged = call_folder.join("merged.profdata");
    run(Command::new("llvm-profdata")
        .arg("merge")
        .arg("-o")
        .arg(&merged)
        .args(&raw))?;
    let json = run(Command::new("llvm-cov")
        .args([
            "export",
            "-format=text",
            "-skip-functions",
            "-skip-expansions",
            "-instr-profile",
        ])
        .arg(&merged)
        .arg(binary))?;
    fs::remove_file(&merged)?;
    Coverage::from_export(&json, checkout).map(Some)
}

fn run(command: &mut Command) -> io::Result<Vec<u8>> {
    let output = command
        .stdin(Stdio::null())
        .stderr(Stdio::piped())
        .output()?;
    if output.status.success() {
        return Ok(output.stdout);
    }
    let program = command.get_program().to_string_lossy().into_owned();
    Err(io::Error::other(format!(
        "{program} failed: {}",
        String::from_utf8_lossy(&output.stderr).trim()
    )))
}

#[cfg(test)]
mod tests {
    use super::*;

    // Segments as llvm-cov 18 printed them for cp_verify, for an accepted proof.
    const ACCEPTED: &str = r#"{"data":[{"files":[
      {"filename":"/home/tester/FlashProve/verifier/src/../../blocks/frame/check.h","segments":[
        [163,3,1,true,true,false],[163,7,1,true,true,false],[163,23,1,true,false,false],
        [163,24,0,true,false,true],[163,25,0,true,true,false],[163,112,1,true,false,false],
        [230,2,0,false,false,false]]},
      {"filename":"/usr/include/c++/13/bits/stl_vector.h","segments":[[10,1,5,true,true,false]]}
    ]}]}"#;

    fn accepted() -> Coverage {
        Coverage::from_export(ACCEPTED.as_bytes(), Path::new("/home/tester/FlashProve")).unwrap()
    }

    #[test]
    fn the_condition_ran_and_the_refusal_behind_it_did_not() {
        let coverage = accepted();
        assert_eq!(
            coverage.count_at("blocks/frame/check.h", 163, 7),
            Some(1),
            "the condition"
        );
        assert_eq!(
            coverage.count_at("blocks/frame/check.h", 163, 25),
            Some(0),
            "return why = ..."
        );
        assert_eq!(
            coverage.count_at("blocks/frame/check.h", 163, 60),
            Some(0),
            "inside the refusal"
        );
        assert_eq!(
            coverage.count_at("blocks/frame/check.h", 164, 1),
            Some(1),
            "the next line"
        );
    }

    #[test]
    fn places_without_code_have_no_count() {
        let coverage = accepted();
        assert_eq!(
            coverage.count_at("blocks/frame/check.h", 100, 1),
            None,
            "before the first region"
        );
        assert_eq!(
            coverage.count_at("blocks/frame/check.h", 231, 1),
            None,
            "behind the function's end"
        );
        assert_eq!(
            coverage.count_at("blocks/frame/other.h", 163, 25),
            None,
            "a file the program lacks"
        );
    }

    #[test]
    fn system_headers_are_left_out_and_paths_are_tidied() {
        let coverage = accepted();
        assert_eq!(
            coverage.files.keys().collect::<Vec<_>>(),
            ["blocks/frame/check.h"]
        );
        assert_eq!(tidy(Path::new("/a/b/../../c/./d.h")), Path::new("/c/d.h"));
    }
}
