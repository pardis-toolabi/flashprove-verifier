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

Where a lie has to pass through that self-check, the program uses a copy of the sumcheck without
it ([`psc_that_goes_on.h`](psc_that_goes_on.h) says how, and why honest files are untouched by
it). Where the library gives no way in for a lie, a routine is copied with the changed lines
marked, and the program checks on every run that the copy, when it does not lie, makes the
library's own files byte for byte.

The deviations are named "cheats", after the stored files:

| cheat | the lie | where the design should catch it |
|---|---|---|
| `seam-false-row` | commit one word to the Merkle tree, run the sumcheck over another | the proximity test: the opened columns do not satisfy the sumcheck's linear claim |
| `links-seam` | the same, in the first of a chain of linked products | the same check, at the one proximity test that ends the chain |
| `last-round` | an honest proof whose last-round message is moved within the kernel of the linear form | the last-round check that the message, encoded again, matches the opened columns |
| `false-product` (`false_product.cpp`) | one product of the tiny run is false, and the sum-check goes on from the false claim; the library's prover is called unchanged | the proximity test's last step: the false claim that the sum-check hands on does not hold of the committed word |
| `links-second-sending` (`links_second_sending.cpp`) | the code switch's second sending of link 0's output differs in one entry, and the later links are proved from the changed vector | the code switch's argument that a re-sent message is the one sent before |
| far from the code (`far_from_code.cpp`) | commit to a word in which every second symbol was changed after encoding, then prove honestly | the proximity test, which exists to refuse exactly this |
| `key-cell-outside`, `key-fold-other-tail`, `key-other-combination`, `leaf-one-cell` (`key_and_leaf.cpp`) | a key file or a leaf file whose committed table differs in one cell from the table its proofs are about; a key whose folded row, or whose combination vector, is sent with one entry changed | `check_key()` and `check_entry()`, which `cp_verify`'s stages call |
| `key-other-sum`, `key-lookup-wrong-table-root`, `key-lookup-wrong-key-root` (`key_and_leaf.cpp`) | a key whose proof sends one value raised by one: the sum that starts the batching step's sum-check, or a root of a lookup's trees | the same checkers |
| `key-root-of-another-table`, `leaf-bent-swap` (`key_and_leaf.cpp`) | bytes of honest files moved, by no prover: another table's root and answers over the key's own; the leaf file's two openings swapped | the same checkers: a changed root changes every challenge; an opening must lead to its own root |
| `proof-false-target`, `proof-target-fitted`, `proof-on-another-matrix` (`whole_proof.cpp`) | a whole proof file, three hash chains: one claim's target raised by one in one request of a batch; the same with the value that the link shows fitted so that the link's own claims hold; or the whole batch proved on another matrix's table under the honest table's name | `check_proof()`, the blocks' side of what `cp_verify`'s request stage runs: the first at the link, the fitted one only at the last test on the table, the third at the table's opening |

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
