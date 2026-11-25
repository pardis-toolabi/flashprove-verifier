# Targets: five gaps an outsider can attack

Phase 3 was reading the authors' own lists of gaps. These are the five we judge most worth
attacking, cheapest first. Each names what is untested, where the authors say so, what it needs
and a rough size. Sources are files of FlashProve 0.16.0 with line numbers.

"Lean box" means an x86-64 Linux machine with 32 or more cores and 128 GB of memory or more.

## 1. The missing list: which refusal does each test reach?

- **Untested:** nobody has written down, for each kind of false input, which test tries it and
  what is left untried. "No one list gives, for each kind of false input, the test that tries it
  and what is left untried." `SUITE.md:181`
- **Why it matters:** every failed proof check ends in the same line, `NO: proof-refused`. A test
  that passes shows a refusal, not which check refused. In the authors' own trials all 24
  false-reply proofs were refused at one and the same place. `lean/GAPS.md:403`
- **Plan:** build a coverage copy of `cp_verify`, run the released CPU tests against it, and make
  the table: refusal site, how often it fired, which test fired it, and the sites nothing reaches.
- **Needs:** CPU only. **Size:** about a week. **Status:** done for the CPU tests that hand
  `cp_verify` a file: [coverage.md](coverage.md).

## 2. Can an altered proof make the verifier hash more than it planned?

- **Untested:** the suite's accounting test "runs on honest proofs alone. It does not show that
  an altered or forged proof cannot make the verifier hash more than it planned, and no other row
  tries it." `SUITE.md:190`
- **Plan:** for each altered copy, log the hash calls the verifier counted next to the plan's
  number from `cp_verify -plan accounting`.
- **Needs:** CPU only. **Size:** days. **Status:** done for 2,137 altered copies of the small
  stored proof, none above the plan: [hash-calls.md](hash-calls.md). The verifier prints no count
  for a refused proof, so this needed a counting copy of it. Forged proofs are still open.

## 3. The digests only one verifier reads

- **Untested:** in two Merkle trees the raw proof carries 276 digests that `cp_verify` hashes and
  `verify` never reads. For 15 or 16 of them the parsed file has no matching entry. The authors
  expect the parser to reject an altered one, and say "that was not tried". Only four of the 276
  were ever altered in a raw proof. `lean/GAPS.md:318`, `lean/GAPS.md:321`, `lean/GAPS.md:336`
- **Also untested:** "No test compares the parser's reading with `cp_verify`'s."
  `lean/GAPS.md:265`
- **Plan:** alter each of the 276 digests in the stored full-size proof and run both `cp_verify`
  and the released parser on each copy. A copy the parser lets through and `cp_verify` refuses
  would be the first single input on which the two roads part.
- **Needs:** CPU for the first stage. A Lean box only if the parser lets one through.
  **Size:** days. **Status:** first stage done: one bit turned in each of the 276 and in their
  87 first copies, and both `cp_verify` and the parser refused all 363:
  [two-readers.md](two-readers.md). The parser let none through, so no Lean box was needed.

## 4. Do the two verifiers agree?

- **Untested:** "Nothing here says that the two verifiers agree on any file", and "the tests that
  tie the two sides are few". `lean/GAPS.md:271`, `lean/GAPS.md:263`
- **Constraint:** only full size counts. "`verify` rejects the small example's files, so no run
  at the small size can count." `lean/GAPS.md:131`
- **Plan:** an alteration tool that names places by kind of item, about 100 altered copies of the
  stored full-size proof, both verifiers on each, and an agreement table.
- **Needs:** CPU for the `cp_verify` column; a Lean box for the Lean column, at 19 to 39 minutes a
  call. **Size:** weeks, mostly waiting.

## 5. A cheating prover anyone can rerun

- **Untested:** "No row on this page gives `cp_verify` a proof made by a cheating program."
  `SUITE.md:181`. The lying proofs the authors tried are few in kind, and "none comes from a
  prover built to search for a false proof that passes". `lean/GAPS.md:391`. Their programs and
  files "are not in this repository, so these trials cannot be repeated from it".
  `lean/GAPS.md:407`
- **Known bad result to start from:** three families of false claims were accepted in toy tests
  of the proof library, and no released test puts a cheating prover to the rules that closed
  them. `docs/limits-all-rows.tsv:1416` (row RES-51)
- **Plan:** one lie per untested check of `SUITE.md:183` to `SUITE.md:188`, first at toy size on
  CPU with the `blocks/` library, then on the small model.
- **Needs:** CPU for toy size; one H100 for the small model; a Lean box for full-size verdicts.
  **Size:** weeks. By the authors' own account this is the most important gap. It is last here
  only because it costs the most.

## Cheap extras

- **The approximate range check's own test.** `verifier/tests/tail_twin_test.cpp` is run by no
  suite row; "a reader builds by hand". `SUITE.md:188`. CPU, hours. Part of Phase 4.
- **Two parameter-file forms nobody ran,** one of which `cp_commit` rejects and `cp_verify` does
  not. `docs/limits-all-rows.tsv:1053` (row PS-52). A planning call is CPU only.

## The register of limits

The authors keep a register of 1,421 limits. 54 rows are about soundness and are not confirmed on
the released programs. The filter, from the repository root:

```sh
grep -v '^#' docs/limits-all-rows.tsv | awk -F'\t' '$2 ~ /soundness/ && $6 != "yes"'
```

Sorted by theme, in our reading:

| Theme | Rows |
|---|---:|
| Steps where the programs differ from the paper proof, or rest on an assumption | 19 |
| How thinly the paper proofs and the code were compared, and how little was attacked | 11 |
| Provider-written files that `cp_verify` admits and no theorem covers | 9 |
| The Lean and ported verifiers against `cp_verify`; code kept in unchecked copies | 5 |
| What was run with hostile or cheating programs, and where | 4 |
| Bad results found in the library or in test controls | 3 |
| What a `YES` does not cover: serving, the committer, weights the request never reads | 3 |

For 40 of the 54 the column "does it hold of the released programs?" says "not known".
