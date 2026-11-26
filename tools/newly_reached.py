#!/usr/bin/env python3
"""Which refusal places does one table of sites reach that another never did?

usage: newly_reached.py EARLIER_SITES_TSV LATER_SITES_TSV

Both files are `sites.tsv` as the tool refusal-sites writes it. The script prints every place
that refuses something in the later table, with what the earlier table says of the same place,
and counts those the earlier table has as "never". It is used to set the cheating prover's lies
(Phase 8) against the tests of Phase 4.

Exit code 0. 2: a wrong call.
"""

from __future__ import annotations

import csv
import sys
from pathlib import Path


def read(path: Path) -> dict[tuple[str, str, str], dict[str, str]]:
    with path.open(encoding="utf-8", newline="") as table:
        return {
            (row["file"], row["line"], row["column"]): row
            for row in csv.DictReader(table, delimiter="\t")
        }


def main(arguments: list[str]) -> int:
    if len(arguments) != 2:
        print(__doc__, file=sys.stderr)
        return 2
    earlier, later = read(Path(arguments[0])), read(Path(arguments[1]))
    refusing = [place for place, row in later.items() if row["reach"] == "refused"]
    new = 0
    for place in refusing:
        before = earlier[place]["reach"] if place in earlier else "not in the earlier table"
        new += before == "never"
        row = later[place]
        print(f"{':'.join(place)}\t{row['kind']}\tearlier: {before}\t{row['reason'][:90]}")
    print(
        f"{len(refusing)} places refuse something in the later table; "
        f"{new} of them never fired in the earlier one"
    )
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
