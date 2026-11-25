//! One call of the verifier with its coverage: what the test asked, what the
//! verifier answered, and how often each refusal site ran in that call.

use std::io;
use std::path::Path;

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

/// Reads one call folder: the stand-in's notes and the coverage of the call.
pub fn read(folder: &Path, test: &str, binary: &Path, checkout: &Path, sites: &[Site]) -> io::Result<Call> {
    let counts = coverage::read(folder, binary, checkout)?.map(|coverage| {
        sites
            .iter()
            .map(|site| coverage.count_at(&site.file, site.line, site.column))
            .collect()
    });
    let recorded = recorded_calls::read(folder, test);
    Ok(Call {
        test: recorded.test,
        name: recorded.name,
        arguments: recorded.arguments,
        exit_code: recorded.exit_code,
        last_line: recorded.last_line,
        counts,
    })
}
