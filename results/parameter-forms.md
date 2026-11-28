# Phase 11: two forms of the parameter file that nobody ran

The parameter file, `policy.txt`, is written by the model's provider: the one party with a
reason to cheat. FlashProve's verifier says of itself that it "accepts a wider range of
parameters than our own tools produce, and that wider range is untested"
(`verifier/README.md:293`).

The authors' register of limits names two forms in that range, row PS-52
(`docs/limits-all-rows.tsv:1053`): "Forms of a parameter file that `cp_verify` admits and that
have no row: two are known." And: "Both forms were read, not on the released programs, and no
such file was run." In the column "does it hold of the released programs?" the row says "not
known".

This phase runs them, as far as a CPU can.

## The short version

- **Both forms are admitted by the released `cp_verify`.** The row is right about it.
- **One row:** on the small model `cp_verify` plans a weight table of one row.
- **No batch:** at full size it plans 61 tables that have room for the key's test and a link
  and bear no batch. Below that room it refuses.
- **These are planning calls.** They show what the verifier admits. They do not show what a
  proof under such a file would be worth: making one takes the committer and a GPU.
- **The second form is about hiding, not soundness.** The row files it there, and so should a
  reader. See [below](#what-the-second-form-means).

## What was done

A planning call (`-plan`) reads the public files alone and checks no proof.
`tools/table_line_forms.py` writes 166 parameter files that differ from a released one in the
line `table`, and asks:

- `cp_verify -plan accounting`, the released verifier;
- `cp_frame -plan request`, FlashProve's own planning tool for the library
  (`blocks/frame/cp_frame.cpp`), built with the library's compile line. It prints how many
  batches a stored copy of the table bears. It knows the full-size shape only.

The line has six numbers, `table b n i m e w`: 2^b rows, a code of length 2^n, i entries of a
row's message, m random entries of a row (`docs/format/08-parameters.md`, 8.1).

## One row

"The first form is a weight table whose matrix has one row; the file's line has no lower bound
there. [...] At the full-size model's shape the sizes force at least 8 variables, so only a
far smaller model reaches this form."

The small example's line is `table 8 23 524288 65535 0 11`: 2^8 rows. With fewer rows each row
is longer, and the code must be longer than a row.

| Rows | Table line | `cp_verify` |
|---|---|---|
| 2^8, as released | `table 8 23 524288 65535 0 11` | `PLAN ONLY`, exit code 4 |
| 2^7 to 2^5 | n = 23, n as small as fits, n = 32 | `PLAN ONLY` for all nine |
| 2^4 to 2^1 | n = 23: a row is longer than the code | `NO: parameter-table-shape (policy)` |
| 2^4 to 2^1 | n as small as fits, n = 32 | `PLAN ONLY` for all eight |
| one | `table 0 23 134217728 65535 0 11` | `NO: parameter-table-shape (policy)` |
| **one** | **`table 0 31 134217728 65535 0 11`** | **`PLAN ONLY`, exit code 4** |
| **one** | **`table 0 32 134217728 65535 0 11`** | **`PLAN ONLY`, exit code 4** |

So a table of one row is planned like any other. Nothing in the planning call's last line sets
it apart.

## No batch

"The second form is a table with room for the key's test or a link, but for no batch.
`cp_commit` rejects such a file, and `cp_verify` does not."

The full-size example's line is `table 11 32 402653184 44040191 0 18`. Its fourth number, the
random entries of a row, is what gives a stored copy room: every test, link and batch opens
columns, and the random entries hide only so many. The fourth number was set to each value from
140 down to 1.

| Random entries | A stored copy bears | `cp_frame` | `cp_verify` |
|---|---|---|---|
| 44,040,191, as released | 688,127 batches of 64 columns | exit code 4 | `PLAN ONLY` |
| 140 to 120 | 1 batch of 61 columns | exit code 4 | `PLAN ONLY` |
| **119 to 59** | **no batch** | exit code 4 | **`PLAN ONLY`**, all 61 |
| 58 to 1 | no batch | exit code 7, a hiding condition is missed | `NO: parameters-not-admitted` |

Below 59 both programs give the reason: `hiding: table: columns that a stored copy's random
entries hide: 58 where 59 are needed`. So the verifier does refuse a table that has no room
even for the one-time test. From 59 to 119 there is room for that test and for no batch, and it
plans.

### What the second form means

Having read the row in full: this form is not a way to cheat a verifier. A table that bears no
batch can serve no request without opening more columns than its random entries hide, so a
provider who used it would give away something of its own weights. The row says so: "This form
is filed under hiding alone [...] That is a filing, not a finding that soundness and binding
are untouched." A verifier cannot tell from a proof whether the weights stayed hidden, which is
why the committer is the one that rejects it.

So "the committer rejects it and the verifier does not" is a division of work, not a hole.
What stays open is the row's last sentence: nobody has shown that soundness is untouched under
such a file.

## A by-product: what else `cp_verify` plans

[Phase 10](second-verifier.md) changed every number of the small example's parameter file, one
at a time, to ten values each: 2,869 files. `cp_verify` plans 242 of them. These are files that
the provider's own tools would not write and the verifier admits:

| Line | Changed files planned |
|---|---:|
| `stages ..` (the proximity tests' stages) | 121 |
| `group ..` (the codes of each group) | 27 |
| `work ..` (bits of proof of work) | 22 |
| `table` | 11 |
| `seed_lo`, `seed_hi` | 12 |
| `eps1`, `eps2`, `epsF` (both halves) | 15 |
| `kFM`, `C`, `s`, `theta`, `cap` | 22 |
| `MF`, `KF`, `slots`, `ranges-part`, `lidb`, `V` | 11 |
| the line `lidb` removed | 1 |

A planned file is not a weak file. `cp_verify` works out the error of every round from the
file and refuses one whose rounds do not meet the target (`security-bits`). This table says
only where the wider range is, around one example. The rows are in
`results/second-verifier/container-on-arm64/parameter-files.tsv`, column "first".

## On real hardware

On a GitHub machine (28 November) the plan gave the same answers as on the Mac: 166 files,
`cp_verify` plans 2 with a table of one row and 61 whose table bears no batch, and the port
differs from `cp_verify` on the same 5.

## What this does not show

- **No proof.** Nothing here was proved or verified under these files. A proof needs a key
  from `cp_commit` and a GPU, and `cp_commit` rejects the second form.
- **`cp_commit` was not run.** That it rejects the second form is the row's word. `cp_frame`
  stands in for the library's side and admits it, as the verifier does.
- **Planning is not the whole verifier.** A file that is planned could still be refused later,
  by a check on the proof.
- **Two examples.** One row was tried on the small model and no batch at full size, with the
  other lines as released.
- **A translated machine.** The run was made in the container on the Mac.

## Repeat it

```sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml plans/phase1.toml   # once
machine/container.sh python3 -m fpaudit run plans/phase11-table-line.toml
```

About a quarter of an hour. One row per file lands in the step's kept files, `forms.tsv`.
