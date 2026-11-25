# Phase 4, second target: can an altered proof make the verifier hash more than planned?

FlashProve's verifier can work out from the configuration alone how many hash calls checking a
proof should take. Its printed bound on a cheating prover's chances has the verifier's own hash
calls in it, and a planning call puts the planned number in their place. So the planned number
is only a fair stand-in if no proof can push the real count above it.

The suite tests this on honest proofs only, and says so: the accounting test "does not show
that an altered or forged proof cannot make the verifier hash more than it planned, and no
other row tries it" (`SUITE.md:190`).

This page tries it with the altered proofs we have.

## The short version

- **2,137 altered copies** of the small stored proof were refused. **None** made the verifier
  hash more than it planned, and none made it hash more than the honest proof does.
- The honest proof takes **136,088** hash calls. The plan allows **151,873**.
- 21 refused copies took exactly 136,088: the verifier did all its hashing and then said no.
  The other 2,116 took fewer.
- These are altered copies, not forged proofs. A proof built by a cheating prover could still
  behave differently. That is Phase 8.

## Why it needed a second copy of the verifier

`cp_verify` counts its own hash calls and prints the count, `q_V`, in its accounting lines. It
prints those lines only when the proof is accepted. A refused call ends with `NO: <name>` and no
count.

So the count for a refused proof cannot be read from the released program. We built a
**counting copy**: the released sources, unedited, plus one small file of ours,
[`tools/counting-cp-verify.cpp`](../tools/counting-cp-verify.cpp). It includes `cp_verify.cpp`
and adds one thing: when a process of the verifier ends, it writes the verifier's own counter
to a file. A call is up to four processes (the parent and one per stage), and their counts add
up to the call's total.

It is built with the compile line of `verifier/build.sh`, word for word, into a folder outside
`bin/`.

### Is the count right?

The tool checks it against the verifier itself. Whenever the verifier accepts, it prints `q_V`,
and our count for that call must be the same number.

| Check | Result |
|---|---|
| Accepted calls in which our count equals the printed `q_V` | 4 of 4, each 136,088 |

A first version of our file failed this check, with 149,402 against 136,088. The fault was
ours: it read a per-thread counter after that thread had already handed its count in, and so
counted those calls twice. The check caught it before any result was used.

## What was run

All calls use one configuration, `examples/accepted-proof/config`, so one planned number
applies to all of them. It comes from the released verifier:

```
$ bin/cp_verify -plan accounting examples/accepted-proof/config 128
accounting:   planned for chains and openings: 151873 (not planned: hashing of public files and tables; words that a draw skips); ...
```

| Test | Calls | Accepted | Refused | Most hash calls in a refused call |
|---|---:|---:|---:|---:|
| the honest proof | 1 | 1 | 0 | |
| FlashProve's 10 altered copies | 11 | 1 | 10 | 136,088 |
| FlashProve's 79 altered copies, one per kind of item | 80 | 1 | 79 | 136,088 |
| our 2,048 one-bit copies | 2,049 | 1 | 2,048 | 136,088 |
| **all** | **2,141** | **4** | **2,137** | **136,088** |

The accepted calls are the honest set, which each test checks first.

## What the refused copies cost

| Hash calls | Refused copies |
|---|---:|
| 235: refused by the parent before any stage hashed | 7 |
| under half of the honest count | 349 |
| half or more, but fewer than the honest count | 1,760 |
| exactly the honest count, 136,088 | 21 |
| more than the honest count | **0** |
| more than the plan, 151,873 | **0** |

By the name of the refusal:

| Last line | Copies | Fewest | Most |
|---|---:|---:|---:|
| `NO: proof-refused` | 2,076 | 56,460 | 136,088 |
| `NO: entry-refused` | 24 | 38,500 | 136,088 |
| `NO: key-refused` | 20 | 119,926 | 136,088 |
| `NO: model-statement` | 4 | 15,208 | 15,208 |
| `NO: cp-proof-head` | 3 | 235 | 235 |
| `NO: reply-differs` | 2 | 120,140 | 120,140 |
| `NO: token-range` | 2 | 46,066 | 46,069 |
| `NO: statement-range` | 2 | 235 | 46,066 |
| `NO: cp-key-head` | 2 | 235 | 235 |
| `NO: chain-refused` | 1 | 53,156 | 53,156 |
| `NO: cp-entry-missing` | 1 | 235 | 235 |

Two things to read from this.

**A refusal does not stop the other stages.** The three stages run side by side as separate
processes. When one refuses, the others still finish their own hashing. That is why a copy with
a bad leaf file (`entry-refused`) can cost as much as the honest proof.

**The honest count is the ceiling in this set.** No altered copy cost one call more than the
honest proof. A changed byte makes a check fail early or late. In no case here did it send the
verifier down a longer road.

## What this does not show

- **Altered copies, not forgeries.** Every copy here is the honest proof with something
  changed. A cheating prover chooses the whole file. Words that a draw skips are one place the
  plan itself names as not planned, and only a forged proof can aim at them.
- **One configuration, the small one.** The full-size example was not swept.
- **Planned is not the same kind of number as counted.** The plan leaves out the hashing of
  public files and tables, and the count includes it. The authors say the count stays under the
  plan "by a margin, because the plan counts every opened path whole, and paths share vertices"
  (`verifier/tests/call_accounting_test.py`). Here the margin is 15,785 calls.
- **The counting copy is not the released program.** It is the same sources and compile line
  with one object added. It gave the documented verdict on every call.
- **Two machines, one answer.** The plan ran in the translated container on the Mac and on a
  GitHub machine with real x86-64 hardware. Call for call, the counts are the same on both: the
  count follows from the files alone.

## Repeat it

```sh
machine/build-tools.sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml            # once: clone and pin
machine/container.sh python3 -m fpaudit run plans/phase4-hash-calls.toml
```

About ten minutes on a 14-core machine, about an hour on GitHub's two cores (workflow "Machine A
on real hardware", plans `phase0 phase1 phase4-hash-calls`, with the tools built first). One row
per call lands in `results/hash-calls/<machine>/calls.tsv`.
