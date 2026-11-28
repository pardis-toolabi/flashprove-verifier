#!/usr/bin/env python3
"""Which of cp_verify's no-overflow guards can any parameter file make fail?

usage: no_wrap_guards.py CHECKOUT

cp_verify refuses a parameter file whose numbers could make an equation wrap round the field
(`runStage()`, verifier/src/cp_verify.cpp, the lambda q9: `need(..., "<name>")`, refusal
`NO: no-wrap-<name>`). Phase 10 found that the names of nine of these guards do not occur in the
Rust port's source. This script asks, for each of those nine, whether its inequality can fail
at all.

Each guard is an inequality between products of numbers. Some of the numbers are constants of
the verifier, which no parameter changes: the bound Ty = 2 * 2^LBZ on a committed cell (the
source: "No parameter changes that"), the clamp bound BC = CLAMP + 1, the weight bound
BWw = 2^(WEIGHT_WIDTH_BITS - 1), and P2 = 2^60. The script reads LBZ, CLAMP and
WEIGHT_WIDTH_BITS from the checkout, so its answer is about that source and no other.

A guard built from constants alone holds, or fails, for every file. The script evaluates those
and prints the margin in bits. For a guard with a term from the file it says which term, and
for `ledger` the smallest model width that makes it fail, next to the widest that the shape
rules admit.

Exit code 0: every constant guard holds. 1: one of them fails, which would be a fault of the
verifier itself. 2: a wrong call, or a constant not found.
"""

from __future__ import annotations

import math
import re
import sys
from pathlib import Path

ABSENT_FROM_THE_PORT = (
    "ledger-eps",
    "ledger",
    "linear",
    "clamp-keys",
    "U-xr",
    "W-xr",
    "guard-radix-FS",
    "guard-radix-clamp",
    "guard-flag-gate-clamp",
)


def constant(source: str, name: str) -> int:
    found = re.search(rf"\b{name}\s*=\s*(\d+)", source)
    if not found:
        raise LookupError(name)
    return int(found.group(1))


def pw(k: int) -> int:
    return 1 << k


def main(arguments: list[str]) -> int:
    if len(arguments) != 1:
        print(__doc__, file=sys.stderr)
        return 2
    src = Path(arguments[0]) / "verifier" / "src"
    try:
        lbz = constant((src / "vf_common.h").read_text(), "LBZ")
        clamp = constant((src / "vf_attention_shape.h").read_text(), "CLAMP")
        weight_bits = constant((src / "vf_widths_and_bounds.h").read_text(), "WEIGHT_WIDTH_BITS")
    except (OSError, LookupError) as missing:
        print(f"no_wrap_guards.py: not found in the checkout: {missing}", file=sys.stderr)
        return 2

    # The names and formulas of cp_verify.cpp's q9, in its own letters.
    ty = pw(1 + lbz)
    ty2, ty3 = ty * 257, ty * 65793
    bc, p2 = clamp + 1, pw(60)
    print(
        f"constants read from the checkout: LBZ = {lbz}, so Ty = 2^{1 + lbz}; "
        f"CLAMP = {clamp}, so BC = {bc}; WEIGHT_WIDTH_BITS = {weight_bits}; P2 = 2^60"
    )

    constant_guards = {
        "linear": [(pw(16) * (ty2 + 32896), p2)],
        "clamp-keys": [(32 * ty, p2), ((ty2 + pw(15)) + pw(25) * (ty2 + ty) + pw(39), p2)],
        "U-xr": [(((2 * ty2 + 1) << 16), p2 + 1)],  # <= P2
        "W-xr": [(pw(16) * bc + pw(15) + pw(16) * ty2, p2)],
        "guard-radix-FS": [(pw(15) + pw(14) + pw(17) * ty3, p2 // 2)],
        "guard-flag-gate-clamp": [(ty2 + 32767 + (pw(16) << 17), pw(40) + 49152)],
    }
    depends = {
        "ledger-eps": "the file's eps (lines eps1_hi, eps2_hi, epsF_hi), with five stream limbs",
        "ledger": "the file's model width d and number of stream limbs",
        "guard-radix-clamp": "the file's model width d (in acc = d BC BWw) and the scale exponents "
        "of KL.bin; only in MoE layers with the clamp of line rcl",
    }

    print("guard\tdepends on the file\tholds\tmargin in bits")
    failed = 0
    for name in ABSENT_FROM_THE_PORT:
        if name in constant_guards:
            pairs = constant_guards[name]
            holds = all(left < right for left, right in pairs)
            margin = min(math.log2(right) - math.log2(left) for left, right in pairs)
            failed += not holds
            verdict = "yes, for every file" if holds else "NO"
            print(f"{name}\tno: constants only\t{verdict}\t{margin:.1f}")
        else:
            print(f"{name}\tyes: {depends[name]}\tdepends\t-")

    # ledger: limbs * d * Ty^2 < 2^53. The shape rules admit d = H dh up to 2^20 (cp_verify.cpp,
    # "shape-words"; "shape-heads": dh a power of two, H + Gk <= 64).
    for limbs in (4, 5):
        smallest = -(-pw(53) // (limbs * ty * ty))
        print(
            f"ledger with {limbs} stream limbs: fails from d = {smallest}; "
            f"the shape rules admit d up to {pw(20)}"
        )
    constants_holding = len(constant_guards) - failed
    print(
        f"{len(ABSENT_FROM_THE_PORT)} guards absent from the port: {constants_holding} of them "
        f"hold for every file, {len(depends)} depend on the file"
    )
    return 1 if failed else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
