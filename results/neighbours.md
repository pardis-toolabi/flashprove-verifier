# Neighbours: what four other projects tested

Read on 25 November 2026 from each project's README. This is what they say of themselves; none
of it was run here.

| Project | What it tested | What it leaves open |
|---|---|---|
| [`AbdelStark/fv-flashprove-bend-verifier`](https://github.com/AbdelStark/fv-flashprove-bend-verifier) | A new verifier in Bend 2. It agrees with FlashProve's `verify-on-bytes` on the four stored proofs. One fresh H100 proof passed both Bend and C++. A build target compares refusals with C++. | It compares with `verify-on-bytes`, which has no soundness theorem, not with the proved `verify`. Its README says a proof that a Bend accept implies a Lean accept "remains open". No forged proofs. |
| [`ai-verification-observatory/inference-proofs`](https://github.com/ai-verification-observatory/inference-proofs) | A neutral benchmark of proving cost, with a claim card for each system. | "Soundness and weight secrecy are not empirically tested." Every run has the evidence tier `reported`; the tier `reproduced` is reserved for reruns by others. |
| [`trustless-ai/flashprove-onchain-verifier`](https://github.com/trustless-ai/flashprove-onchain-verifier) | Contracts for an on-chain proof-verifier interface. A `no_std` Rust re-implementation of the verifier runs inside SP1, with parity checks against C++: a flipped proof byte or a wrong ID must come back `NO`. | One more verifier that has to agree with `cp_verify` on every file. |
| [`whyagents/flashprove-consumer-gpu`](https://github.com/whyagents/flashprove-consumer-gpu) | The prover ported to an RTX 5070 Ti with 12 small patches. Every proof is judged by an unchanged `cp_verify` from a separate checkout, with tampered inputs rejected. | Its whole safety argument is that verifier. Its README says the Lean verifier accepts only the full-size format, so its `YES` is the C++ verifier's alone. |

## What this means for this check

- **All four lean on `cp_verify`.** Two re-implement it and compare against it, one judges every
  proof with it, one benchmarks it. None tests it with proofs built to deceive.
- **Nobody has repeated the authors' runs independently.** The observatory has a tier for that
  and it is empty. Our Phase 1 and 2 log, on real hardware and from a clean machine, is such a
  repetition.
- **Altered-but-accepted is easy to hit by accident.** The observatory records one control in
  which a flipped bit landed in a proof file its verify command does not read, so verification
  still succeeded. An alteration tool has to know which bytes each verifier reads. That is
  target 3 in [targets.md](targets.md).
- **Forged proofs are still the open piece.** A kit of lying proofs with known expected verdicts
  would give all four projects shared test inputs.

## Since then: one of them was run

On 27 November 2026 the Rust port of the third project was built at commit `fc30c96` and given
the altered files of this check, next to `cp_verify`: [Phase 10](second-verifier.md). On altered
proofs it agrees with `cp_verify` every time. On the public files it does not. The first
project has since moved to `AbdelStark/flashprove-bend-verifier`; it was not run.
