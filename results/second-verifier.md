# Phase 10: does a second implementation give `cp_verify`'s answer?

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
  turned round. See [below](#a-bad-parameter-file-gets-no-verdict).
- **At full size the port ran out of memory here.** It was killed at 7.5 GB, all this machine's
  container has. `cp_verify` takes 3.4 GB.

None of this is a false accept, and none of it is about `cp_verify`. It is about how far a copy
can be trusted to stand in for it.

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

How many parameter files this touches is the next step
(`plans/phase10-second-verifier-more.toml`): every number of every line altered, to both.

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
```

About an hour and a half on 8 translated cores; the bit sweep is an hour of it. One row per
call lands in `results/second-verifier/<machine>/calls.tsv`.
