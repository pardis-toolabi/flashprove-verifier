#!/usr/bin/env python3
"""What do the programs say of the two forms of a parameter file that nobody ran?

    table_line_forms.py --checkout DIR --frame cp_frame --verifier cp_verify \\
        [--second fp-host] --work DIR --out forms.tsv

FlashProve's register of limits, row PS-52, names two forms of the parameter file's line
`table` that `cp_verify` admits and that have no row: "Both forms were read, not on the released
programs, and no such file was run."

  one row   a weight table whose matrix has one row (b = 0); "only a far smaller model reaches
            this form", so it is tried on the small example's model
  no batch  a table with room for the key's test or a link, but for no batch, which
            `cp_commit` rejects and `cp_verify` does not; tried on the full-size example

This tool writes each such file and makes planning calls on it. A planning call reads the
public files alone and checks no proof. Three programs are asked:

  cp_frame   FlashProve's planning tool for the library (blocks/frame/cp_frame.cpp). It plans
             as committer, prover and verifier do and prints how many batches a stored copy of
             the table bears. It knows the full-size shape only.
  cp_verify  `-plan accounting`
  --second   another verifier with cp_verify's command line (optional)

One row per file goes to --out. The summary gives, for each form, the runs of neighbouring
files with the same answers. Exit code 0: it ran. 2: it could not.
"""

import argparse
import re
import shutil
import subprocess
import sys
from pathlib import Path

BEARS = re.compile(r"^table: (\d+) columns a batch; a stored copy bears (\d+) batches", re.M)
WHY = ("parameter file: ", "parameters-not-admitted: ", "NO: parameters-not-admitted: ")


def run(words: list[str]) -> tuple[int, str]:
    done = subprocess.run(
        words,
        stdin=subprocess.DEVNULL,
        stdout=subprocess.PIPE,
        stderr=subprocess.STDOUT,
        text=True,
        errors="replace",
        check=False,
    )
    return done.returncode, done.stdout


def last_line(output: str) -> str:
    lines = output.splitlines()
    return lines[-1] if lines else ""


def reason(output: str) -> str:
    """The line that says why, where a program gives one."""
    return next((line for line in output.splitlines() if line.startswith(WHY)), "")


def one_file(asked, form: str, config: Path, table: str, with_frame: bool) -> dict[str, str]:
    folder = asked.work / "config"
    folder.mkdir(parents=True, exist_ok=True)
    for name in ("KL.bin", "layout.txt"):
        shutil.copyfile(config / name, folder / name)
    lines = (config / "policy.txt").read_text().splitlines(keepends=True)
    at = [i for i, line in enumerate(lines) if line.startswith("table ")]
    if len(at) != 1:
        raise SystemExit(f"table_line_forms.py: {config}/policy.txt has not one line `table`")
    lines[at[0]] = table + "\n"
    (folder / "policy.txt").write_text("".join(lines))

    row = {"form": form, "table line": table}
    row |= {"cp_frame exit code": "", "columns a batch": "", "batches": ""}
    if with_frame:
        code, output = run([str(asked.frame), "-plan", "request", str(folder / "policy.txt")])
        found = BEARS.search(output)
        row["cp_frame exit code"] = str(code)
        if found:
            row["columns a batch"], row["batches"] = found.group(1), found.group(2)
    code, output = run([str(asked.verifier), "-plan", "accounting", str(folder), "128"])
    row["cp_verify exit code"] = str(code)
    row["cp_verify last line"] = last_line(output)
    row["cp_verify reason"] = reason(output)
    row |= {"second exit code": "", "second last line": ""}
    if asked.second:
        code, output = run([str(asked.second), "-plan", "accounting", str(folder), "128"])
        row["second exit code"], row["second last line"] = str(code), last_line(output)
    return row


def bears(row: dict[str, str]) -> str:
    """ "", "no batch" or "batches": how many does not matter for the summary."""
    if row["batches"] == "":
        return ""
    return "no batch" if row["batches"] == "0" else "batches"


def answers(row: dict[str, str]) -> tuple[str, ...]:
    return (
        row["form"],
        row["cp_frame exit code"],
        bears(row),
        row["cp_verify exit code"],
        row["cp_verify last line"],
        row["second exit code"],
        row["second last line"],
    )


def summary_line(first: dict[str, str], last: dict[str, str], files: int) -> str:
    span = first["table line"]
    if files > 1:
        span += " .. " + last["table line"]
    said = f"cp_verify {first['cp_verify exit code']} [{first['cp_verify last line']}]"
    if first["cp_frame exit code"]:
        said = f"cp_frame {first['cp_frame exit code']}, {bears(first)}; " + said
    if first["second exit code"]:
        said += f"; second {first['second exit code']} [{first['second last line']}]"
    return f"{first['form']}: {files} files, {span}: {said}"


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--checkout", required=True, type=Path)
    parser.add_argument("--frame", required=True, type=Path)
    parser.add_argument("--verifier", required=True, type=Path)
    parser.add_argument("--second", type=Path)
    parser.add_argument("--work", required=True, type=Path)
    parser.add_argument("--out", required=True, type=Path)
    parser.add_argument("--most", type=int, default=140, help="most random entries tried")
    asked = parser.parse_args()

    rows = []
    # One row. The small example's line is "table 8 23 524288 65535 0 11": 2^8 rows of 524288
    # entries. With 2^b rows a row has 524288 * 2^(8 - b) entries, and the code must be longer
    # than a row. n is tried as it stands (23), eight less b above that, and at the format's
    # most (32).
    small = asked.checkout / "examples/accepted-proof/config"
    rows.append(one_file(asked, "as released, small", small, "table 8 23 524288 65535 0 11", False))
    for b in range(7, -1, -1):
        entries = 524288 << (8 - b)
        form = f"2^{b} rows" if b else "one row"
        for n in sorted({23, 23 + (8 - b), 32}):
            rows.append(one_file(asked, form, small, f"table {b} {n} {entries} 65535 0 11", False))

    # No batch. The full-size example's line is "table 11 32 402653184 44040191 0 18"; the
    # fourth number is the count of random entries of a row, which is what gives a stored
    # copy room for tests, links and batches.
    full = asked.checkout / "examples/full-size/config"
    released = "table 11 32 402653184 44040191 0 18"
    rows.append(one_file(asked, "as released, full size", full, released, True))
    for m in range(asked.most, 0, -1):
        line = f"table 11 32 402653184 {m} 0 18"
        rows.append(one_file(asked, "few random entries", full, line, True))

    columns = list(rows[0])
    asked.out.parent.mkdir(parents=True, exist_ok=True)
    with asked.out.open("w", encoding="utf-8") as out:
        out.write("\t".join(columns) + "\n")
        for row in rows:
            out.write("\t".join(row[c].replace("\t", " ") for c in columns) + "\n")

    # The summary: neighbouring files with the same answers, as one line.
    start = 0
    for i in range(1, len(rows) + 1):
        if i == len(rows) or answers(rows[i]) != answers(rows[start]):
            print(summary_line(rows[start], rows[i - 1], i - start))
            start = i
    one_row = sum(row["form"] == "one row" and row["cp_verify exit code"] == "4" for row in rows)
    no_batch = sum(row["batches"] == "0" and row["cp_verify exit code"] == "4" for row in rows)
    differ = sum(
        bool(row["second exit code"])
        and (row["second exit code"], row["second last line"])
        != (row["cp_verify exit code"], row["cp_verify last line"])
        for row in rows
    )
    print(
        f"{len(rows)} files: cp_verify plans {one_row} with a table of one row "
        f"and {no_batch} whose table bears no batch; "
        f"the second verifier differs from cp_verify on {differ}"
    )
    return 0


if __name__ == "__main__":
    sys.exit(main())
