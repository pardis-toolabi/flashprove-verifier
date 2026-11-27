# Label: what stands behind a FlashProve `YES`

For FlashProve 0.16.0, commit `9e2bdd8`. This page sorts the authors' own statements into four
boxes. Each line names the upstream file and line it comes from. The wording is ours, the claims
are theirs. Lines marked **checked here** are things this repository ran itself ([LOG.md](LOG.md)).

**The one thing to remember:** everything under "Proved in Lean" is about `verify`, the verifier
written in Lean. The program most people run is `cp_verify`, the C++ verifier. For it there are
tests only.

## Proved in Lean

All of this is about `verify`, not about `cp_verify`.

- `verify` accepts a proof of a false exact-match claim with probability at most about
  q/2^124 + 2^-101 after q hash queries. `guide/what-is-proved.md:46`
- Lean's kernel checked the proof. It rests on Lean's three standard axioms and on no conjecture
  about codes. `lean/THEOREM.md:158`
- A second kernel, written by others, accepted the soundness theorem. `lean/THEOREM.md:73`
- The theorem holds for every proof string, so neither the proof file nor the parser has to be
  trusted for soundness. `lean/THEOREM.md:245`, `tools/lean-verify/README.md:208`
- The runnable form of `verify` gives the same decision, with the same bound.
  `guide/what-is-proved.md:72`
- Under any other policy (clipped gap, for example) a second theorem says only that an accepted
  output meets that policy. `guide/what-is-proved.md:54`
- For a committer written in Lean, the committed weights are the ones put in, and the commitment
  cannot be opened to others. `guide/what-is-proved.md:112`
- For the Lean protocol, an honest proof is rejected with probability at most 2^-40, and zero
  knowledge holds within a stated bound. `lean/THEOREM.md:15`, `lean/THEOREM.md:20`

## Tested

- `cp_verify` and the CUDA prover are written to follow the protocol and are tested against it.
  `guide/what-is-proved.md:7`, `verifier/README.md:11`
- In the authors' timed runs `cp_verify` accepted all 1,851 honest proofs and refused all 249
  altered copies and calls. `guide/what-is-proved.md:251`, `guide/what-is-proved.md:253`
- The released `cp_verify` refused the 57 kept lying proofs (full size, synthetic weights, one
  commitment). `guide/what-is-proved.md:255`
- `verify` accepted all 47 honest proofs of its reference run. Of the 57 lying proofs it rejected
  54; at 3 the parser refused, which is no verdict. `lean/THEOREM.md:570`,
  `tools/lean-verify/README.md:225`
- On every proof file that both verifiers judged, they agreed. On three altered parsed files they
  disagreed. `guide/what-is-proved.md:269`, `lean/GAPS.md:339`
- The variety is small: 39 requests at 7 commitments. `lean/THEOREM.md:580`
- The recorded Lean runs used Lean files and a parser that differ from the released ones, and
  packages from a local mirror, not the public servers. `tools/lean-verify/README.md:214`,
  `tools/lean-verify/README.md:234`
- **Checked here,** on the released files, on a clean x86-64 machine with SHA extensions: the
  verifier builds; the four stored proofs are accepted; a wrong commitment ID is refused; the toy
  proofs pass; 10 and 79 altered copies are all refused. [LOG.md](LOG.md), phases 1 and 2.
- **Checked here:** the built `cp_verify` has the same SHA-256 on three unrelated machines.
  [results/phase2.md](results/phase2.md)
- **Checked here:** of the 105 rows of the CPU suite, 84 pass and none saw anything false
  accepted. 13 need files from a GPU, 5 need packages a bare machine lacks, and 2 do not pass on
  GitHub's machines for reasons that are not the verifier's. [results/phase2.md](results/phase2.md)

- **Checked here:** at the 276 digests that `cp_verify` hashes and `verify` never reads
  (`lean/GAPS.md`, 66), an altered raw proof is refused by `cp_verify` and by the parser in front
  of `verify`: 363 altered copies, all refused by both. The authors had tried four.
  [results/two-readers.md](results/two-readers.md)
- **Checked here:** none of 2,137 altered copies of the small stored proof made `cp_verify` hash
  more than it planned, which the suite says no test shows (`SUITE.md:190`).
  [results/hash-calls.md](results/hash-calls.md)

## Trusted

- The hash is modelled as a random oracle, with a second fixed hash assumed independent of it.
  In a run, BLAKE2b stands in. `guide/what-is-proved.md:57`, `tools/lean-verify/README.md:291`
- The figures `cp_verify` prints take a theorem on codes (ePrint 2025/2055, Theorem 4.6) as
  given. `guide/what-is-proved.md:81`, `verifier/README.md:204`
- Proof of work is counted by assumption: the weakest round has 128.00 bits with it and 96.23
  without, with no margin. `lean/THEOREM.md:1304`. **Checked here:** our own runs print the same
  two figures.
- That the C++ programs run the protocol that Lean checks rests on tests.
  `guide/what-is-proved.md:272`
- Compilers and hardware. For a Lean run also Lean's toolchain, a C compiler and the operating
  system. `guide/what-is-proved.md:276`, `tools/lean-verify/README.md:277`
- The parser in front of `verify` is outside Lean and nothing is proved of it. `lean/THEOREM.md:64`
- That the public files were fixed before the provider could tune them to the hash function:
  "that you grant". `guide/what-is-proved.md:289`
- The commitment ID must come from a party you trust, never from the files sent with a proof.
  `README.md:147`
- The authors' runs were made on their own machines; the logs are not independently reviewed and
  none was repeated elsewhere. `lean/THEOREM.md:635`

## Not covered

- Nothing is proved of `cp_verify`, of the CUDA prover or of the committer.
  `guide/what-is-proved.md:272`
- An accept by `verify` says nothing of `cp_verify` or of the prover.
  `tools/lean-verify/README.md:297`
- Nothing says the two verifiers agree on any file, and `verify` asks more than `cp_verify`.
  `lean/GAPS.md:271`, `lean/GAPS.md:232`
- No test gives `cp_verify` a proof made by a cheating program. The programs that made the lying
  proofs are not in the repository. `SUITE.md:181`, `lean/GAPS.md:407`
- Six named checks that no test exercises: the last-round re-encoding check, a commitment far
  from the code, one set of codes for the first and the shared chain, a repeated table row, nonce
  retries, and the approximate range check. `SUITE.md:183` to `SUITE.md:188`
- No list gives, for each kind of false input, the test that tries it. `SUITE.md:181`.
  **Checked here:** we made that list for the CPU tests that hand `cp_verify` a file. Of the 307
  named refusals that an input could reach, those tests make 26 fire (101 of all 901 places).
  Unit tests and GPU rows are not counted. [results/coverage.md](results/coverage.md)
- That the programs hide the weights is expected, not known. `guide/what-is-proved.md:30`
- Proofs are malleable: some bytes can be altered and the proof is still accepted.
  `lean/THEOREM.md:1286`
- The proofs are about the integer model, not the floating-point one. Any prefix of the output
  passes. Admitted scale files can switch off the model's blocks. `lean/THEOREM.md:1250`,
  `guide/what-is-proved.md:290`, `lean/THEOREM.md:229`
- Under a clipped-gap policy an accept "by itself bars little". `lean/THEOREM.md:1236`
- `cp_verify` accepts a wider range of parameters than the authors' tools produce, and that range
  is untested. `verifier/README.md:293`
- There has been no independent security audit. `guide/what-is-proved.md:277`
