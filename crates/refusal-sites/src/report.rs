//! Writes what was found: one table of sites, one of calls, and a summary.

use std::collections::BTreeMap;
use std::fmt::Write as _;
use std::fs;
use std::io;
use std::path::Path;

use crate::calls::Call;
use crate::sites::{Kind, Site};

/// A site with what the calls showed of it.
struct Seen<'a> {
    site: &'a Site,
    /// The compiled verifier has code for the site. A site in a header that the
    /// verifier never includes, or in a template it never uses, has none.
    has_code: bool,
    /// Calls in which the site fired, by test.
    fired_by_test: BTreeMap<&'a str, usize>,
    /// Accepted calls in which the site fired. A site that runs while an honest
    /// proof is accepted is part of the verifier's ordinary work: the reader of
    /// the parameter file tries and drops many settings, and a helper that
    /// compares two values returns false as a matter of course.
    fired_when_accepted: usize,
}

/// What the calls showed of a site.
#[derive(Clone, Copy, PartialEq, Eq)]
enum Reach {
    /// The compiled verifier has no code for the site.
    NoCode,
    Never,
    /// It fired, and never in a call that was accepted: it refused something.
    Refused,
    /// It also fired in an accepted call, so its firing does not show a refusal.
    AlsoWhenAccepted,
}

impl Reach {
    fn word(self) -> &'static str {
        match self {
            Reach::NoCode => "no code",
            Reach::Never => "never",
            Reach::Refused => "refused",
            Reach::AlsoWhenAccepted => "also when accepted",
        }
    }
}

impl Seen<'_> {
    fn fired(&self) -> usize {
        self.fired_by_test.values().sum()
    }

    fn reach(&self) -> Reach {
        match (self.has_code, self.fired(), self.fired_when_accepted) {
            (false, ..) => Reach::NoCode,
            (true, 0, _) => Reach::Never,
            (true, _, 0) => Reach::Refused,
            (true, ..) => Reach::AlsoWhenAccepted,
        }
    }
}

pub fn write(out: &Path, sites: &[Site], calls: &[Call]) -> io::Result<()> {
    let tests = test_names(calls);
    let seen: Vec<Seen> = sites
        .iter()
        .enumerate()
        .map(|(index, site)| look(index, site, calls))
        .collect();

    fs::write(out.join("sites.tsv"), sites_table(&seen, &tests))?;
    fs::write(out.join("calls.tsv"), calls_table(sites, calls))?;
    fs::write(out.join("summary.md"), summary(&seen, sites, calls, &tests))?;
    Ok(())
}

fn look<'a>(index: usize, site: &'a Site, calls: &'a [Call]) -> Seen<'a> {
    let mut seen = Seen {
        site,
        has_code: false,
        fired_by_test: BTreeMap::new(),
        fired_when_accepted: 0,
    };
    for call in calls {
        seen.has_code |= call.counts.as_ref().is_some_and(|counts| counts[index].is_some());
        if call.fired(index) {
            *seen.fired_by_test.entry(&call.test).or_default() += 1;
            seen.fired_when_accepted += usize::from(call.exit_code == Some(0));
        }
    }
    seen
}

/// The tests in the order their calls were given.
fn test_names(calls: &[Call]) -> Vec<&str> {
    let mut names: Vec<&str> = Vec::new();
    for call in calls {
        if !names.contains(&call.test.as_str()) {
            names.push(&call.test);
        }
    }
    names
}

/// A value in a table cell: tabs and line ends would break the table.
fn cell(text: &str) -> String {
    text.replace(['\t', '\n', '\r'], " ")
}

/// A value in a Markdown table cell.
fn markdown_cell(text: &str) -> String {
    cell(text).replace('|', "\\|")
}

fn sites_table(seen: &[Seen], tests: &[&str]) -> String {
    let mut table =
        String::from("file\tline\tcolumn\tkind\treason\treach\tcalls that fired it\taccepted calls among them");
    for test in tests {
        let _ = write!(table, "\t{test}");
    }
    table.push('\n');
    for entry in seen {
        let site = entry.site;
        let _ = write!(
            table,
            "{}\t{}\t{}\t{}\t{}\t{}\t{}\t{}",
            site.file,
            site.line,
            site.column,
            site.kind,
            cell(&site.reason),
            entry.reach().word(),
            entry.fired(),
            entry.fired_when_accepted,
        );
        for test in tests {
            let _ = write!(table, "\t{}", entry.fired_by_test.get(test).copied().unwrap_or(0));
        }
        table.push('\n');
    }
    table
}

fn calls_table(sites: &[Site], calls: &[Call]) -> String {
    let mut table = String::from(
        "test\tcall\texit code\tlast line\tnamed sites that fired\tbare return-false sites that fired\targuments\n",
    );
    for call in calls {
        let exit_code = call
            .exit_code
            .map_or_else(|| "unknown".to_owned(), |code| code.to_string());
        let (named, bare) = match &call.counts {
            Some(_) => {
                let fired = || {
                    sites
                        .iter()
                        .enumerate()
                        .filter(|(index, _)| call.fired(*index))
                        .map(|(_, site)| site)
                };
                let named: Vec<String> = fired()
                    .filter(|site| site.kind != Kind::ReturnsFalse)
                    .map(Site::place)
                    .collect();
                let bare = fired().filter(|site| site.kind == Kind::ReturnsFalse).count();
                (named.join(" "), bare.to_string())
            }
            None => ("no coverage data".to_owned(), String::new()),
        };
        let _ = writeln!(
            table,
            "{}\t{}\t{exit_code}\t{}\t{named}\t{bare}\t{}",
            call.test,
            call.name,
            cell(&call.last_line),
            cell(&call.arguments.join(" ")),
        );
    }
    table
}

/// Does a site explain the name the verifier printed? A name is a string
/// literal of the site, or one with something added in front or behind:
/// `"af-shape-call-" + k.name`, `G_ + "internal-slot-count"`.
fn explains(site: &Site, name: &str) -> bool {
    site.literals()
        .iter()
        .any(|literal| !literal.is_empty() && (name.starts_with(literal) || name.ends_with(literal)))
}

fn summary(seen: &[Seen], sites: &[Site], calls: &[Call], tests: &[&str]) -> String {
    let mut text = String::from(
        "# Refusal sites: what the tests reach\n\n\
         Generated by `refusal-sites` from the calls that `tools/recording-cp-verify` kept. Do not edit by hand.\n\
         The full tables are `sites.tsv` (one row per site) and `calls.tsv` (one row per call).\n\n",
    );
    sites_by_kind(&mut text, seen);
    calls_by_test(&mut text, calls, tests);
    trust(&mut text, sites, calls);
    names_printed(&mut text, calls);
    for (kind, title, lead) in [
        (
            Kind::ProofCheck,
            "The proof checks",
            "Where the library refuses a key file, a leaf file or a proof and names the part.",
        ),
        (
            Kind::ChainCheck,
            "The chain checks",
            "Where a hash chain refuses what it read, with its reason.",
        ),
        (
            Kind::PlanCheck,
            "The plan checks",
            "Where the library notes that parameters, a plan or a step are refused.",
        ),
    ] {
        sites_of_kind(&mut text, seen, tests, kind, title, lead);
    }
    by_file(&mut text, seen);
    text
}

fn sites_by_kind(text: &mut String, seen: &[Seen]) {
    text.push_str(
        "## Sites\n\n\
         A site *refused* if it fired in some call and in no accepted one. A site that also fires while an honest proof\n\
         is accepted is part of the verifier's ordinary work, and its firing shows no refusal.\n\n\
         | Kind | In the sources | With code in `cp_verify` | Refused in some call | Fires also when accepted | Never fired |\n\
         |---|---:|---:|---:|---:|---:|\n",
    );
    let count = |kind: Option<Kind>, reach: Reach| {
        seen.iter()
            .filter(|entry| kind.is_none_or(|kind| entry.site.kind == kind) && entry.reach() == reach)
            .count()
    };
    let mut row = |label: &str, kind: Option<Kind>| {
        let (refused, also, never) = (
            count(kind, Reach::Refused),
            count(kind, Reach::AlsoWhenAccepted),
            count(kind, Reach::Never),
        );
        let with_code = refused + also + never;
        let all = with_code + count(kind, Reach::NoCode);
        let _ = writeln!(text, "| {label} | {all} | {with_code} | {refused} | {also} | {never} |");
    };
    for kind in Kind::ALL {
        row(&kind.to_string(), Some(kind));
    }
    row("**all**", None);
    text.push('\n');
}

fn calls_by_test(text: &mut String, calls: &[Call], tests: &[&str]) {
    text.push_str(
        "## Calls\n\n| Test | Calls | Exit 0 | `NO: <name>` | Other | Without coverage data |\n|---|---:|---:|---:|---:|---:|\n",
    );
    for test in tests {
        let of_test: Vec<&Call> = calls.iter().filter(|call| call.test == *test).collect();
        let accepted = of_test.iter().filter(|call| call.exit_code == Some(0)).count();
        let refused = of_test.iter().filter(|call| call.rejection_name().is_some()).count();
        let no_data = of_test.iter().filter(|call| call.counts.is_none()).count();
        let _ = writeln!(
            text,
            "| {test} | {} | {accepted} | {refused} | {} | {no_data} |",
            of_test.len(),
            of_test.len() - accepted - refused
        );
    }
    text.push('\n');
}

/// Two checks of the method against things the verifier says itself.
fn trust(text: &mut String, sites: &[Site], calls: &[Call]) {
    let of_kind = |kind: Kind| sites.iter().enumerate().filter(move |(_, site)| site.kind == kind);
    let named: Vec<&Call> = calls
        .iter()
        .filter(|call| call.counts.is_some() && call.rejection_name().is_some())
        .collect();

    // 1. The name the verifier printed must be written at a `refuse` site that fired.
    let unexplained: Vec<&&Call> = named
        .iter()
        .filter(|call| {
            let name = call.rejection_name().unwrap_or_default();
            !of_kind(Kind::Refuse).any(|(index, site)| call.fired(index) && explains(site, name))
        })
        .collect();

    // 2. A proof that is refused must have failed a proof check.
    let mut checks_fired: BTreeMap<usize, usize> = BTreeMap::new();
    for call in named
        .iter()
        .filter(|call| call.rejection_name() == Some("proof-refused"))
    {
        let count = of_kind(Kind::ProofCheck)
            .filter(|(index, site)| call.fired(*index) && site.file.starts_with("blocks/frame/"))
            .count();
        *checks_fired.entry(count).or_default() += 1;
    }

    text.push_str("## How far the method can be trusted\n\n");
    let _ = writeln!(
        text,
        "1. **The printed name.** {} calls ended in `NO: <name>`. In {} of them a `refuse` site that fired carries that name; in {} none does.",
        named.len(),
        named.len() - unexplained.len(),
        unexplained.len()
    );
    for call in unexplained.iter().take(20) {
        let _ = writeln!(
            text,
            "   - not explained: `{}` in {} / {}",
            call.last_line, call.test, call.name
        );
    }
    let breakdown: Vec<String> = checks_fired
        .iter()
        .map(|(count, calls)| format!("{calls} with {count}"))
        .collect();
    let _ = writeln!(
        text,
        "2. **Proof checks.** Of the calls that ended in `NO: proof-refused`, counted by how many of the top-level proof checks in `blocks/frame/` fired: {}.\n",
        if breakdown.is_empty() {
            "none ended so".to_owned()
        } else {
            breakdown.join(", ")
        }
    );
}

fn names_printed(text: &mut String, calls: &[Call]) {
    let mut names: BTreeMap<&str, usize> = BTreeMap::new();
    for call in calls {
        if let Some(name) = call.rejection_name() {
            *names.entry(name).or_default() += 1;
        }
    }
    let mut names: Vec<(&str, usize)> = names.into_iter().collect();
    names.sort_by(|a, b| b.1.cmp(&a.1).then(a.0.cmp(b.0)));
    let _ = writeln!(
        text,
        "## Rejection names printed\n\n{} different names over all calls.\n\n| Name | Calls |\n|---|---:|",
        names.len()
    );
    for (name, count) in names {
        let _ = writeln!(text, "| `{name}` | {count} |");
    }
    text.push('\n');
}

/// One table of every site of a kind that the verifier has code for. The numbers
/// are calls in which the site fired.
fn sites_of_kind(text: &mut String, seen: &[Seen], tests: &[&str], kind: Kind, title: &str, lead: &str) {
    let _ = write!(
        text,
        "## {title}\n\n{lead} The numbers are calls in which the site fired.\n\n| Site | Reason | Reach |"
    );
    for test in tests {
        let _ = write!(text, " {test} |");
    }
    text.push_str("\n|---|---|---|");
    text.push_str(&"---:|".repeat(tests.len()));
    text.push('\n');
    for entry in seen.iter().filter(|entry| entry.site.kind == kind && entry.has_code) {
        let site = entry.site;
        let _ = write!(
            text,
            "| `{}` | {} | {} |",
            site.place(),
            markdown_cell(&site.reason),
            entry.reach().word()
        );
        for test in tests {
            let _ = write!(text, " {} |", entry.fired_by_test.get(test).copied().unwrap_or(0));
        }
        text.push('\n');
    }
    text.push('\n');
}

fn by_file(text: &mut String, seen: &[Seen]) {
    let mut files: BTreeMap<&str, [usize; 3]> = BTreeMap::new();
    for entry in seen {
        let column = match entry.reach() {
            Reach::NoCode => continue,
            Reach::Refused => 0,
            Reach::AlsoWhenAccepted => 1,
            Reach::Never => 2,
        };
        files.entry(&entry.site.file).or_default()[column] += 1;
    }
    text.push_str(
        "## Every file's sites\n\nOnly sites with code in `cp_verify`, of every kind. The rows are in `sites.tsv`.\n\n\
         | File | Sites | Refused in some call | Fires also when accepted | Never fired |\n|---|---:|---:|---:|---:|\n",
    );
    for (file, [refused, also, never]) in files {
        let _ = writeln!(
            text,
            "| `{file}` | {} | {refused} | {also} | {never} |",
            refused + also + never
        );
    }
}
