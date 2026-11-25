#!/usr/bin/env python3
"""Lists the Merkle digests of a raw FlashProve proof that only one verifier needs.

usage: twice_opened_digests.py CHECKOUT LINES_FILE PROOF_FILE OUT_TSV

    CHECKOUT    a FlashProve checkout; nothing is written into it
    LINES_FILE  proof.lines.jsonl, which FlashProve's parser writes for PROOF_FILE
                when it is called with --lines (tools/parser/PARSED-FORM.md, section 9)
    PROOF_FILE  the raw proof the lines were made from
    OUT_TSV     the table to write; it must not exist yet

A proof opens Merkle trees: for some leaves it sends the digests a reader needs to walk
up to the root. A few trees are opened twice, by two rounds, and each opening brings
its own digests. cp_verify walks each opening by itself and hashes them all. The Lean
verifier walks both openings of a tree together and needs fewer. FlashProve's authors
count 276 digests in the stored full-size proof that the prover sends, cp_verify
hashes, and the Lean verifier never reads (lean/GAPS.md, section 66 (a)).

This script finds them. It does not spell the format anew:

  - where each opening and each digest lies comes from the parser's own lines;
  - which vertices a walk needs comes from FlashProve's walk() in
    docs/format/format_rules.py, called once for each opening and once for all
    openings of a tree together.

For every tree with two or more openings it writes one row per digest of these kinds:

  computed-by-lean  the joint walk does not need it: it works the vertex out from
                    the other opening's leaves
  second-copy       the joint walk needs the vertex, and an earlier opening has
                    given it already
  first-copy        that earlier copy

Of each pair of copies the Lean verifier reads one. Which one is not worked out here,
so both are listed, and the count of digests that only cp_verify needs is the
computed-by-lean rows plus the second-copy rows.

The column "parsed entry" says whether the parser writes anything that comes from this
digest. It writes each opened leaf once, from the first opening that has it. A digest
whose every leaf was written before leaves no trace in the parsed form (section 66 (d)).

Exit code 0: the table was written; the last line begins "FOUND:". 2: a wrong call.
3: the lines are not what this script expects; nothing is written.
"""

from __future__ import annotations

import hashlib
import json
import sys
from dataclasses import dataclass, field
from pathlib import Path

DIGEST_BYTES = 32
HEADING = (
    "offset",
    "kind",
    "tree",
    "parsed entry",
    "chain",
    "round",
    "opening",
    "level",
    "node",
    "offset of the other copy",
)


@dataclass
class Opening:
    """One opening of a tree: which leaves, and where its digests lie in the file."""

    tree: str
    chain: str
    round: int
    number: int
    leaves: list[int]
    # Each digest: (level, node, byte offset).
    digests: list[tuple[int, int, int]] = field(default_factory=list)


class UnexpectedLines(Exception):
    """The parser's lines do not look as this script needs them."""


def read_lines(lines_file: Path) -> tuple[dict, dict[str, dict], list[Opening]]:
    """The head line, each tree by its name, and the openings in the file's order."""
    head, trees, openings = {}, {}, []
    with lines_file.open(encoding="ascii") as lines:
        for line in lines:
            # The opened columns are most of the file and are not needed.
            if '"kind":"column"' in line:
                continue
            item = json.loads(line)
            if "form" in item:
                head = item
            elif item.get("kind") == "derived" and item.get("name") == "list":
                tree = item["tree"]
                trees.setdefault(tree["uid"], tree)
                openings.append(
                    Opening(tree["uid"], item["chain"], item["round"], item["open"], item["v"])
                )
            elif item.get("part") == "opening" and item.get("kind") == "digest":
                last = openings[-1] if openings else None
                here = (item["tree"], item["chain"], item["round"], item["open"])
                if last is None or here != (last.tree, last.chain, last.round, last.number):
                    raise UnexpectedLines(f"the digest at byte {item['off']} is in no opening")
                if item["len"] != DIGEST_BYTES:
                    raise UnexpectedLines(f"the digest at byte {item['off']} is not 32 bytes")
                last.digests.append((item["level"], item["node"], item["off"]))
    return head, trees, openings


def rows_of_tree(tree: dict, openings: list[Opening], given_by_walk) -> list[tuple]:
    """The rows for one tree that is opened more than once."""
    depth = tree["depth"]
    name = "stored" if tree["stored"] else f"order-{tree['order']}"
    every_leaf = sorted({leaf for opening in openings for leaf in opening.leaves})
    needed_jointly = set(given_by_walk(depth, every_leaf))

    rows = []
    first_copy: dict[tuple[int, int], int] = {}  # vertex -> index of its first-copy row
    written: set[int] = set()  # leaves the parser has written by now
    for opening in openings:
        leaves = set(opening.leaves)
        for level, node, offset in opening.digests:
            # The digest is on the path of the opened leaves below its sibling.
            below_sibling = [leaf for leaf in leaves if leaf >> (depth - level) == node ^ 1]
            if not below_sibling:
                raise UnexpectedLines(f"the digest at byte {offset} is on no opened leaf's path")
            entry = "yes" if any(leaf not in written for leaf in below_sibling) else "no"
            place = (name, entry, opening.chain, opening.round, opening.number, level, node)

            vertex = (level, node)
            if vertex not in needed_jointly:
                rows.append((offset, "computed-by-lean", *place, ""))
            elif vertex in first_copy:
                earlier = rows[first_copy[vertex]]
                rows[first_copy[vertex]] = (*earlier[:-1], offset)
                rows.append((offset, "second-copy", *place, earlier[0]))
            else:
                first_copy[vertex] = len(rows)
                rows.append((offset, "first-copy", *place, ""))
        written |= leaves

    if needed_jointly != set(first_copy):
        raise UnexpectedLines(f"tree {name}: the joint walk needs a vertex that no opening gives")
    # A vertex that only one opening gives is needed by every reader: not our business.
    return [row for row in rows if row[1] != "first-copy" or row[-1] != ""]


def find(checkout: Path, lines_file: Path, proof_file: Path) -> tuple[list[tuple], str]:
    """All rows, by offset, and one line that sums them up."""
    sys.path.insert(0, str(checkout / "docs" / "format"))
    import format_rules  # FlashProve's own: walk()

    def given_by_walk(depth: int, leaves: list[int]) -> list[tuple[int, int]]:
        """The vertices FlashProve's walk() over these leaves asks to be given, in its order.

        Only the shape matters, so every leaf and every given digest is 32 zero bytes.
        """
        asked = []

        def give(level: int, node: int) -> bytes:
            asked.append((level, node))
            return bytes(DIGEST_BYTES)

        nothing = bytes(DIGEST_BYTES)
        format_rules.walk(depth, nothing, leaves, [nothing] * len(leaves), give)
        return asked

    head, trees, openings = read_lines(lines_file)
    proof = proof_file.read_bytes()
    if head.get("file") != "proof" or head.get("sha256") != hashlib.sha256(proof).hexdigest():
        raise UnexpectedLines("the lines were not made from this proof file")

    by_tree: dict[str, list[Opening]] = {}
    for opening in openings:
        if opening.leaves != sorted(set(opening.leaves)):
            raise UnexpectedLines("an opening whose leaves do not increase")
        # The lines' (level, node) must be walk()'s own vertices, in the same order.
        asked = given_by_walk(trees[opening.tree]["depth"], opening.leaves)
        if [(level, node) for level, node, _ in opening.digests] != asked:
            raise UnexpectedLines("an opening whose digests are not walk()'s for its leaves")
        by_tree.setdefault(opening.tree, []).append(opening)

    rows = []
    for tree, its_openings in by_tree.items():
        if len(its_openings) > 1:
            rows += rows_of_tree(trees[tree], its_openings, given_by_walk)
    rows.sort()

    kinds = [row[1] for row in rows]
    only_cp_verify = [row for row in rows if row[1] != "first-copy"]
    summary = (
        f"FOUND: {len(only_cp_verify)} digests ({len(only_cp_verify) * DIGEST_BYTES} bytes) that "
        f"only cp_verify needs, in {len({row[2] for row in rows})} of the {len(by_tree)} trees: "
        f"{kinds.count('computed-by-lean')} computed-by-lean, "
        f"{kinds.count('second-copy')} second-copy; "
        f"{sum(row[3] == 'no' for row in only_cp_verify)} of them leave no entry in the parsed "
        f"form; with the {kinds.count('first-copy')} first copies, {len(rows)} rows"
    )
    return rows, summary


def main(arguments: list[str]) -> int:
    if len(arguments) != 4:
        print(__doc__, file=sys.stderr)
        return 2
    checkout, lines_file, proof_file, out = map(Path, arguments)
    if out.exists():
        print(f"twice_opened_digests.py: {out} exists: name a new file", file=sys.stderr)
        return 2
    try:
        rows, summary = find(checkout, lines_file, proof_file)
    except UnexpectedLines as error:
        print(f"twice_opened_digests.py: {error}", file=sys.stderr)
        return 3
    with out.open("x", encoding="ascii") as table:
        table.write("\t".join(HEADING) + "\n")
        for row in rows:
            table.write("\t".join(str(cell) for cell in row) + "\n")
    print(summary)
    return 0


if __name__ == "__main__":
    sys.dont_write_bytecode = True  # importing format_rules must leave nothing in the checkout
    sys.exit(main(sys.argv[1:]))
