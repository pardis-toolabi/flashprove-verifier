#!/usr/bin/env python3
"""A wider model in a parameter file, with its call lines refitted: where does each verifier stop?

usage: wider_model.py --config DIR --dh N --verifier FILE [--second FILE] --work DIR

The no-overflow guard `ledger` of cp_verify (`limbs * d * Ty^2 < 2^53`) fails from a model width
of 26,215 with five stream limbs; tools/no_wrap_guards.py says so. Its name does not occur in the
Rust port's source. To show by a run whether the port stops there, a planning call has to get as
far as the guard.

This tool copies --config to --work and sets the width d = H dh by changing the line dh (the
example's four heads stay). A wider model changes the size n_q of each lookup call, and the
parameter file must state iota_q = n_q - dT for each (docs/format/FORMAT.md, row
`shape-call-<call>`). So while cp_verify refuses with `shape-call-<call>`, the tool tries the
values 0 to 44 for that call's line iota_q and keeps the first one under which the refusal moves
on. These are planning calls: they read the public files and check no proof.

It prints each line it changed, then each verifier's last line on the fitted file. Exit code 0:
it ran. 2: a wrong call, or a call line that no value fits.
"""

from __future__ import annotations

import argparse
import re
import shutil
import subprocess
import sys
from pathlib import Path

CALL_NUMBER = {"R16a": 0, "R16b": 1, "R16c": 2, "R8": 3, "FC": 4, "FS": 5, "FL": 6}
TRIES = range(45)  # iota_q is n_q - dT with n_q at most 44


def plan(verifier: str, config: Path) -> str:
    done = subprocess.run(
        [verifier, "-plan", "accounting", str(config), "128"],
        capture_output=True,
        text=True,
        check=False,
    )
    lines = done.stdout.strip().splitlines()
    return lines[-1] if lines else ""


def set_line(policy: Path, name: str, value: int) -> None:
    text = policy.read_text()
    changed, count = re.subn(rf"^{name} \d+$", f"{name} {value}", text, flags=re.M)
    if count != 1:
        raise LookupError(name)
    policy.write_text(changed)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--config", type=Path, required=True)
    parser.add_argument("--dh", type=int, required=True)
    parser.add_argument("--verifier", required=True)
    parser.add_argument("--second")
    parser.add_argument("--work", type=Path, required=True)
    args = parser.parse_args()

    shutil.copytree(args.config, args.work)
    policy = args.work / "policy.txt"
    heads = int(re.search(r"^H (\d+)$", policy.read_text(), re.M).group(1))
    set_line(policy, "d", heads * args.dh)
    set_line(policy, "dh", args.dh)
    print(f"width d = {heads} heads x dh {args.dh} = {heads * args.dh}")

    for _ in range(len(CALL_NUMBER) + 1):
        said = plan(args.verifier, args.work)
        refused = re.fullmatch(r"NO: shape-call-(\S+)", said)
        if not refused or refused.group(1) not in CALL_NUMBER:
            break
        line = f"iota_{CALL_NUMBER[refused.group(1)]}"
        before = re.search(rf"^{line} (\d+)$", policy.read_text(), re.M).group(1)
        for value in TRIES:
            set_line(policy, line, value)
            if plan(args.verifier, args.work) != said:
                print(f"{line}: {before} -> {value}")
                break
        else:
            print(f"wider_model.py: no value of {line} fits", file=sys.stderr)
            return 2

    print(f"cp_verify: {plan(args.verifier, args.work)}")
    if args.second:
        print(f"the port: {plan(args.second, args.work)}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
