# Phase 10: does a second implementation give `cp_verify`'s answer?

> **Not for publication yet.** One finding on this page could matter for the safety of someone
> else's project ([below](#the-port-admits-parameter-files-that-cp_verify-refuses)). Its authors
> have not been told. Until they have, this page and the files under
> `results/second-verifier/` stay private.

Four other projects build on `cp_verify` ([neighbours.md](neighbours.md)). Two of them wrote it
again in another language and trust the copy to say what `cp_verify` says. A copy that parts
from the original on some input is a second verifier with rules of its own.

This phase takes one such copy, the Rust port in
[`trustless-ai/flashprove-onchain-verifier`](https://github.com/trustless-ai/flashprove-onchain-verifier)
(commit `fc30c96`), and gives it every altered file we have, next to `cp_verify`. The port's
core is what that project compiles into a zkVM guest for an on-chain verifier. Its program
`fp-host` takes `cp_verify`'s command line, and its README says it matches the C++ reference
"byte for byte". Its own negative tests are a few dozen cases.

## The short version

- **On altered proofs the port and `cp_verify` agree, every time.** 2,662 calls on altered
  proofs, key files, leaf files and records: the same exit code and the same last line in all of
  them, and the same output byte for byte in 2,656.
- **Neither accepted anything the other refused.** Not in one of 4,806 calls.
- **The port's planning calls are broken.** `-plan request` and `-plan arrays` end
  `NOT CHECKED: internal-stage`, exit code 5, even on the unaltered released example.
  `cp_verify` ends them `PLAN ONLY`, exit code 4. This one cause is 2,055 of the 2,086 calls
  that differ.
- **Some refusals carry another name.** In 31 `-plan accounting` calls both refuse, under
  different names.
- **A bad parameter file gets no verdict from the port.** Where the library's reader refuses the
  parameter file, `cp_verify` says `NO` and the port says `NOT CHECKED`. The cause is one test
  turned round, and it is 1,088 of 2,870 altered parameter files. See
  [below](#a-bad-parameter-file-gets-no-verdict).
- **The port admits three parameter files that `cp_verify` refuses.** `cp_verify` requires
  eps < 2^48 so that no term of a norm's equations wraps round the field. The port has no such
  test. This is the one finding here that could matter for soundness, and only for the port.
  See [below](#the-port-admits-parameter-files-that-cp_verify-refuses).
- **At full size the port ran out of memory here.** It was killed at 7.5 GB, all this machine's
  container has. `cp_verify` takes 3.4 GB.

No proof was accepted by one and refused by the other, and none of this is about `cp_verify`.
It is about how far a copy can be trusted to stand in for it.

## What was done

1. **Build the port.** `machine/build-second-verifier.sh` clones it at the pinned commit and
   builds `fp-host` in a pinned Rust container. Two builds gave the same program.
2. **Ask both.** FlashProve's test scripts take the path of `cp_verify` as an argument. They
   get `tools/recording-cp-verify`, which runs the released `cp_verify`, hands its answer to the
   script, and then gives the same arguments to the port and keeps what it said. The script
   never sees the port's answer, so every script ends as it does without the port.
3. **Lay the answers side by side.** `tools/two_verifiers_table.py` sorts each call: the same
   output, the same verdict with other lines, differs.

The seconds that a stage took are left out of the comparison. Nothing else is.

## What the two said

| Test | What it alters | Calls | Same output | Same verdict, other lines | Differ |
|---|---|---:|---:|---:|---:|
| the honest small proof, twice, and a wrong ID | nothing | 3 | 2 | 1 | 0 |
| `altered-copies-10` | proof, key, leaf, request | 11 | 11 | 0 | 0 |
| `altered-copies-79` | one of each kind of item | 80 | 80 | 0 | 0 |
| `hostile-leaf-files` | the leaf file | 374 | 374 | 0 | 0 |
| `openings-left-out` | openings of the proof | 118 | 118 | 0 | 0 |
| `record-altered-sets` | the record | 30 | 24 | 6 | 0 |
| `byte-sweep` (ours) | one bit at 2,048 places of the proof | 2,049 | 2,049 | 0 | 0 |
| `extreme-files` | the public files, planning calls only | 2,141 | 51 | 4 | 2,086 |
| **all** | | **4,806** | **2,709** | **11** | **2,086** |

"Same verdict, other lines" is the port leaving out a line that `cp_verify` prints before its
last one: a progress line (`ok public inputs: ...`) in a call without `-q`, or the reason before
a refusal (`plan-layout: a line is neither a group's nor a block's`).

## The planning calls

FlashProve's `extreme_files_test.py` alters the public files (`KL.bin`, `layout.txt`, the
request, the token file) and makes planning calls on them. A planning call checks no proof.

| Call | Calls | `cp_verify` | The port | |
|---|---:|---|---|---|
| `-plan request ..` | 18 | `NO: KL-length` | the same | the same |
| `-plan request ..` | 1,941 | `NO: <name>`, exit code 1 | `NOT CHECKED: internal-stage`, exit code 5 | differ |
| `-plan request ..` | 114 | `PLAN ONLY`, exit code 4 | `NOT CHECKED: internal-stage`, exit code 5 | differ |
| `-plan accounting ..` | 37 | | the same exit code and last line | the same |
| `-plan accounting ..` | 19 | `NO: plan-layout` | `NO: plan-layout-read` | differ |
| `-plan accounting ..` | 7 | `NO: plan-layout` | `NO: plan-layout-reqframe` | differ |
| `-plan accounting ..` | 5 | `NO: KL-shift-range` (4), `NO: KL-norm` (1) | `NO: af-policy-sh` | differ |

**`-plan request` does not work in the port.** The 2,055 are not 2,055 disagreements. On the
released small example, with nothing altered:

```
$ bin/cp_verify -plan request $E/config/policy.txt $E/config/KL.bin 128 -layout $E/config/layout.txt -prompt $E/example.req -reply $E/example.y -q
PLAN ONLY: no proof was checked                          (exit code 4)
$ fp-host       (the same arguments)
NOT CHECKED: internal-stage                              (exit code 5)
```

The same with `-arrays` in place of `-layout`, and for `-plan arrays <config> 128`. `-plan
accounting` and `-plan id` work. A second build of the port, against glibc and not musl, did the
same, so it is not the way we built it. The 18 calls that agree are refused before the port
gets that far.

**Other names for a refusal.** In 31 calls both refuse with exit code 1, and the names differ.
The port prints `plan-layout-read` and `plan-layout-reqframe` where `cp_verify` prints
`plan-layout` with the reason on the line before. And where `KL.bin` is bad in two ways the two
programs name different ones, so they check in another order.

## A bad parameter file gets no verdict

Found by hand while looking at Phase 11's files, then traced in the source.

Take the small example's config and change line 32 of `policy.txt` from
`table 8 23 524288 65535 0 11` to `table 4 23 8388608 65535 0 11`: a table whose rows have more
entries than its code is long.

| | `cp_verify` | The port |
|---|---|---|
| `-plan accounting` | `NO: parameter-table-shape (policy)`, exit code 1 | `NOT CHECKED: internal-parameter-name`, exit code 5 |
| a whole call on the stored proof | `NO: parameter-table-shape (policy)`, exit code 1 | `NOT CHECKED: internal-stage`, exit code 5 |

The cause is one line. `cp_verify` (`verifier/src/cp_verify.cpp:892`):

```cpp
if (name.rfind("parameter-", 0)) refuse("internal-parameter-name");
refuse(name + " (policy)");
```

`rfind(prefix, 0)` is 0 when the name begins with the prefix. So this refuses with the internal
name only when the name does **not** begin with `parameter-`. The port
(`fp-core/src/verifier/stage_layout.rs:546`):

```rust
if name.starts_with("parameter-") {
    return Err(Refusal::internal("internal-parameter-name"));
}
```

The test is the other way round. So every parameter file that the library's reader refuses
ends, in the port, as a fault of the verifier and not as a refusal of the file.

This is the one difference that reaches a whole call, the kind the zkVM guest makes. Neither
program accepts. But `cp_verify` says the file is bad, and the port says nothing was verified,
which its own usage text tells the caller may be the machine's fault and worth a second try.

## Every number of the parameter file

`tools/parameter_file_sweep.py` changes each number of each line of the small example's
`policy.txt` to ten values (0, 1, one less, one more, twice, 2^16, 2^31, 2^32 - 1, 2^32, 2^40),
removes each line, doubles each line, and asks both verifiers for `-plan accounting` on every
file: 2,870 files. `cp_verify` plans 243 of them. On 1,733 the two say the same. On 1,137 they
differ:

| Files | `cp_verify` | The port | |
|---:|---|---|---|
| 1,088 | `NO: parameter-.. (policy)`, exit code 1 | `NOT CHECKED: internal-parameter-name`, exit code 5 | the turned-round test above |
| 35 | `NO: plan-layout` | `NO: plan-layout-diag l=4 m=0 names=["M3", ..] sizes=[(2731, 1536), ..]` | a refusal name with what looks like debugging output in it |
| 7 | `NO: plan-layout` | `NO: plan-layout-reqframe` | another name |
| 2 | `NO: plan-tau`, exit code 1 | exit code 101: `thread 'main' panicked at fp-core/src/verifier/stage_links.rs:332:17: plan-tau` | the port ends in a Rust panic (`sec 127`; `work smallness 1 ..`) |
| 2 | `NO: no-wrap-ledger-eps` | `NO: policy-norm-F` | another name |
| **3** | **`NO: no-wrap-ledger-eps`, exit code 1** | **`PLAN ONLY`, exit code 4** | **the port admits what `cp_verify` refuses** |

The 1,088 by `cp_verify`'s name: `parameter-stages-shape` 518, `parameter-group-shape` 278,
`parameter-range` 140, `parameter-line-order` 63, `parameter-table-shape` 36,
`parameter-one-mask-code` 28, `parameter-own-code` 24, `parameter-line-missing` 1.

## The port admits parameter files that `cp_verify` refuses

The three files set `eps1_hi`, `eps2_hi` or `epsF_hi` to 65536. Each `eps` is written as two
32-bit halves, so that makes eps = 2^48 + 1.

`cp_verify` refuses, in a planning call and in a whole call alike:

```
NO: no-wrap-ledger-eps
```

It is one of a block of no-overflow conditions in `runStage()`
(`verifier/src/cp_verify.cpp:1520`):

```cpp
// With five limbs, eps is in the equation for the square root's low 48 bits (vf_norm_digit_rows.h, E1).
if (residualStreamLimbs == 5) {
  for (int n = 0; n < 2; n++) need(h.eps[n] < (1ull << 48), "ledger-eps");
  need(h.epsF < (1ull << 48), "ledger-eps");
}
```

`vf_norm_digit_rows.h:118` says what it is for: "With eps < 2^48 (`no-wrap-ledger-eps`) and
M <= 47 [...] no term reaches 2^51." The verifier checks equations in a field of about 2^64
elements. They stand for equations between whole numbers only as long as no term wraps round.

The port plans all three files. Checked afterwards by hand, twice, with two builds of the port:

| `eps1_hi` | eps | `cp_verify` | The port |
|---:|---|---|---|
| 65535 | 2^48 - 2^32 + 1 | `PLAN ONLY` | `PLAN ONLY` |
| 65536 | 2^48 + 1 | `NO: no-wrap-ledger-eps` | `PLAN ONLY` |
| 134217727 | 2^59 - 2^32 + 1 | `NO: no-wrap-ledger-eps` | `PLAN ONLY` |
| 134217728 | 2^59 + 1 | `NO: policy-norm` | `NO: policy-norm` |

So for eps from 2^48 up to 2^59 the port goes on where `cp_verify` stops. In a whole call on
the stored proof with such a config, `cp_verify` ends `NO: no-wrap-ledger-eps` and the port
goes on to the next test and ends `NO: model-statement`, because the stored proof was made
under another config.

**Read in the port's source, not run:** the names of that whole block of conditions do not
occur in it. `ledger-eps`, `ledger`, `linear`, `clamp-keys`, `U-xr`, `W-xr`, `guard-radix-FS`,
`guard-radix-clamp` and `guard-flag-gate-clamp` are in `cp_verify.cpp` between lines 1484 and
1523 and nowhere under `rust-verifier/fp-core/src/`. The matching block for the output head
(`no-wrap-H-..`) is there. Only `ledger-eps` was shown by a run.

**Which of the others can matter (28 November).** A guard can only let a file through if some
file can make it fail. `tools/no_wrap_guards.py` reads the verifier's constants from the
checkout and evaluates each guard as `cp_verify` writes it (plan step `no-wrap-guards`). The
bound on a committed cell is fixed, `Ty = 2^18` from `LBZ` ("No parameter changes that",
`cp_verify.cpp:1528`), and so are the clamp and weight bounds.

| guard | built from | for every file |
|---|---|---|
| `linear` | constants only | holds, 18 bits to spare |
| `clamp-keys` | constants only | holds, 9 bits |
| `U-xr` | constants only | holds, 17 bits |
| `W-xr` | constants only | holds, 18 bits |
| `guard-radix-FS` | constants only | holds, 8 bits |
| `guard-flag-gate-clamp` | constants only | holds, 7 bits |
| `ledger-eps` | the file's eps, with five stream limbs | **fails for eps from 2^48: shown above** |
| `ledger` | the file's model width d and number of stream limbs | **fails from d = 32,768 (four limbs) or 26,215 (five); the shape rules admit d up to 2^20** |
| `guard-radix-clamp` | the file's d and the scale exponents in `KL.bin`; MoE layers with the clamp of line `rcl` only | depends on the file |

So six of the nine missing guards could not let anything through in any case: their absence
in the port changes nothing. Three can. One of them was shown by a run. `ledger` is not shown:
a file with a model width that large passes the shape checks only with heads, layout and
`KL.bin` that fit it, and none was made. That `cp_verify` refuses such a width is read in its
source; that the port would plan it is inferred from the missing name. `guard-radix-clamp` is
not shown either.

One cheap way in was tried (plan step `wider-models`). The guards run before the layout is
parsed, so the small example's policy was made wider and nothing else changed: `d = 4 dh` for
`dh` from 128 to 16,384. Every width past the honest one is refused by both verifiers, with the
same words, before the guards: `NO: shape-call-R16b` up to `d = 32,768` (a lookup call's size
no longer fits the file's call lines) and `NO: forest-trees` at `d = 65,536`. Reaching `ledger`
needs those lines refitted to the width as well.

**Refitted, the guard is reached (plan step `wider-model-refitted`).** The file must state
`iota_q = n_q - dT` for each lookup call (FORMAT.md, row `shape-call-<call>`).
`tools/wider_model.py` sets `dh = 8192`, so `d = 32,768`, and refits the four `iota` lines that
`cp_verify` names, one at a time (`iota_1` 0 to 6, `iota_2` 0 to 6, `iota_3` 1 to 5, `iota_4` 0
to 6). These are planning calls; no proof is read. On the fitted file:

| verifier | last line |
|---|---|
| `cp_verify` | `NO: no-wrap-ledger` |
| the port | `NO: w-shape-mW` |

So the port does not stop at `ledger`: that is now shown by a run, not only read in its source.
It refuses the file a little later, at `w-shape-mW`, which is a check of `cp_verify`'s too
(`vf_weights_layout.h:127`: the weight matrix has more rows than allowed). For this file, then,
the missing guard changes the reason given, not the verdict. Whether some file of a width from
26,215 up passes that rows bound and the checks after it, so that `ledger` alone would keep
`cp_verify` from planning it, is not shown.

**What it means, and what it does not.**

- Nothing was accepted. No proof exists under such a file, and making one needs a prover.
- Whether a false claim can be proved when eps is that large is not known. The condition
  exists because the authors' argument needs it. That is a reason to keep it, not a proof that
  its absence can be used.
- The one who writes the parameter file is the provider. A provider could publish a commitment
  whose config `cp_verify` refuses outright and a verifier built on the port takes up.
- It is a matter for the port alone. `cp_verify` does what its sources say.

**Because of this the page is not public.** The port has no security policy and private
reporting is switched off on its repository. Its authors should hear of it from the owner of
this repository, in private, before anything here is published.

## On real hardware

The plan ran again on a GitHub machine (28 November): real x86-64, two cores, 7.6 GB. The sweep
gave 512 copies instead of 2,048, because the port takes about twenty seconds of one core for
each and a GitHub job ends after six hours. The full-size step did not ask the port: below
16 GB it is not asked, because on 7.5 GB it was killed.

| | Mac container | GitHub machine |
|---|---|---|
| calls to both verifiers | 4,806 | 3,270 (1,536 fewer sweep copies) |
| the same output | 2,709 | 1,173 |
| the same verdict, other lines | 11 | 11 |
| differ | 2,086 | 2,086 |
| one accepted, the other refused | **0** | **0** |
| altered parameter files: planned by `cp_verify` / differ / one plans and the other not | 243 / 1,137 / 3 | 243 / 1,137 / 3 |

Every difference is in the planning calls and the parameter files, none in the sweep, so fewer
sweep copies change only the count of identical calls. The table of 2,870 altered parameter
files is the same on both machines, row for row, and the three files that the port plans and
`cp_verify` refuses are the same three. Phase 11 gave the same answers on both too
([parameter-forms.md](parameter-forms.md)).

## What this does not show

- **One copy.** The other re-implementation, in Bend 2, was not run. It has a fuzz test of its
  own against `cp_verify` and takes only the four published configurations.
- **The small model.** Every call uses the small stored example or a small test configuration.
  The port could not be asked about the full-size proof on this machine, so the 363 altered
  digests of [Phase 6](two-readers.md) were not given to it. A copy that walks two openings of
  a tree together would be most likely to differ there.
- **Altered files, not forgeries.** The cheating prover of [Phase 8](cheating-prover.md) works
  at toy size, on the library's own verifiers. Neither `cp_verify` nor the port reads its
  proofs.
- **A translated machine.** All of this ran in the container on the Mac. Both programs are
  deterministic and neither answer should depend on the processor, but it has not been
  repeated on real x86-64 hardware.
- **The host program, not the guest.** `fp-host` shares its core with the zkVM guest. The guest
  itself was not built or run.
- **Agreement is not correctness.** Where both refuse, both could be wrong together. This
  phase compares two programs; it proves nothing of either.

## Repeat it

```sh
machine/build-tools.sh
machine/build-second-verifier.sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml plans/phase1.toml   # once
machine/container.sh python3 -m fpaudit run plans/phase10-second-verifier.toml
machine/container.sh python3 -m fpaudit run plans/phase10-second-verifier-more.toml --only parameter-files
```

The first plan takes about an hour and a half on 8 translated cores; the bit sweep is an hour
of it. The parameter files take three minutes. One row per call lands in
`results/second-verifier/<machine>/calls.tsv`, one row per parameter file in
`parameter-files.tsv` beside it.
