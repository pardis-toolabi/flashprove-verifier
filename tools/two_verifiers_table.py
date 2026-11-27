#!/usr/bin/env python3
"""Did two verifiers say the same of every call?

    two_verifiers_table.py --out calls.tsv ~/second/calls/*

Reads the folders that tools/recording-cp-verify leaves when FPAUDIT_SECOND_VERIFIER is set:
one folder per test, in it one folder per call, with what cp_verify said (stdout, stderr,
status) and what the second verifier said of the same arguments (second.*).

Each call is put into one of four kinds:

  same          the same exit code and the same output, byte for byte, once the seconds that
                a stage took are left out
  same-verdict  the same exit code and the same last line, but other lines differ
  differs       another exit code or another last line
  no-answer     the second verifier was not run, or left nothing

A call in which one verifier accepts (exit code 0) and the other does not is a "differs" too,
and is counted apart: that is the case that matters most.

Writes one row per call to --out and a summary to standard output. Exit code 0: every call is
"same" or "same-verdict". 1: some call differs or has no answer. 3: ONE VERIFIER ACCEPTED WHAT
THE OTHER REFUSED. 2: it could not run.
"""

import argparse
import re
import sys
from pathlib import Path

# "---- stage key ---- 1 thread(s), 0.412 s": the seconds are not the verifier's answer.
SECONDS = re.compile(r"^(---- stage [a-z]+ ---- [0-9]+ thread\(s\), )[0-9.]+ s$", re.MULTILINE)
KINDS = ("same", "same-verdict", "differs", "no-answer")


def text(path: Path) -> str:
    try:
        return path.read_bytes().decode("utf-8", errors="replace")
    except OSError:
        return ""


def last_line(output: str) -> str:
    lines = output.splitlines()
    return lines[-1] if lines else ""


def without_seconds(output: str) -> str:
    return SECONDS.sub(r"\1<T> s", output)


def test_name(folder: Path) -> str:
    """`20261127T101500Z-phase10-altered-copies-79` is the test `altered-copies-79`."""
    parts = folder.name.split("-", 2)
    return parts[2] if len(parts) == 3 else folder.name


def judge(call: Path) -> dict[str, str]:
    first_status = text(call / "status").strip()
    second_status = text(call / "second.status").strip()
    first_out, second_out = text(call / "stdout"), text(call / "second.stdout")
    first_err, second_err = text(call / "stderr"), text(call / "second.stderr")
    first_all = (without_seconds(first_out), first_err)
    if not second_status:
        kind = "no-answer"
    elif first_status != second_status or last_line(first_out) != last_line(second_out):
        kind = "differs"
    elif first_all == (without_seconds(second_out), second_err):
        kind = "same"
    else:
        kind = "same-verdict"
    arguments = text(call / "argv").split("\0")[:-1]
    return {
        "call": call.name,
        "kind": kind,
        "first exit code": first_status,
        "first last line": last_line(first_out),
        "second exit code": second_status,
        "second last line": last_line(second_out),
        "second last line of stderr": last_line(second_err),
        "arguments": " ".join(arguments),
    }


def one_accepts(row: dict[str, str]) -> bool:
    answered = bool(row["second exit code"])
    return answered and (row["first exit code"] == "0") != (row["second exit code"] == "0")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--out", required=True, type=Path)
    parser.add_argument("tests", nargs="+", type=Path)
    asked = parser.parse_args()

    rows = []
    for folder in sorted(asked.tests):
        for call in sorted(folder.glob("call.*")):
            rows.append({"test": test_name(folder)} | judge(call))
    if not rows:
        print("two_verifiers_table.py: no calls in the folders given", file=sys.stderr)
        return 2

    columns = list(rows[0])
    asked.out.parent.mkdir(parents=True, exist_ok=True)
    with asked.out.open("w", encoding="utf-8") as out:
        out.write("\t".join(columns) + "\n")
        for row in rows:
            cells = (row[c].replace("\t", " ").replace("\n", " ") for c in columns)
            out.write("\t".join(cells) + "\n")

    print("test\tcalls\t" + "\t".join(KINDS))
    for test in sorted({row["test"] for row in rows}):
        mine = [row for row in rows if row["test"] == test]
        counts = "\t".join(str(sum(r["kind"] == k for r in mine)) for k in KINDS)
        print(f"{test}\t{len(mine)}\t{counts}")
    for row in rows:
        if row["kind"] in ("differs", "no-answer"):
            print(
                f"{row['kind']}: {row['test']} {row['call']}: "
                f"first {row['first exit code']} [{row['first last line']}], "
                f"second {row['second exit code']} [{row['second last line']}]"
            )
    count = {k: sum(r["kind"] == k for r in rows) for k in KINDS}
    accepts = sum(one_accepts(row) for row in rows)
    print(
        f"{len(rows)} calls: {count['same']} the same output, "
        f"{count['same-verdict']} the same verdict with other lines, "
        f"{count['differs']} differ, {count['no-answer']} without an answer; "
        f"in {accepts} one verifier accepted and the other did not"
    )
    if accepts:
        return 3
    return 1 if count["differs"] or count["no-answer"] else 0


if __name__ == "__main__":
    sys.exit(main())
