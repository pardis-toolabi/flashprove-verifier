# Private note for the authors of trustless-ai/flashprove-onchain-verifier

Not sent. **Send this in private, and before anything of Phase 10 is published.** That
repository has no security policy and private vulnerability reporting is switched off there, so
there is no set way in. The careful order:

1. **First, a line that gives nothing away**, by whatever way reaches a maintainer (the
   project's README names a Telegram group; a maintainer's own address is better than a group):

   > I compared `fp-host` with `cp_verify` on altered parameter files and found one difference
   > that may bear on soundness. Nothing was accepted. Where can I send you the details in
   > private?

2. **Then the note below**, to whoever answers.
3. **Then wait** before publishing the Phase 10 page. How long is yours to choose; saying the
   time in the note is fair to them.

Everything here is in [results/second-verifier.md](../results/second-verifier.md).

---

**Subject:** `fp-host` admits parameter files that `cp_verify` refuses with `no-wrap-ledger-eps`

**What I found.** `cp_verify` requires eps < 2^48 for each of `eps1`, `eps2` and `epsF` and ends
`NO: no-wrap-ledger-eps` otherwise. `fp-host` has no such test and goes on. No proof was
accepted by anyone: I have no proof under such a file, and making one needs a prover.

**Versions.** Your repository at `fc30c96a42b0438306ba9c64542c1b433593595d`, `fp-host` built with
`cargo build --locked --release -p fp-host` (Rust 1.100.0; a musl build and a glibc build).
Reference: FlashProve 0.16.0, commit `9e2bdd8`, `bin/cp_verify` from `verifier/build.sh`.
x86-64 Ubuntu 24.04 in a container on an Apple Silicon Mac, so through a translator.

**To see it.** Copy `examples/accepted-proof/config` and change one line of `policy.txt`,
`eps1_hi 0`, to `eps1_hi 65536` (eps = 2^48 + 1). The same holds for `eps2_hi` and `epsF_hi`.

```
$ cp_verify -plan accounting <folder> 128
NO: no-wrap-ledger-eps                                   exit code 1
$ fp-host -plan accounting <folder> 128
PLAN ONLY: no proof was checked                          exit code 4
```

In a whole call on the stored proof files with that folder, `cp_verify` ends
`NO: no-wrap-ledger-eps` and `fp-host` goes on to the next test and ends `NO: model-statement`.

The edge is exact:

| `eps1_hi` | eps | `cp_verify` | `fp-host` |
|---:|---|---|---|
| 65535 | 2^48 - 2^32 + 1 | `PLAN ONLY` | `PLAN ONLY` |
| 65536 | 2^48 + 1 | `NO: no-wrap-ledger-eps` | `PLAN ONLY` |
| 134217727 | 2^59 - 2^32 + 1 | `NO: no-wrap-ledger-eps` | `PLAN ONLY` |
| 134217728 | 2^59 + 1 | `NO: policy-norm` | `NO: policy-norm` |

**Where it is in the reference.** `verifier/src/cp_verify.cpp`, in `runStage()`:

```cpp
// With five limbs, eps is in the equation for the square root's low 48 bits (vf_norm_digit_rows.h, E1).
if (residualStreamLimbs == 5) {
  for (int n = 0; n < 2; n++) need(h.eps[n] < (1ull << 48), "ledger-eps");
  need(h.epsF < (1ull << 48), "ledger-eps");
}
```

and `vf_norm_digit_rows.h:118`: "With eps < 2^48 (`no-wrap-ledger-eps`) and M <= 47 [...] no
term reaches 2^51."

**What I read and did not run.** I could not find the names of the conditions of that block
anywhere under `rust-verifier/fp-core/src/`: `ledger-eps`, `ledger`, `linear`, `clamp-keys`,
`U-xr`, `W-xr`, `guard-radix-FS`, `guard-radix-clamp`, `guard-flag-gate-clamp`
(`cp_verify.cpp`, lines 1484 to 1523). The block for the output head (`no-wrap-H-..`) is in
`stage_context.rs`. I may have missed another spelling. Only `ledger-eps` is shown by a run.

Six of those nine are built from constants of the verifier alone (`linear`, `clamp-keys`,
`U-xr`, `W-xr`, `guard-radix-FS`, `guard-flag-gate-clamp`): no parameter file can make them
fail, so their absence changes nothing. Two besides `ledger-eps` depend on the file and could
matter: `ledger` (`limbs * d * Ty^2 < 2^53`, which fails from a model width of 32,768 with four
limbs, while the shape checks admit up to 2^20) and `guard-radix-clamp` (MoE layers with the
clamp only). For `ledger` there is now a run: a planning call on the small example widened to
`d = 32,768`, with its `iota` lines refitted, ends `NO: no-wrap-ledger` in `cp_verify` and
`NO: w-shape-mW` in `fp-host`. So `fp-host` does not stop at that guard, but on that file it
refuses at a later check that `cp_verify` has too. I have not found a file that the guard alone
separates.

**What I do not know.** Whether a false claim can be proved once eps is that large. The
condition is there because the reference's argument needs it. I have not tried to use its
absence and do not mean to.

**Why I am writing in private.** The parameter file is written by the provider. A provider
could publish a commitment whose config `cp_verify` refuses and a verifier built on `fp-core`
takes up.

**What I plan.** To publish my comparison of the two programs, with this in it, after
<a date you choose>. Tell me if you need longer.
