//! Finds the refusal sites in FlashProve's sources: every place where the
//! verifier's code says no.
//!
//! A site is a marker at one place in a source line. The kinds differ in how
//! much the code says about why:
//!
//! | Kind | Written as | What happens |
//! |---|---|---|
//! | `refuse` | `refuse("name")` and its sisters, in `verifier/src` | the call ends with `NO: name` |
//! | `no-verdict` | `cpNotChecked("reason")` | the call ends with `NOT CHECKED` |
//! | `proof-check` | `return no(chain, "reason")`, `return why = "reason"` | the library refuses a file and says which part |
//! | `chain-check` | `fail("reason")`, in `blocks/` | a hash chain refuses what it read |
//! | `plan-check` | `refuse("reason")`, in `blocks/` | parameters or a plan are refused; the routine goes on |
//! | `returns-false` | `return false` | a routine reports failure and gives no reason |

use std::fmt;

#[derive(Debug, Clone, Copy, PartialEq, Eq, PartialOrd, Ord, Hash)]
pub enum Kind {
    Refuse,
    NoVerdict,
    ProofCheck,
    ChainCheck,
    PlanCheck,
    ReturnsFalse,
}

impl Kind {
    pub const ALL: [Kind; 6] = [
        Kind::Refuse,
        Kind::NoVerdict,
        Kind::ProofCheck,
        Kind::ChainCheck,
        Kind::PlanCheck,
        Kind::ReturnsFalse,
    ];
}

impl fmt::Display for Kind {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        f.write_str(match self {
            Kind::Refuse => "refuse",
            Kind::NoVerdict => "no-verdict",
            Kind::ProofCheck => "proof-check",
            Kind::ChainCheck => "chain-check",
            Kind::PlanCheck => "plan-check",
            Kind::ReturnsFalse => "returns-false",
        })
    }
}

/// A marker, the kind it gives, and the folder whose files it applies to.
/// `refuse(` means two things: in the verifier it ends the call, in the
/// library it notes a refusal and returns.
struct Marker {
    text: &'static str,
    kind: Kind,
    folder: &'static str,
}

const VERIFIER: &str = "verifier/src/";
const LIBRARY: &str = "blocks/";

const MARKERS: &[Marker] = &[
    Marker {
        text: "refuse(",
        kind: Kind::Refuse,
        folder: VERIFIER,
    },
    Marker {
        text: "refuseWhyH(",
        kind: Kind::Refuse,
        folder: VERIFIER,
    },
    Marker {
        text: "linkRefused(",
        kind: Kind::Refuse,
        folder: VERIFIER,
    },
    Marker {
        text: "cpPolicyRefused(",
        kind: Kind::Refuse,
        folder: VERIFIER,
    },
    Marker {
        text: "unreadableInput(",
        kind: Kind::Refuse,
        folder: VERIFIER,
    },
    Marker {
        text: "cpNotChecked(",
        kind: Kind::NoVerdict,
        folder: VERIFIER,
    },
    Marker {
        text: "return false",
        kind: Kind::ReturnsFalse,
        folder: VERIFIER,
    },
    Marker {
        text: "return no(",
        kind: Kind::ProofCheck,
        folder: LIBRARY,
    },
    Marker {
        text: "return why = ",
        kind: Kind::ProofCheck,
        folder: LIBRARY,
    },
    Marker {
        text: "refused_in(",
        kind: Kind::ProofCheck,
        folder: LIBRARY,
    },
    Marker {
        text: "fail(",
        kind: Kind::ChainCheck,
        folder: LIBRARY,
    },
    Marker {
        text: "refuse(",
        kind: Kind::PlanCheck,
        folder: LIBRARY,
    },
    Marker {
        text: "return false",
        kind: Kind::ReturnsFalse,
        folder: LIBRARY,
    },
];

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Site {
    /// Path from the repository root, such as `verifier/src/cp_verify.cpp`.
    pub file: String,
    /// Line number, counted from 1.
    pub line: u32,
    /// Where the marker starts in the line, in bytes, counted from 1.
    pub column: u32,
    pub kind: Kind,
    /// The reason as the source writes it: the call's arguments, or the string
    /// assigned. A bare `return false` has none, so there it is the whole line.
    pub reason: String,
}

impl Site {
    /// The string literals in the reason, without their quotes. The name that
    /// `cp_verify` prints is built from these.
    pub fn literals(&self) -> Vec<&str> {
        self.reason.split('"').skip(1).step_by(2).collect()
    }

    /// `file:line:column`, which names the site in the tables.
    pub fn place(&self) -> String {
        format!("{}:{}:{}", self.file, self.line, self.column)
    }
}

/// The sites of one source file.
pub fn scan(file: &str, text: &str) -> Vec<Site> {
    let markers: Vec<&Marker> = MARKERS
        .iter()
        .filter(|m| file.starts_with(m.folder))
        .collect();
    let mut sites = Vec::new();
    let mut in_block_comment = false;
    for (index, raw) in text.lines().enumerate() {
        let code = blank_comments(raw, &mut in_block_comment);
        let line = u32::try_from(index + 1).expect("a source file has fewer than 2^32 lines");
        let mut found: Vec<(usize, &Marker)> = markers
            .iter()
            .flat_map(|marker| starts_of(&code, marker.text).map(move |at| (at, *marker)))
            .filter(|(at, _)| !is_definition(&code[..*at]))
            .collect();
        found.sort_by_key(|(at, _)| *at);
        for (at, marker) in found {
            let rest = &code[at + marker.text.len()..];
            let reason = match marker.kind {
                Kind::ReturnsFalse => code.trim(),
                _ if marker.text.ends_with('(') => until_closing_paren(rest).trim(),
                _ => first_literal(rest).trim(),
            };
            sites.push(Site {
                file: file.to_owned(),
                line,
                column: u32::try_from(at + 1).expect("a source line is shorter than 2^32 bytes"),
                kind: marker.kind,
                reason: reason.to_owned(),
            });
        }
    }
    sites
}

/// A line that declares one of the functions (`static void refuse(...)`) is not a site.
fn is_definition(before: &str) -> bool {
    before.trim_end().ends_with("void")
}

/// Every place where `word` stands as a whole word: not inside a longer name.
fn starts_of<'a>(code: &'a str, word: &'a str) -> impl Iterator<Item = usize> + 'a {
    let is_name = |c: char| c.is_alphanumeric() || c == '_';
    code.match_indices(word)
        .map(|(at, _)| at)
        .filter(move |&at| {
            let before = code[..at].chars().next_back().is_some_and(is_name);
            let ends_in_name = word.chars().next_back().is_some_and(is_name);
            let after = code[at + word.len()..].chars().next().is_some_and(is_name);
            let inside_a_longer_name = before || (ends_in_name && after);
            !inside_a_longer_name
        })
}

/// The text up to the parenthesis that closes the call, or to the end of the
/// line when the call goes on below. Parentheses inside string literals do not count.
fn until_closing_paren(rest: &str) -> &str {
    let mut depth = 1_u32;
    let mut in_string = false;
    let mut escaped = false;
    for (at, c) in rest.char_indices() {
        match c {
            _ if escaped => escaped = false,
            '\\' if in_string => escaped = true,
            '"' => in_string = !in_string,
            '(' if !in_string => depth += 1,
            ')' if !in_string => {
                depth -= 1;
                if depth == 0 {
                    return &rest[..at];
                }
            }
            _ => {}
        }
    }
    rest
}

/// The first string literal, with its quotes: `"the reason"`.
fn first_literal(rest: &str) -> &str {
    let Some(start) = rest.find('"') else {
        return rest;
    };
    let mut escaped = false;
    for (at, c) in rest[start + 1..].char_indices() {
        match c {
            _ if escaped => escaped = false,
            '\\' => escaped = true,
            '"' => return &rest[start..=start + 1 + at],
            _ => {}
        }
    }
    rest
}

/// A line with its comments turned into spaces, byte for byte, so that every
/// place in the result is the same place in the source. String literals are
/// kept whole: a `//` inside one is no comment. So is the character `'"'`.
fn blank_comments(line: &str, in_block_comment: &mut bool) -> String {
    let chars: Vec<char> = line.chars().collect();
    let mut code = String::with_capacity(line.len());
    let blank = |code: &mut String, c: char| code.extend(std::iter::repeat_n(' ', c.len_utf8()));
    let mut in_string = false;
    let mut at = 0;
    while at < chars.len() {
        let c = chars[at];
        let next = chars.get(at + 1).copied();
        at += 1;
        if *in_block_comment {
            blank(&mut code, c);
            if c == '*' && next == Some('/') {
                blank(&mut code, '/');
                at += 1;
                *in_block_comment = false;
            }
        } else if in_string {
            code.push(c);
            if c == '\\' {
                code.extend(next);
                at += 1;
            } else if c == '"' {
                in_string = false;
            }
        } else if c == '/' && next == Some('/') {
            break;
        } else if c == '/' && next == Some('*') {
            code.push_str("  ");
            at += 1;
            *in_block_comment = true;
        } else if c == '\'' && next == Some('"') && chars.get(at + 1) == Some(&'\'') {
            code.push_str("'\"'");
            at += 2;
        } else {
            in_string = c == '"';
            code.push(c);
        }
    }
    code
}

#[cfg(test)]
mod tests {
    use super::*;

    const V: &str = "verifier/src/f.h";
    const B: &str = "blocks/iop/f.h";

    fn one(file: &str, line: &str) -> Site {
        let sites = scan(file, line);
        assert_eq!(sites.len(), 1, "{line}");
        sites.into_iter().next().unwrap()
    }

    #[test]
    fn a_plain_refusal() {
        let site = one(V, r#"      refuse("model-statement");"#);
        assert_eq!(
            (site.kind, site.reason.as_str()),
            (Kind::Refuse, r#""model-statement""#)
        );
        assert_eq!(site.literals(), ["model-statement"]);
        assert_eq!(site.place(), "verifier/src/f.h:1:7");
    }

    #[test]
    fn a_refusal_behind_a_condition_with_a_built_name() {
        let site = one(
            V,
            r#"if (k.n < 10 || k.n > 44) refuse("af-shape-call-" + k.name);"#,
        );
        assert_eq!(site.reason, r#""af-shape-call-" + k.name"#);
        assert_eq!((site.column, site.literals()), (27, vec!["af-shape-call-"]));
    }

    #[test]
    fn the_same_word_means_another_kind_in_the_library() {
        let site = one(
            B,
            r#"if (s.size() % 4) return in.refuse("parameter-stages-count: " + name);"#,
        );
        assert_eq!(site.kind, Kind::PlanCheck);
        let site = one(B, r#"      fail("a nonce is missing");"#);
        assert_eq!(
            (site.kind, site.literals()),
            (Kind::ChainCheck, vec!["a nonce is missing"])
        );
    }

    #[test]
    fn the_two_forms_of_a_proof_check() {
        let no = one(
            B,
            r#"if (!links(first_V, x, r)) return no(first_ch, "first chain: the links");"#,
        );
        assert_eq!(
            (no.kind, no.literals()),
            (Kind::ProofCheck, vec!["first chain: the links"])
        );
        let why = one(
            B,
            r#"if (made_on != entry) return why = "another copy (of the table)", NO;"#,
        );
        assert_eq!(why.reason, r#""another copy (of the table)""#);
    }

    #[test]
    fn a_bare_return_false_carries_its_whole_line() {
        let site = one(
            B,
            "    if (opened.size() != positions.size()) return false; // too few",
        );
        assert_eq!(site.kind, Kind::ReturnsFalse);
        assert_eq!(
            site.reason,
            "if (opened.size() != positions.size()) return false;"
        );
        assert_eq!(
            scan(B, "return falsely(x); bool no_return_false;"),
            Vec::<Site>::new()
        );
    }

    #[test]
    fn two_markers_on_one_line_are_two_sites() {
        let sites = scan(B, r#"if (a) return false; if (b) return no(ch, "second");"#);
        let seen: Vec<(u32, Kind)> = sites.iter().map(|site| (site.column, site.kind)).collect();
        assert_eq!(seen, [(8, Kind::ReturnsFalse), (29, Kind::ProofCheck)]);
    }

    #[test]
    fn definitions_comments_and_longer_names_are_not_sites() {
        for text in [
            "[[noreturn]] static void refuse(const string &bare) {",
            "// calls refuse(name), which exits",
            "/* a note\n   refuse(\"x\");\n*/",
            r#"doNotRefuse("x"); mayrefuse("y");"#,
        ] {
            assert_eq!(scan(V, text), Vec::<Site>::new(), "{text}");
        }
    }

    #[test]
    fn a_comment_before_the_code_does_not_move_the_column() {
        let site = one(V, r#"/* é */ refuse("a//b"); // the name has two slashes"#);
        assert_eq!((site.column, site.literals()), (10, vec!["a//b"]));
    }

    #[test]
    fn a_quote_as_a_character_does_not_open_a_string() {
        let site = one(V, r#"if (c == '"') refuse("quote"); // done"#);
        assert_eq!(site.literals(), ["quote"]);
    }

    #[test]
    fn line_numbers_count_from_one_across_a_block_comment() {
        let sites = scan(V, "int a;\n/* two\n lines */ refuse(\"late\");\n");
        assert_eq!((sites[0].line, sites[0].column), (3, 11));
    }
}
