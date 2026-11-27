#!/usr/bin/env python3
"""Do two verifiers say the same of every altered parameter file?

    parameter_file_sweep.py --verifier cp_verify --second fp-host --config DIR --work DIR \\
        --out sweep.tsv [--jobs N]

The parameter file, policy.txt, is written by the model's provider. FlashProve's own walk of
it (verifier/tests/parameter_walk.py) asks whether such a file can crash cp_verify. This tool
asks something else: whether a second verifier with cp_verify's command line gives cp_verify's
answer on it.

It makes one copy of the config folder for each worker, alters policy.txt in it, and makes one
planning call (`-plan accounting <folder> 128`) with each verifier. A planning call reads the
public files alone and checks no proof. Nothing is random, so anyone gets the same files:

  each number of each line, set in turn to 0, 1, itself less 1, itself plus 1, twice itself,
      2^16, 2^31, 2^32 - 1, 2^32 and 2^40 (a value that is the number already is left out);
  each line removed; each line written twice; the file empty; the file without its last
      line end.

One row per file goes to --out. The summary counts the files by the pair of answers. Exit code
0: the two gave the same exit code and last line on every file. 1: they differ on some. 3: ONE
PLANNED A FILE THAT THE OTHER REFUSED (a planning call's "accept" is exit code 4, PLAN ONLY).
2: it could not run.
"""

import argparse
import collections
import concurrent.futures
import itertools
import shutil
import subprocess
import sys
import threading
from pathlib import Path

LIMIT = 300  # seconds for one call


def values(now: int) -> list[int]:
    tried = {0, 1, max(now - 1, 0), now + 1, 2 * now, 2**16, 2**31, 2**32 - 1, 2**32, 2**40}
    return sorted(tried - {now})


def changes(lines: list[str]):
    """Yields (what was changed, the new lines)."""
    for at, line in enumerate(lines):
        words = line.split()
        for k, word in enumerate(words):
            if not word.isdigit():
                continue
            for value in values(int(word)):
                new = " ".join([*words[:k], str(value), *words[k + 1 :]]) + "\n"
                what = f"line {at + 1} ({words[0]}), number {k}: {word} -> {value}"
                yield what, [*lines[:at], new, *lines[at + 1 :]]
    for at, line in enumerate(lines):
        name = line.split()[0] if line.split() else ""
        yield f"line {at + 1} ({name}) removed", [*lines[:at], *lines[at + 1 :]]
        yield f"line {at + 1} ({name}) twice", [*lines[: at + 1], line, *lines[at + 1 :]]
    yield "the file empty", []
    yield "no line end at the end", [*lines[:-1], lines[-1].rstrip("\n")]


def ask(program: Path, folder: Path) -> tuple[str, str]:
    try:
        done = subprocess.run(
            [str(program), "-plan", "accounting", str(folder), "128"],
            stdin=subprocess.DEVNULL,
            stdout=subprocess.PIPE,
            stderr=subprocess.STDOUT,
            text=True,
            errors="replace",
            check=False,
            timeout=LIMIT,
        )
    except subprocess.TimeoutExpired:
        return "slow", f"no end within {LIMIT} s"
    lines = done.stdout.splitlines()
    return str(done.returncode), lines[-1] if lines else ""


def answers(row: dict[str, str]) -> tuple[str, str, str, str]:
    return (
        row["first exit code"],
        row["first last line"],
        row["second exit code"],
        row["second last line"],
    )


def one_plans(row: dict[str, str]) -> bool:
    return (row["first exit code"] == "4") != (row["second exit code"] == "4")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--verifier", required=True, type=Path)
    parser.add_argument("--second", required=True, type=Path)
    parser.add_argument("--config", required=True, type=Path)
    parser.add_argument("--work", required=True, type=Path)
    parser.add_argument("--out", required=True, type=Path)
    parser.add_argument("--jobs", type=int, default=4)
    asked = parser.parse_args()

    lines = (asked.config / "policy.txt").read_text().splitlines(keepends=True)
    asked.work.mkdir(parents=True, exist_ok=True)
    own = threading.local()
    numbers = itertools.count()
    lock = threading.Lock()

    def one(item: tuple[str, list[str]]) -> dict[str, str]:
        if not hasattr(own, "folder"):
            with lock:
                own.folder = asked.work / f"config-{next(numbers)}"
            own.folder.mkdir()
            for name in ("KL.bin", "layout.txt"):
                shutil.copyfile(asked.config / name, own.folder / name)
        what, new = item
        (own.folder / "policy.txt").write_text("".join(new))
        first, second = ask(asked.verifier, own.folder), ask(asked.second, own.folder)
        return {
            "change": what,
            "first exit code": first[0],
            "first last line": first[1],
            "second exit code": second[0],
            "second last line": second[1],
            "same": "yes" if first == second else "no",
        }

    honest = one(("nothing changed", lines))
    with concurrent.futures.ThreadPoolExecutor(max_workers=asked.jobs) as pool:
        rows = [honest, *pool.map(one, changes(lines))]

    columns = list(rows[0])
    asked.out.parent.mkdir(parents=True, exist_ok=True)
    with asked.out.open("w", encoding="utf-8") as out:
        out.write("\t".join(columns) + "\n")
        for row in rows:
            out.write("\t".join(row[c].replace("\t", " ") for c in columns) + "\n")

    pairs = collections.Counter(answers(row) for row in rows if row["same"] == "no")
    for (a, b, c, d), n in sorted(pairs.items(), key=lambda pair: -pair[1]):
        print(f"differ on {n} files: first {a} [{b}], second {c} [{d}]")
    planned = sum(row["first exit code"] == "4" for row in rows)
    apart = sum(one_plans(row) for row in rows)
    print(
        f"the unchanged file: first {honest['first exit code']} [{honest['first last line']}], "
        f"second {honest['second exit code']} [{honest['second last line']}]"
    )
    print(
        f"{len(rows)} parameter files: the first verifier plans {planned}; "
        f"the two differ on {sum(pairs.values())}; "
        f"on {apart} one plans and the other does not"
    )
    if apart:
        return 3
    return 1 if pairs else 0


if __name__ == "__main__":
    sys.exit(main())
