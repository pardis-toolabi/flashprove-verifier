# Phase 4: which check refuses each altered file?

FlashProve's suite says of itself: "No one list gives, for each kind of false input, the test
that tries it and what is left untried" (`SUITE.md:181`). This phase builds that list for the
tests that hand `cp_verify` a file.

The phase was run twice: in the translated container on the Mac
(`container-on-arm64-with-clang` in [LOG.md](../LOG.md)) and on a GitHub machine with real
x86-64 hardware (`github-hosted-runner-with-clang`). The two tables are the same in every row
and every column, so the numbers below hold for both.

## The short version

- The verifier's sources say no in **970 places**. `cp_verify` has code for **901** of them.
- FlashProve's CPU test scripts and our own bit sweep made **4,803 calls**; **4,674** were refused.
- Those calls made **101** of the 901 places refuse something. **785 never fired.** 15 more fire
  during ordinary work and show no refusal.
- Our sweep of 2,048 one-bit copies of the stored proof reached **no place that FlashProve's own
  tests had not reached already**.
- So the unreached checks are not unreached for want of trying more bytes. A changed byte breaks
  a hash chain or a Merkle opening before the verifier looks at what the proof says. Reaching
  the rest needs a prover that lies and then recomputes everything after the lie.

## Why this needs doing

Every failed proof check ends the call with the same line, `NO: proof-refused`. A test that
passes shows that something refused. It does not show what. The authors report that in their
own trials with lying proofs, 24 of 24 false-reply proofs "were rejected at one and the same
place" (`lean/GAPS.md:403`).

## What was done

1. **A list of places.** The tool `refusal-sites` reads the verifier's sources (`verifier/src`
   and `blocks/`, without test folders) and lists every place that says no. It knows six kinds:

   | Kind | Written as | What it means |
   |---|---|---|
   | `refuse` | `refuse("name")` and four sisters | the call ends with `NO: name` |
   | `no-verdict` | `cpNotChecked("reason")` | the call ends with `NOT CHECKED` |
   | `proof-check` | `return no(chain, "reason")`, `return why = "reason"` | the library refuses a file and names the part |
   | `chain-check` | `fail("reason")` | a hash chain refuses what it read |
   | `plan-check` | `refuse("reason")` in the library | parameters, a plan or a step are refused |
   | `returns-false` | `return false` | a routine reports failure and gives no reason |

2. **A verifier that counts.** A second copy of `cp_verify` is built from the unedited sources
   with clang's source-based coverage, into a folder outside `bin/`. It has the same source
   digest as the released build and says `YES` on both stored proofs.

3. **FlashProve's own tests, pointed at that copy.** The test scripts take the path of
   `cp_verify` as an argument. They get `tools/recording-cp-verify` instead, which runs the
   coverage copy, passes output and exit code through, and keeps each call's coverage data
   apart. Every script gave its documented result:

   | Test | Source | Calls | Refused |
   |---|---|---:|---:|
   | `altered-copies-10` | `examples/rejected-proofs/try_altered_copies.py` | 11 | 10 |
   | `altered-copies-79` | the same, with `every_kind_of_item.tsv` | 80 | 79 |
   | `hostile-leaf-files` | `verifier/tests/hostile_leaf_files_test.py` | 374 | 372 |
   | `openings-left-out` | `verifier/tests/openings_left_out_test.py` | 118 | 117 |
   | `record-altered-sets` | `verifier/tests/record_altered_sets_test.py` | 30 | 23 |
   | `extreme-files` | `verifier/tests/extreme_files_test.py` | 2,141 | 2,025 |
   | `byte-sweep` | ours: one bit turned at 2,048 places | 2,049 | 2,048 |

   Calls that were not refused are the honest sets (accepted), planning calls and calls that end
   in `NOT-A-VERIFICATION` on purpose.

4. **The table.** For every call, `refusal-sites` reads how often each place ran. The results
   are in [`coverage/`](coverage/): `sites.tsv` (one row per place), `calls.tsv` (one row per
   call) and `summary.md`.

### Why clang and not `g++ --coverage`

The to-do asked for a `g++ --coverage` copy and gcov, and that was tried first. It built and
passed every test. Its data could not answer the question.

Most refusals are written on one line behind a condition, `if (x) refuse("name");`. gcov counts
lines and basic blocks. The line's count is the count of the condition, and which block is the
refusal has to be guessed. A first version of the tool guessed "the last block of the line".
Its own cross-checks showed that wrong in both directions: clean-up blocks for exceptions come
after the refusal and never run, calls the compiler inlined leave no record, and wrappers such
as `refuseWhyH(...)` hide the real caller. It explained only 862 of 2,626 printed rejection
names.

Clang's source-based coverage counts each statement by itself, at its place in the line. With
it both cross-checks below hold without exception. FlashProve's build script has a clang route
of its own (`verifier/build.sh --clang`), which the authors tried with clang 18.1.3, the version
used here.

## How far the table can be trusted

The tool checks itself against what the verifier prints.

| Check | Result |
|---|---|
| A call that ends in `NO: <name>` must have fired a `refuse` place that carries that name. | 4,674 of 4,674 |
| A call that ends in `NO: proof-refused` must have failed exactly one of the library's top-level proof checks. | 2,149 of 2,149 |

A place counts as having *refused* only if it fired in some call and in no accepted one. Fifteen
places also fire while an honest proof is accepted: the reader of the parameter file tries and
drops many settings on every call, and helpers that compare two values return false as a matter
of course. They are listed apart and not counted as reached.

## What the tests reach

| Kind | With code | Refused in some call | Also when accepted | Never fired |
|---|---:|---:|---:|---:|
| `refuse` | 565 | 26 | 0 | 539 |
| `no-verdict` | 14 | 0 | 0 | 14 |
| `proof-check` | 69 | 17 | 0 | 52 |
| `chain-check` | 10 | 5 | 0 | 5 |
| `plan-check` | 54 | 6 | 6 | 42 |
| `returns-false` | 189 | 47 | 9 | 133 |
| **all** | **901** | **101** | **15** | **785** |

Three things stand out.

**Of the 565 `refuse` places, 258 are self-checks.** Their names contain `internal-`. The
sources say these mark "a self-check of this program": they fire if the verifier's own
bookkeeping goes wrong, not on a bad file. No input is meant to reach them, and none did. That
leaves 307 that an input could reach, of which 26 were reached.

**Of the 69 top-level proof checks, 17 fired.** They tell which part of a file was refused: the
first chain's links, a proximity test, a chain's end. All 2,149 proof refusals went through
them.

**Whole files of checks never refused anything.** Going by their names, these are the checks on
what a proof says, as opposed to whether its hashes fit:

| File | What it checks | Places | Fired |
|---|---|---:|---:|
| `verifier/src/vf_smallness_test_members.inc` | the approximate range check | 73 | 0 |
| `verifier/src/vf_layers_check.inc` | the model's layers | 33 | 0 |
| `verifier/src/vf_attention_check.h` | attention | 27 | 0 |
| `verifier/src/vf_lookup_argument.h` | the lookup argument | 27 | 0 |
| `verifier/src/vf_subproof_segment.h` | a sub-proof's segment | 26 | 0 |
| `verifier/src/vf_output_head_check.inc` | the output head | 24 | 0 |
| `verifier/src/vf_subproof_engine.h` | the sub-proof engine | 21 | 0 |
| `verifier/src/vf_weights_layout.h` | where the weights lie | 15 | 0 |

Many places in these files are `internal-` self-checks. But none of the others fired either.
[`coverage/.../summary.md`](coverage/container-on-arm64-with-clang/summary.md) has every file.

## The sweep: is it for want of trying?

FlashProve's tables alter about 90 chosen places of the small stored proof. That leaves a
question: are the deeper checks unreached because nobody tried enough places, or because a
changed byte cannot get there?

`byte-sweep` makes 2,048 copies of the 4,145,300-byte proof, each with one bit turned, at places
spread evenly over the file. Nothing is random, so anyone gets the same copies.

- All 2,048 were refused: 2,047 with `proof-refused` and one, in the file's head, with
  `cp-proof-head`.
- They reached **no place** that FlashProve's own tests had not reached.
- The 2,047 proof refusals fell on four top-level checks:

  | Top-level check | Copies |
  |---|---:|
  | first chain: the links | 1,560 |
  | shared chain: a proximity test | 269 |
  | second chain: a proximity test | 149 |
  | shared chain | 69 |

Below those, the reasons were the same few: an opening that does not lead to its root, a nonce
without its proof of work, a masked message that does not satisfy its linear claim.

## Why the rest needs a cheating prover

A proof is a hash chain. Every message the prover sends is hashed into the challenges that
follow, and every opened value hangs from a Merkle root that was hashed before it. Turn one bit
and one of two things happens: an opening no longer leads to its root, or a challenge changes
and nothing after it fits. The verifier refuses at that point. It never gets as far as asking
whether a sumcheck round adds up or a cell is in range, because those questions come later in
the same chain.

To reach those checks a file must be wrong in what it says and right in all its hashes. Only a
prover can make such a file: it has to plant the lie, then recompute every later message,
challenge, nonce and opening honestly. FlashProve's authors did that with test programs that
"are not in this repository" (`lean/GAPS.md:407`). Building one that anyone can rerun is
Phase 8, and this table is what it will be measured against: a lie is well aimed when the place
that refuses it is one of the 785.

## The range check's own test

`verifier/tests/tail_twin_test.cpp` tests the approximate range check claim by claim against a
small CPU prover. No suite row runs it; "a reader builds by hand" (`SUITE.md:188`). Built with
the `g++` line of its head comment, it ended with exit code 0 and
`tail_twin_test: ok (9 provers at tau 24, each judged claim by claim; 2 with the reads sent
behind the matrix; 36 tries at tau 8)`. All 23 lines are in the log. Two of them show the limit
the authors name: a cell of 200 and a cell of 100,000 are both `LAWFUL`. The check shows
|cell| < 2^18, not that a cell is a signed byte.

This test is the one place where the 73 range-check sites are exercised, in a test program of
their own. In `cp_verify` they stay unreached.

## What this does not show

- **Not the whole suite.** The table covers the six released scripts that take a `cp_verify`
  path and need no GPU, plus our sweep. FlashProve's unit tests and twin tests exercise parts of
  the same code in programs of their own, and 13 suite rows need files that only the GPU
  programs make. A place that never fired here may be tested there.
- **"Never fired" is not "wrong".** It means no test in this set shows that place refusing.
- **A place is a pattern in the source.** `return false` is also how a helper says "not equal".
  The accepted-call rule removes the ones that run in ordinary work. Some harmless ones may
  remain among the 133.
- **The coverage copy is a clang build.** The released verifier is built with g++. The clang
  copy gave the documented result in every test and the same verdict on both stored proofs.
  That it behaves the same on every input is not shown.
- **The small model only.** All calls use the small stored example and the small test
  configurations.
- **Two machines, one table.** Which place refuses a file does not depend on the processor, and
  the two runs agree on all 970 places and all 4,803 calls. Both runs used the same compiler,
  clang 18.1.3.

## Repeat it

```sh
machine/build-tools.sh                                               # the two Rust tools
machine/container.sh python3 -m fpaudit run plans/phase0.toml        # once: clone and pin
WITH_CLANG=1 machine/container.sh python3 -m fpaudit run plans/phase4.toml
```

The last line takes about half an hour on a 14-core machine. On GitHub, the workflow "Phase 4 on
real hardware" does the same in about two and a half hours on two cores. The tables land in
`results/coverage/<machine>/`.
