# Phase 6, first part: the digests only one verifier needs

A raw FlashProve proof has two readers.

- `cp_verify`, the C++ verifier, checks it.
- The **parser** cuts it into the "parsed form". The Lean verifier, the one with the soundness
  proof, reads only that. The parser is not proved and not trusted: the authors count it as "the
  prover's last step".

The authors say: "No test compares the parser's reading with `cp_verify`'s"
(`lean/GAPS.md`, section 23). They also name the place where the two readers are most likely to
part. This page tests that place, all of it.

## The short version

- The stored full-size proof has **276 digests** that `cp_verify` hashes and the Lean verifier
  never reads. We found the same 276 the authors count, in the same two trees.
- We turned one bit in each of them, and in the 87 first copies that go with them:
  **363 altered proofs**.
- **`cp_verify` refused all 363. The parser refused all 363.** There is no file here on which
  the two roads part.
- That includes the 16 digests that leave no trace in the parsed form. Of those the authors
  wrote that the parser "rejects such an alteration too", from reading the code, and "that was
  not tried". It is tried now, and they were right.
- All of this ran on a CPU, without Lean.

## What the 276 are

A proof commits to data with Merkle trees and later *opens* some leaves: it sends the digests a
reader needs to walk from those leaves up to the root. The full-size proof has 99 trees. Two of
them are opened twice, by two different rounds, and each opening brings its own digests.

- `cp_verify` walks each opening by itself. It needs, and hashes, every digest sent.
- The Lean verifier walks both openings of a tree together. Where one opening's leaves let it
  work a vertex out, it does not need the digest the other opening sent for it.

By the authors' count (`lean/GAPS.md`, section 66 (a)) that leaves 276 digests, 8,832 of the
proof's 18,779,540 bytes, "that the prover sends, that `cp_verify` hashes up to the root, and
that `verify` never reads". 189 are vertices Lean computes itself. 87 are a second copy of a
digest the other opening has given already.

Our count, made with FlashProve's own code for walking a tree:

| Tree | Depth | Openings | Computed by Lean | Second copies | Leave no trace in the parsed form |
|---|---:|---|---:|---:|---:|
| `order-84` | 22 | shared chain, round 51; second chain, round 9 | 85 | 39 | 0 |
| `order-85` | 13 | shared chain, rounds 19 and 51 | 104 | 48 | 16 |
| **both** | | | **189** | **87** | **16** |

`order-N` is the tree's place among the roots the proof sends. The numbers 276, 189 and 87 are
the authors'. They give "15 or 16" for the last column, depending on the parser; with the
released parser's rule it is 16.

### Why these matter

Soundness is not at stake, and the authors say so: the theorem holds whatever the unread bytes
contain. The question is whether the two verifiers can disagree. `cp_verify` reads these bytes
and Lean does not, so the parser is the only thing on Lean's road that looks at them. If the
parser let an altered digest through, that file would be, in the authors' words, "one input
which `cp_verify` rejects and which the road through the shipped parser to `verify` accepts".

The authors tried four of the 276 in a raw proof. Both readers refused all four.

## What was done

1. **FlashProve's parser on the honest proof**, once to parse it and once more with `--lines`,
   which lists every item of the proof with its byte offset.
2. **Find the digests.** [`tools/twice_opened_digests.py`](../tools/twice_opened_digests.py)
   reads those lines. For each tree with two openings it asks FlashProve's own `walk()`
   (`docs/format/format_rules.py`) which vertices a walk needs: once per opening, once for both
   together. A digest the joint walk does not need is one of the 276. The script does not
   re-implement the format. It checks that the parser's digests are exactly `walk()`'s, in order.
3. **Alter and ask.** The tool `two-readers` makes one copy of the proof per place, with one bit
   turned inside that digest, and gives the copy to `bin/cp_verify` and to
   `tools/parser/parse_files.py`. Row `i` turns bit `i mod 8` of byte `i mod 32` of its digest.
   Nothing is random.

Of each pair of copies Lean reads one. We did not work out which, so the first copies were
altered too. That is why there are 363 places and not 276.

## What the two readers said

Both took the honest proof: `cp_verify` said `YES`, the parser `PARSED: 3 files`.

| Kind of digest | In the parsed form? | Copies | `cp_verify` refused | Parser refused |
|---|---|---:|---:|---:|
| computed by Lean | yes | 187 | 187 | 187 |
| computed by Lean | no | 2 | 2 | 2 |
| second copy | yes | 73 | 73 | 73 |
| second copy | no | 14 | 14 | 14 |
| first copy | yes | 87 | 87 | 87 |
| **all** | | **363** | **363** | **363** |

`cp_verify` ended every call with exit code 1 and `NO: proof-refused`. The parser ended every
call with exit code 1 and a line that begins `REFUSED:`. The full table, one row per copy, is
[`two-readers/container-on-arm64/readers.tsv`](two-readers/container-on-arm64/readers.tsv).

### One thing worth knowing about the parser's refusals

The parser never says that an opening failed. Its 363 last lines are of three shapes:

| Parser's last line | Copies |
|---|---:|
| `REFUSED: the proof file at byte N: shared: work in round R CS` | 200 |
| `REFUSED: the proof file at byte N: second: work in round R CS` | 82 |
| `REFUSED: the proof file at byte N: round R CS: nothing was opened` | 81 |

In all 363 the byte it names lies before the byte we turned. So the parser does refuse, but its
message points at a proof-of-work test or an empty opening, not at the altered digest. Someone
hunting a damaged proof with the parser's message alone would look in the wrong place. This is
a note on the message. It is not a fault in the verdict.

## What this does not show

- **One bit per digest.** 363 changes, one for each place. Not every bit of every digest.
- **One proof.** The first stored full-size set. The authors count 250 such digests in the
  second stored set; it was not run.
- **The parser, not Lean.** A refusal by the parser means Lean gives no verdict on that file.
  Nothing here ran the Lean verifier. The other half of the authors' finding is untouched: an
  altered *parsed* file, which the parser did not write, can be accepted by Lean. That needs
  the Lean machine of Phase 5.
- **Altered copies, not forgeries.** A prover who builds a whole proof could try to make the two
  openings of a tree disagree in a way a single turned bit cannot.
- **Two kinds of machine, one proof.** The run was made on the Mac's translated container
  (25 November, again for rows 0 to 3 on 29 November) and on two GitHub machines (x86-64 with
  the SHA extensions, 29 November), which ran rows 0 to 181 and 182 to 362. The two GitHub
  halves, joined, are the same bytes as the Mac's table: the same bytes turned, the same bits,
  the same last lines from both readers.

## Repeat it

```sh
machine/build-tools.sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml plans/phase1.toml   # once
machine/container.sh python3 -m fpaudit run plans/phase6-two-readers.toml
```

About an hour on a 14-core machine: each copy is a full-size check by `cp_verify` and a full
parse.
On a GitHub machine (two cores) the whole table takes about eight hours, past a job's limit of
six; the plan variable `rows` runs part of it, for example `--set rows=0-181`. The tables of the
two GitHub halves are in [`two-readers/github-hosted-runner/`](two-readers/github-hosted-runner/).
