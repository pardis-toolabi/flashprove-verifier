# Phase 8: a cheating prover anyone can run

This is the gap FlashProve's authors call the most important: "No row on this page gives
`cp_verify` a proof made by a cheating program" (`SUITE.md:181`), and their own lying proofs
"are not in this repository, so these trials cannot be repeated from it" (`lean/GAPS.md:407`).

This phase builds a cheating prover that **is** in the repository, on FlashProve's own library
`blocks/`, at toy size on a CPU. For each lie it makes a complete, well-formed proof of a false
statement and gives it to FlashProve's C++ verifier, recording which check refused it.

## The short version

- The honest prover **will not lie.** Told to assert a false statement, it aborts at its own
  sumcheck self-check (`blocks/iop/psc.h`). The sumcheck is sum-binding: the prover never sends
  the coefficient the sum fixes, so it cannot forge that coefficient — it stops instead.
- So a cheating prover has to deviate from the honest code. The first one does, and its forged
  proof is **refused by the C++ verifier** at the check the design relies on.
- No forged proof has been accepted. Nothing here is a soundness break.

## Why the honest prover cannot lie

The toy run `product` proves that three committed vectors satisfy `a_i * b_i = c_i`. Force the
honest prover to commit a false `c` and it dies:

```
blocks/iop/psc.h:246: psc: the round polynomial does not sum to the running claim
```

The sumcheck prover computes each round polynomial and omits the one coefficient the verifier
will reconstruct from "the polynomial sums to the running claim". If the statement is false, no
honest polynomial has that property, and the `BLK_REQUIRE` fires. This is the sum-binding of the
sumcheck, seen from the prover's side. It is why the authors' cheating provers, and ours, are
separate programs rather than a flag on the honest one.

## The lies, and where the verifier catches each

| cheat | the lie | verdict | the check that refused it |
|---|---|---|---|
| `seam-false-row` | in the `product` toy, commit one word to the Merkle tree, run the sumcheck over another (true) word | REJECT | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `links-seam` | the same lie in the first of a chain of linked products (the `segments` toy), the later links proved honestly from there | REJECT | `BASE: the masked message in the proof does not satisfy the linear claim` |

Both cheats keep the hash chain honest: they commit a word in which `a_5 * b_5 != c_5`, but run
the sumcheck over the honest word, so the sumcheck closes. The lie surfaces only at the end of
the proximity test, where the opened columns of the committed word are checked against the linear
claim the sumcheck left behind. `links-seam` lies in the first link of a chain and proves the
later links honestly from the changed vector, so it also shows that a lie early in a chain is
carried to the one proximity test that ends the whole run. That BASE check is the one the
repository's stored forgeries name (`examples/protocol-toy-false-files/`, the `SEAM_*` and
`SEGMENTS_OTHER_CHAIN` files), reached now by a prover a reader can build and run, and confirmed
against the C++ verifier, which no released test does.

This refusal site is one of the 901 in the [Phase 4 map](coverage.md): `BASE` in the proximity
test. A byte-flip sweep (Phase 4) never reaches a `BASE` *linear-claim* refusal, because a flipped
byte breaks a hash first. A cheating prover reaches it on the first try.

## What has not been reached yet, and why

- **A word far from the code.** `SUITE.md` lists, among the checks no test exercises, that "a
  commitment to a word far from the code is refused ... the committer here always commits to a
  codeword, so no test can commit to a word that is none." We confirm the cause: the CPU engine
  (`blocks/engine/engine_cpu.h`) encodes the message rows into a codeword itself, so a prover
  that goes through it cannot commit a non-codeword. Reaching the proximity test's distance
  check needs an engine that commits raw columns, which is a larger change; it is not done here.
- **The lookup, membership, folding and link checks.** These live in the key-and-entry and links
  toys, not in `product`. The repository stores forgeries for them (`LKP_WRONG_ROOT`,
  `MEMBER_OTHER_SUM`, `FOLDEQ_OTHER_ROW`, `LINK_ONE_CELL`, `WF_KEY_OUTSIDE`), each expected to be
  refused. A runnable cheating prover for those toys is the next step.

## What this does not show

- **Toy size, synthetic data, CPU.** The `product` run has no model, no key file, no stored
  table. A forgery of `cp_verify` on the real format (Phase 8 at the small model, needing a GPU)
  is a separate, larger task.
- **Two lies so far.** More lies, reaching more of the 785 checks Phase 4 found unreached, are
  the point of the phase; these are the first two, and both land at the same BASE check.
- **A refusal is not a theorem.** That the verifier refused these forgeries does not prove it
  refuses all of them. It does turn an untested check into a tested one, with a proof a reader
  can rebuild.
- **One machine, and a translated one** (the Mac container). The verdicts do not depend on the
  processor.

## Repeat it

```sh
machine/build-cheating-prover.sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml plans/phase8-toy.toml
```
