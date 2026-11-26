#!/usr/bin/env python3
"""Cuts the first table's name out of a leaf file's statement.

usage: first_table_item.py CHECKOUT STATEMENT_FILE OUT_FILE

FlashProve's second verifier for leaf files (tests/new/second/files_check.py --cheats) wants,
beside each forged leaf file, the name of the first table the leaf is tied to: its root and its
record, as bytes. FlashProve's own tool writes that name only inside `entry.statement`, as the
item "the first table" in front of the leaf table's own item. This script takes the item's value
out, using the format's own encoding of an item (docs/format/format_rules.py), and writes it to
OUT_FILE, which must not exist yet.

Exit code 0: written. 2: a wrong call. 3: the statement does not begin with that item.
"""

from __future__ import annotations

import sys
from pathlib import Path

NAME = "the first table"
LENGTH_BYTES = 8  # an item's value follows its length, a word of 64 bits


def main(arguments: list[str]) -> int:
    if len(arguments) != 3:
        print(__doc__, file=sys.stderr)
        return 2
    checkout, statement_file, out = map(Path, arguments)
    sys.path.insert(0, str(checkout / "docs" / "format"))
    import format_rules  # FlashProve's own: text() and item()

    statement = statement_file.read_bytes()
    head = len(format_rules.text(NAME))
    length = int.from_bytes(statement[head : head + LENGTH_BYTES], "little")
    value = statement[head + LENGTH_BYTES : head + LENGTH_BYTES + length]
    if not statement.startswith(format_rules.item(NAME, value)):
        print(f'first_table_item.py: the statement does not begin with the item "{NAME}"')
        return 3
    with out.open("xb") as file:
        file.write(value)
    print(f"the first table's name: {len(value)} bytes")
    return 0


if __name__ == "__main__":
    sys.dont_write_bytecode = True  # importing format_rules must leave nothing in the checkout
    sys.exit(main(sys.argv[1:]))
