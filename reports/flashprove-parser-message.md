# Draft issue for anthropics/FlashProve: the parser's message for a damaged opening

Not sent. An ordinary issue, not a security report: the verdict is right, only the message is
off. See [BUGS.md](../BUGS.md), bug 2.

---

**Title:** `parse_files.py` blames a later proof-of-work test, and an earlier byte, when a digest of an opening is altered

**Version:** 0.16.0, commit `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c`. Ubuntu 24.04, g++ 13.3.0,
Python 3.12.

**What I did.** Made the public tables for `examples/full-size` with
`tools/parser/parse_files.sh`, then turned one bit in one Merkle digest of
`examples/full-size/example.proof` and ran the parser on the copy:

```sh
python3 -B tools/parser/parse_files.py <tables> examples/full-size/config examples/full-size/ivk \
    examples/full-size/example.req <altered proof> <out folder>
```

**What it printed.** For bit 0 of byte 17,978,372 (a digest of the opening of tree `order-85`
in round 19 of the shared chain):

```
REFUSED: the proof file at byte 17972268: shared: work in round 27 CS
```

For byte 18,263,358 (an opening in round 51 of the shared chain):

```
REFUSED: the proof file at byte 18230604: round 51 CS: nothing was opened
```

I did this at 363 digests (the 276 that only `cp_verify` reads, `lean/GAPS.md` section 66, and
the 87 first copies that go with them). The parser refused all 363, as `cp_verify` did. But
282 of its messages name a proof-of-work test, 81 say "nothing was opened", none mentions an
opening that does not lead to its root, and in all 363 the byte it names lies before the byte
that was changed.

**Why, as far as I read it.** `open_tree()` (`tools/audit/cut.py`, 266 to 292) "reads tree t's
opening at the current offset, or returns 0 and restores it". When the walk gives another
root, the `AssertionError('another root')` is caught, the offset is put back, and the caller
goes on as if that tree had not been opened in this round. The reader then fails at the next
thing it reads: either no tree at all was opened, or the bytes left behind are taken for the
round's nonce and fail the proof of work. The message has the offset it went back to.

**Why it matters, a little.** The refusal is right, and the parser is untrusted by design, so
nothing here touches soundness. But the message sends a reader who is hunting a damaged proof
to another round and another kind of fault. Keeping the first reason for which an opening was
turned down, and printing it when nothing else fits, would name the true place.

**To see it again:** <link to this repository>, `plans/phase6-two-readers.toml`; every row is in
`results/two-readers/container-on-arm64/readers.tsv`.
