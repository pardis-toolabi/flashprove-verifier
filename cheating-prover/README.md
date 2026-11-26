# A cheating prover anyone can run

FlashProve's suite says: "No row on this page gives `cp_verify` a proof made by a cheating
program" (`SUITE.md:181`), and the authors' own lying proofs "are not in this repository, so
these trials cannot be repeated from it" (`lean/GAPS.md:407`). The repository does store a few
forged toy proofs (`examples/protocol-toy-false-files/`), but the programs that made them are
not released, and only a second verifier written in Python checks them — never `cp_verify`.

This is a cheating prover that **is** in the repository and that anyone can build and run. It
works against FlashProve's own proof library (`blocks/`) at toy size, on a CPU, with synthetic
data. For each lie it builds a complete, well-formed proof (the hash chain is honest; only the
statement is false) and hands it to FlashProve's C++ verifier. It records whether the verifier
refused, and **which check refused it**, so each lie can be placed against the refusal-site map
of [Phase 4](../results/coverage.md).

## How it lies

The honest prover will not lie: forced to assert a false statement it aborts at its own
sumcheck self-check (`blocks/iop/psc.h`), because the sumcheck is sum-binding — the prover never
sends the coefficient that the sum fixes. So a cheating prover cannot simply flip a value and run
the honest code. It has to deviate from the protocol.

The deviations are named "cheats", after the stored files:

| cheat | the lie | where the design should catch it |
|---|---|---|
| `seam-false-row` | commit one word to the Merkle tree, run the sumcheck over another | the proximity test: the opened columns do not satisfy the sumcheck's linear claim |
| `links-seam` | the same, in the first of a chain of linked products | the same check, at the one proximity test that ends the chain |
| `last-round` | an honest proof whose last-round message is moved within the kernel of the linear form | the last-round check that the message, encoded again, matches the opened columns |
| far from the code (`far_from_code.cpp`) | commit to a word in which every second symbol was changed after encoding, then prove honestly | the proximity test, which exists to refuse exactly this |
| `key-cell-outside`, `key-fold-other-tail`, `key-other-combination`, `leaf-one-cell` (`key_and_leaf.cpp`) | a key file or a leaf file whose committed table differs in one cell from the table its proofs are about; a key whose folded row, or whose combination vector, is sent with one entry changed | `check_key()` and `check_entry()`, which `cp_verify`'s stages call |

Each cheat changes one thing and does everything else by the book, so the proof is refused — if
it is refused — only by the check the design relies on, not by a broken hash. Every forgery is
also written to a file and given to FlashProve's second verifiers in Python, which must refuse it
at the same check.

## One program here does not lie

`lawful_count.cpp` is an honest test. `SUITE.md` says no row tests "that the verifier's lookup
routines accept a lawful count at a repeated table row". The library's honest prover always
counts a key at the first copy of a repeated row, so its tests never show the verifier any other
lawful count. This program runs the library's own lookup fixture with the counts at the later
copy, and split over both, and the verifier must accept. It is here because it is built the same
way as the lies: on the library, without editing it.

## If a forgery is accepted

A forged proof that the verifier **accepts** is a soundness break. The program exits with code 9
and changes nothing. Follow the repository's rule (`README.md`, "If something false is
accepted"): stop, keep the files, check it is real, and report it privately. Publish nothing
about it until it has been handled.

## Build and run

```sh
machine/build-cheating-prover.sh                 # compiles it in the Machine A container
machine/container.sh python3 -m fpaudit run plans/phase8-toy.toml
```
