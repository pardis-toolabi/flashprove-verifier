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
| `links-seam` | the same lie in the first of a chain of linked products (the `segments` toy): the tree holds a false product, the sumchecks run over the honest vectors | REJECT | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `last-round` | an honest proof whose last-round message is perturbed in the kernel of the linear form, so it passes the linear check but its re-encoding does not match the committed columns | REJECT | `BASE: the encoding of the masked message differs from the opened symbols at a listed position` |

Both cheats keep the hash chain honest: they commit a word in which `a_5 * b_5 != c_5`, but run
the sumcheck over the honest word, so the sumcheck closes. The lie surfaces only at the end of
the proximity test, where the opened columns of the committed word are checked against the linear
claim the sumcheck left behind. `links-seam` lies in the first link of a chain: the tree holds
the false product, and every sumcheck, also the later links', runs over the honest vectors. So it
also shows that a lie early in a chain is carried to the one proximity test that ends the whole
run. That BASE check is the one the
repository's stored forgeries name (`examples/protocol-toy-false-files/`, the `SEAM_*` and
`SEGMENTS_OTHER_CHAIN` files), reached now by a prover a reader can build and run, and confirmed
against the C++ verifier, which no released test does.

This refusal site is one of the 901 in the [Phase 4 map](coverage.md): `BASE` in the proximity
test. A byte-flip sweep (Phase 4) never reaches a `BASE` *linear-claim* refusal, because a flipped
byte breaks a hash first. A cheating prover reaches it on the first try.

## Which refusal site each lie reaches

The two seam lies are refused at the same source line, `blocks/iop/base_case.h:225`:

```
if (left != target_star + lambda * S.target)
  return V.ch.refuse("BASE: the masked message in the proof does not satisfy the linear claim");
```

That line is in the [Phase 4 map](coverage.md) of 901 refusal sites. There it is reached too:
the full verifier's altered-file tests fired it 223 times. So the cheating prover and the
released tests meet at one check, from opposite sides -- the tests by damaging a real proof, the
cheating prover by building a false one.

**The check right below it: reached now.** `base_case.h:243` is the last-round re-encoding
check:

```
if (symbol_at(cj, x, m[j].data(), r[j].data()) != masked)
  return V.ch.refuse("BASE: the encoding of the masked message differs from the opened symbols at a listed position");
```

It is the first of the six checks `SUITE.md` says no run has shown refusing a false proof
(`SUITE.md:183`). In the Phase 4 table its reach was **never**: no suite row and no byte-flip in
the 2,048-copy sweep made it fire. The `last-round` lie reaches it. The lie is an otherwise
honest proof whose sent last-round message carries a perturbation `d` with
`inner(single_rows_main_form, d) = 0`: the linear check at line 225 still holds, because `d` is
in the form's kernel, but the message no longer re-encodes to the committed columns, so this
check refuses it. It is the first run in this repository to show this check refusing a false
proof, and it refuses it.

Reaching it needs a message sent from inside `base_prove`, so the cheating prover copies
`base_prove` and `iopp_prove` (`blocks/iop/base_case.h`, `blocks/iop/iopp.h`) and changes one
marked block; a reader can diff the copies against the library to see that nothing else differs.

### Measured, not only read

The lines above come from the verifier's messages. `plans/phase8-coverage.toml` measures the
same thing the way Phase 4 did: the cheating prover is built with clang's coverage, the honest
control and each lie run as one call each, and `refusal-sites` reads which places fired. A place
counts as refusing only if it fires in a refused call and not in the accepted one.

| place | what it is | lies that fire it | in Phase 4's table |
|---|---|---|---|
| `blocks/iop/base_case.h:225` | the linear check | `seam-false-row`, `links-seam` | refused there too |
| `blocks/iop/base_case.h:243` | the last-round re-encoding check | `last-round` | **never fired** |
| `blocks/chain/session.h:65` | the session's verdict after a rejected chain | all three | **never fired** |
| `blocks/chain/rounds.h:867`, `:946` | the chain noting and reporting a refusal | all three | refused there too |
| `blocks/toy/product.h:371`, `blocks/toy/segments.h:270` | the toy verifiers passing the refusal on | by toy | not in `cp_verify` |

Seven places refuse something; two of them never fired in any of Phase 4's 4,803 calls. One is
the re-encoding check, as read above. The other, `session.h:65`, is not a check of its own: it
is where a verifier session answers "not accepted" after one of its chains was refused, a line
`cp_verify`'s calls never passed through.

The table is [`coverage-of-the-lies/`](coverage-of-the-lies/), once from the Mac container and
once from a GitHub machine; the two agree on every place. It covers the three lies of
`toy.cpp`.

The two commitments far from the code were measured the same way on 28 November. They fire
five refusal places: the linear check `base_case.h:225`, the chain's two refusal lines, the
session's verdict `session.h:65` and the toy verifier's own line. Those are the places the
seam lies fire, and nothing else. The table is
[`coverage-of-the-lies/far-from-the-code/`](coverage-of-the-lies/far-from-the-code/), from the Mac
container and from a GitHub machine, which agree.

### The later lies, measured the same way

The nine lies about key and leaf files and the three about whole proofs (below) were measured
on 27 November, each in a call of its own (`plans/phase8-coverage.toml`).

| lies | places that refuse | of them never fired in Phase 4 |
|---|---:|---:|
| the nine about key and leaf files | 19 | 0 |
| the three about whole proofs | 10 | 0 |

So these twelve reach no place that Phase 4's tests had not reached. They end where a damaged
file ends too: at the top-level check of a chain (`check_key.h:195`, "one-time chain: the
ranges"; `check.h:173`, "first chain: the links"; `check.h:209`, "second chain: a proximity
test"), at the BASE linear check (`base_case.h:225`), at an opening (`foldeq.h:778`) or at a
round's work (`rounds.h:516`). What they add is not a new place but another way of coming to
it: a file in which every hash is right and the statement is false. Phase 4's files came there
by damage.

It also says where toy lies stop. All 29 places are in the library `blocks/`. The checks that
Phase 4 found unreached lie mostly in `cp_verify`'s own files, on the model's layers, attention
and range checks, and no toy run enters those. Reaching them takes a lying prover for the real
format.

The tables are in [`coverage-of-the-lies/key-and-leaf/`](coverage-of-the-lies/key-and-leaf/)
and [`coverage-of-the-lies/whole-proof/`](coverage-of-the-lies/whole-proof/), once from the Mac
container and once from a GitHub machine; the two agree on every place.

## Refused by two verifiers, not one

FlashProve has second verifiers for the toy runs, written in Python
(`tests/new/second/toy_check.py` for the product run, `links_check.py` for the links run). They
call no code of the library `blocks/`: their formulas come from the format's text. Their mode
`--cheats` takes forged proofs as files and checks that both verifiers refuse each one at the
check named beforehand.

The cheating prover writes the three lies of `toy.cpp` as such files, and the second verifiers say:

| lie | named beforehand | the Python verifier | the C++ verifier |
|---|---|---|---|
| `seam-false-row` | D4 | `D4 (BASE: the linear check fails)` | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `last-round` | D5 | `D5 (BASE: a check at a position fails)` | `BASE: the encoding of the masked message differs from the opened symbols at a listed position` |
| `links-seam` | D4 | `D4 (BASE: the linear check fails)` | `BASE: the masked message in the proof does not satisfy the linear claim` |

Their last lines are `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` and
`links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED`.

So each lie is refused twice, by two programs that share no code, at the same check. For the
`last-round` lie that matters most: the check that nothing had reached is now shown to refuse a
false proof in both verifiers.

One limit. The second verifiers read only runs whose mask words are as long as the main words,
and `links_check.py` only runs of three links. So the three files are made at those sizes
(39,984, 39,600 and 61,760 bytes), not at the sizes of the first table. The lies are the same.

## An honest test: a lawful count at a repeated table row

One of the six untested checks is not about a lie at all. `SUITE.md` says no row tests "that
the verifier's lookup routines accept a lawful count at a repeated table row".

The lookup argument shows that every key is a row of a public table. The prover sends, for each
table row, how many keys it counts there. When a row's value stands in the table twice, a key
with that value may be counted at either copy. FlashProve's honest prover always picks the first
copy (`lkp_count()`, `blocks/iop/lkp.h`), so no test of the library ever shows the verifier
another lawful count. A verifier that refused one would turn away an honest prover written
differently.

`cheating-prover/lawful_count.cpp` runs the library's own lookup fixture "a table laid twice"
(rows 7, 8, 9, 10, each standing twice) with the library's own honest prover, changing only
where the counts stand:

| where the counts stand | counts moved | proof | verdict |
|---|---:|---:|---|
| at the first copy, as the honest prover does | 0 | 161,872 bytes | ACCEPT |
| at the later copy | 28 | 161,936 bytes | ACCEPT |
| split over both copies | 13 | 160,240 bytes | ACCEPT |

All three are true statements with a lawful count, the verifier accepts all three, and the three
proofs differ. So this untested claim holds on this fixture.

What it does not show: one fixture, one witness, and no unlawful count. A count moved to a row
with another value would be a lie; that is not tried here.

## A word far from the code

`SUITE.md` lists among the things no row tests: "That a commitment to a word far from the code
is refused, which is what the proximity test is for: the committer here always commits to a
codeword, so no test can commit to a word that is none."

The committer always commits to a codeword because the CPU engine encodes the rows itself.
`cheating-prover/far_from_code.cpp` lets it encode and then changes every second symbol of the
word before the Merkle tree is built over it. No hash is broken: the tree, the root and every
opening are of the changed word. Everything else is FlashProve's honest prover, called
unchanged, on an honest witness.

The code here has length 8,192 and 1,041 coefficients, so two codewords differ in at least 7,152
symbols. A changed row differs from its own codeword in 4,096 symbols and from every other
codeword in at least 3,056. No codeword is near it.

| what was committed | symbols changed | verdict | the check that refused it |
|---|---:|---|---|
| codewords (the honest control) | 0 | ACCEPT | |
| row `a` changed | 4,096 | REJECT | `BASE: the masked message in the proof does not satisfy the linear claim` |
| rows `a`, `b`, `c` changed | 12,288 | REJECT | the same |

So a commitment to a word far from the code is refused. It is refused at the end of the
proximity test, at the linear check of `base_case.h:225`: the positions drawn on the first word
hit changed symbols, those enter the claim on the next, shorter word, and that word cannot meet
it.

FlashProve's second verifier, in Python, refuses both commitments too, at the same check
(`D4 (BASE: the linear check fails)`), when it is given them as files at the size it reads.

Not tried: a word *near* the code, with a few symbols changed. A proximity test accepts such a
word by design when no drawn position hits a changed symbol; that would be no false accept, and
it is not the claim tested here.

## A lying committer: key files and leaf files

The lies above are judged by the toy runs' own verifiers. Key files and leaf files are judged by
`check_key()` and `check_entry()` (`blocks/frame/`), the routines that `cp_verify`'s stages
`key` and `leaf` call.

`cheating-prover/key_and_leaf.cpp` follows FlashProve's own tool for the toy instance
(`blocks/frame/handover_files.cpp`) step by step, with the same matrix and the same fixed
randomness. That tool builds the committed table and the proofs from two copies of the matrix.
A lying committer hands them different copies:

| lie | what is false | verdict | the check that refused it |
|---|---|---|---|
| `key-cell-outside` | one cell of the committed matrix is 4, just outside its range of -4 to 3; the range proof runs over the honest matrix | NO | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `key-fold-other-tail` | the row into which the key's proof folds the table's rows is sent with another random tail than that fold has | NO | the same |
| `key-other-combination` | the vector `W` that the key's proof sends as the combination of the claims' vectors is not that combination | NO | the same |
| `leaf-one-cell` | the leaf table's copy of the matrix differs from the first table in one cell | NO | the same |

The honest key file and leaf file are accepted.

The first and the last lie hand the tool's two users of the matrix different copies. The two in
the middle lie inside a step of the key's proof. The library asks the committer for the folded
row and for the combination through interfaces, so a thin wrapper stands in between, hands every
call on, and raises the first entry of what comes back by one. Each wrapper also runs once
without the lie: those keys are accepted, so it is the changed value and not the wrapper that is
refused.

FlashProve's second verifiers for key files and leaf files, in Python
(`tests/new/second/key_check.py` and `entry_check.py`), refuse all four files too, and say in
which test: the key with a cell outside its range and the key with a false combination at `D4`
in the test on the key's own rows, the key with another tail at `D4` in the test on the folded
row, the lying leaf at `D4` in the link's test. Their last line is
`4 false files, ALL REFUSED AS EXPECTED`.

### Two stored forgeries, made anew

The repository stores twelve forged files with these words: "The code that lies is not in this
repository, so the eleven files that such builds made cannot be made anew from it"
(`examples/protocol-toy-false-files/stored_false_test.py`).

The plan writes our files and compares them with the stored ones, byte for byte:

| our file | stored file | |
|---|---|---|
| the honest key file | `honest/key-and-entry/key.file` | the same bytes |
| the honest leaf file | `honest/key-and-entry/entry.file` | the same bytes |
| `leaf-one-cell` | `false/key-and-entry/entry.cheat-LINK_ONE_CELL.file` | **the same bytes** |
| `key-fold-other-tail` | `false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file` | **the same bytes** |
| `key-cell-outside` | `false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` | other bytes |

So two of the eleven could be made anew, bit for bit, by 26 November (the table of all twelve
is further down): our lying leaf file is the stored
`LINK_ONE_CELL` forgery, and our key with another tail is the stored `FOLDEQ_OTHER_ROW` forgery.
Nothing was searched for this. Each lie changes the first entry by one, the first thing one
would try, and the file came out identical. The same holds on the GitHub machine.

The key with a cell outside its range is the same kind of lie as the stored `WF_KEY_OUTSIDE`
(its description: "one cell of the committed matrix lies just outside its range") and is refused
with the same words, but it is not the same file: the authors' build changed another cell or
another value. We did not go looking for which.

## Five more lies about key and leaf files

Added on 27 November 2026, in `key_and_leaf.cpp`. Each was found by reading a stored forgery
against the honest file: where the two first part, and what the bytes there are. The program's
mode `map` prints what each part of the honest key file is, from the library's own list of what
it wrote.

| lie | what is false | verdict | the check that refused it |
|---|---|---|---|
| `key-other-sum` | in the step that batches the range proof's claims, the first message, the sum of the hiding polynomial, goes out one more than it is; the prover goes on with the true sum | NO | `BASE: the masked message in the proof does not satisfy the linear claim` |
| `key-lookup-wrong-table-root` | in every lookup of the range proof, the first root of the table's side goes out one more than it is | NO | the same |
| `key-lookup-wrong-key-root` | the same for the first root of the keys' side | NO | the same |
| `key-root-of-another-table` | the honest key with the root and the stored answers of the leaf file's table written over its own (bytes 8 to 232) | NO | `a nonce does not give the proof of work that its round asks for` |
| `leaf-bent-swap` | the honest leaf file with its two openings of stored tables swapped as blocks of bytes | NO | `the opened columns of the table do not lead to its root` |

FlashProve's Python verifiers refuse all nine key and leaf lies, each at the check named
beforehand, with one correction. For `key-lookup-wrong-key-root` we had named the test on the
table's own rows, and it is the range proof's own test: the keys' side of a lookup hangs on the
digits that the range proof itself sends, not on the matrix's cells. The log has the run with
the wrong guess and the run after it.

**`key-other-sum` is the stored `MEMBER_OTHER_SUM`, byte for byte.** The stored file parts from
the honest key at byte 161,400, in one byte, by plus one; the map shows that this is the first
of the 13 scalars of the batching step. `leaf-bent-swap` is the stored `BENT_SWAP` byte for
byte too. That one is no prover's work, and FlashProve's own script makes it as well
(`tests/new/second/files_check.py --bend`); ours finds the two openings another way, by a
wrapper that lies nowhere and writes down where each table's holder put its opening.

The lookup lies are not the stored `LKP_WRONG_ROOT`. That file parts from the honest key at
byte 400, where the table-side lie parts from it too, but with other values: the authors' wrong
root is not the root plus one, and what it is was not guessed at.

## What the honest code will not do

Twice on 27 November the library ended the process when asked to carry a lie:

- **A wrong root in a lookup:**
  `psc.h:246: psc: the round polynomial does not sum to the running claim`. The same self-check
  as in the product run, above. A false claim at the start of a sum-check meets it too.
- **A batch proved on another table than the one named:**
  `lin.h:726: LIN: the keeper holds another table than the chain's first query names`.

So each of these lies needs something that the honest code is not. None of it edits the
checkout:

- [`psc_that_goes_on.h`](../cheating-prover/psc_that_goes_on.h): a copy of the sum-check
  without its self-check. Where a routine of the library calls the sum-check by name, that
  routine's header is read with the name standing for a routine of ours, which is the library's
  own except while a lie is made. For the fitted lie the copy also keeps the running claim as
  the verifier will have it.
- A table holder that gives its name as another table's.
- Copies of three routines with marked changes: `member_first_prove`, `make_key_under` (one line
  each) and the toy instance's `prove_batch` (five places). Each copy, without its lie, makes
  the library's own files byte for byte, and the programs check that on every run.

## Whole proofs

The lies so far are judged by the toy runs' verifiers or by the checkers of key and leaf files.
A proof file has more to it: three hash chains (the request's first chain, the chain that a
batch shares, the request's second chain), judged by `check_proof()` (`blocks/frame/check.h`).
That is the blocks' side of what `cp_verify`'s request stage runs, without a model.

`cheating-prover/whole_proof.cpp` follows FlashProve's tool for the toy instance's proofs
(`blocks/frame/handover_proof.cpp`) for its second batch: three requests on the leaf table.

| lie | what is false | request 0 | requests 1 and 2 |
|---|---|---|---|
| none: the honest batch | | accepted | accepted |
| `proof-false-target` | in request 0, second link, the target of one claim on the matrix goes out one more than the value; the prover is honest in all else | NO: `BASE: the masked message in the proof does not satisfy the linear claim` | **accepted**: they are honest, and the lie in their neighbour does not touch them |
| `proof-target-fitted` | the same false target, and the end value that the link's last sum-check shows is fitted so that every claim of the link holds; only the claim handed on to the test on the table is false | NO: the same message, **in the second chain** | **accepted** |
| `proof-on-another-matrix` | the whole batch is proved on the stored table of another matrix, under the honest leaf table's root and name | NO: `the opened columns of the table do not lead to its root` | NO, the same: the shared chain itself runs on the other table |

Our honest batch is the tool's own batch, byte for byte.

**Where each false target is caught.** `check_proof()` says where it stood when it refused:

| lie | where it is refused |
|---|---|
| `proof-false-target` | `first chain: the links` |
| `proof-target-fitted` | `second chain: a proximity test` |
| `proof-on-another-matrix` | `shared chain` |

The first lie leaves the link's own closing claim false, and the link's test finds it. The
fitted lie is built to get past exactly that: it moves the one value that the link shows so
that the link's closing claim holds for the verifier too. The whole first chain then passes,
and so does the shared chain. What is false is the claim that the link hands on, and the last
test, on the table's own rows in the second chain, refuses it. That test is there for this.

**`proof-false-target` is the stored `SEAM_FALSE_ROW`, byte for byte**, and its request 1 is the
stored `1.honest-neighbour-of-SEAM_FALSE_ROW.proof`. The stored forgery parts from the tool's
honest proof at byte 22,012, in a number that is one more. And the released `prove_batch()`
still carries what the lying build hung its lie on, an unused line:

```cpp
[[maybe_unused]] const bool lies = c == 0 && l == 1;
```

**`proof-target-fitted` is the stored `SEAM_V_FITTED`, byte for byte**, and its request 1 is
the stored honest neighbour of that file. The two stored forgeries with a false target are the
same up to byte 22,396, sixteen scalars behind the target: the place where the sum-check sends
its end value. The fit has one solution. The sum-check's closing claim reads
`<masks> = last - eps * end value` (`psc_rows()`, `blocks/iop/psc.h`), so the end value goes
out moved by (the verifier's last claim less the prover's own) / eps. That the bytes come out
the same says that this is what the authors' build did.

`proof-on-another-matrix` is refused with the words of the stored `SEAM_OTHER_MATRIX` and is
not that file: the authors' other matrix is not known. It matters for another reason. Of the
bad results in the authors' register (`docs/limits-all-rows.tsv`, row RES-51) the worst was
that "a claim passed on another matrix than the committed one". This is a prover anyone can
run that tries exactly that against the released checker, and it is refused.

### The Python verifier for whole proofs

FlashProve has a second verifier for whole proofs too (`tests/new/second/proof_check.py`), with
a mode `--cheats` for forged proofs. The file says that no script of the repository runs that
mode. The plan runs it on our three lies (28 November). For each lie it checks four things: its
own words, `check_proof()`'s words, whether the first chain alone refuses, and that the honest
request 1 of the same batch is accepted.

| lie | the Python verifier | `check_proof()` | the first chain alone |
|---|---|---|---|
| `proof-false-target` | `BASE: the linear check fails [in the first chain, the links' last test]` | `BASE: the masked message in the proof does not satisfy the linear claim` | refuses |
| `proof-target-fitted` | `BASE: the linear check fails [in the second chain, the test on the own rows' group]` | the same | passes |
| `proof-on-another-matrix` | `an opening does not lead to its root` | `the opened columns of the table do not lead to its root` | passes |

Its last line is `3 false proofs, ALL REFUSED AS EXPECTED`. The two verifiers agree on each
lie, also on the point that matters for the fitted one: the first chain alone lets it pass, and
it is the second chain that catches it. The honest neighbours are accepted by both.

That verifier tells a batch in which every request lies by the stored name `SEAM_OTHER_MATRIX`,
so the files are laid out under the stored names for it; `cheating-prover/expected-proofs.tsv`
gives our name beside each.

## The twelve stored forgeries: where each stands

FlashProve stores twelve forged files and says that the eleven made by lying builds "cannot be
made anew" from the repository.

| Stored file | Ours | |
|---|---|---|
| `key.cheat-FOLDEQ_OTHER_ROW` | `key-fold-other-tail` | **the same bytes** |
| `key.cheat-MEMBER_OTHER_SUM` | `key-other-sum` | **the same bytes** |
| `entry.cheat-LINK_ONE_CELL` | `leaf-one-cell` | **the same bytes** |
| `0.cheat-SEAM_FALSE_ROW` (a whole proof) | `proof-false-target` | **the same bytes** |
| `0.cheat-SEAM_V_FITTED` (a whole proof) | `proof-target-fitted` | **the same bytes** |
| `tiny.cheat-PSC_FALSE_TARGET` (product run) | `false-product` | **the same bytes** |
| `tiny-links.cheat-SEGMENTS_OTHER_CHAIN-0` (links run) | `links-second-sending` | **the same bytes** |
| `key.cheat-WF_KEY_OUTSIDE` | `key-cell-outside` | the same kind and the same refusal; another cell |
| `key.cheat-LKP_WRONG_ROOT` | `key-lookup-wrong-table-root` | the same kind and the same refusal; another wrong root |
| `key.cheat-KEY_ROOT_OF_ANOTHER_TABLE` | `key-root-of-another-table` | the same kind and the same refusal; another second table |
| `0.cheat-SEAM_OTHER_MATRIX` (a whole proof) | `proof-on-another-matrix` | the same kind and the same refusal; another matrix |
| `entry.cheat-BENT_SWAP` (the twelfth: a script's) | `leaf-bent-swap` | the same bytes; FlashProve's own script makes it too |

So seven of the eleven are made anew bit for bit, and each of the other four has a lie of the
same kind here that anyone can build and that is refused with the same words. With the three
whole proofs come the two honest proofs that FlashProve stores beside them, the same bytes too.

The sixth came on 28 November. The stored product file is described as "one product of the toy
run is false, so the sum-check starts from a false claim". `cheating-prover/false_product.cpp`
follows FlashProve's tool for the tiny run, raises `c[5]` by one, which is the place and the
change that FlashProve's own test still carries in a line no call reaches
(`blocks/toy/tests/run_test.cpp`), and lets the sum-check go on. It was made once, and the file
is the stored one. It is refused at the BASE linear check by the C++ verifier and, as `D4`, by
the Python verifier. `seam-false-row` remains as a lie of its own: the same false product, but
with the sum-check run over the honest vectors.

The seventh came the same day. The stored links file is described as "the second sending of the
first link's output has one entry raised by one, and the later links are proved honestly from
the changed vector". In the links run a link does not commit to its `x`: the request frame's
code switch sends the previous link's output once more, and the next link reads `x` from that
second sending. The code switch makes the copy through the engine's `with_entries()`, so
`cheating-prover/links_second_sending.cpp` subclasses the CPU engine and adds one changed entry
to that one call; no code of the code switch is copied. `segments_prove()` is copied with two
marked lines so that the later links are proved from the changed vector, and the copy, not
lying, makes the library's own proof byte for byte. Made once, with the first entry, the file is
the stored one. It is refused at the BASE linear check by the C++ verifier and, as `D4`, by the
Python verifier for the links run. So the argument that ties a re-sent message to the one sent
before (`blocks/iop/cs.h`) is put to a lie anyone can rerun, and holds.

## What has not been reached yet, and why

Of the six checks `SUITE.md` names, four are covered: the last-round re-encoding check, the
lawful count at a repeated table row and the word far from the code (all above), and the
approximate range check's own test, built and run in [Phase 4](coverage.md). Two remain:

- **One set of codes for a request's first chain and the shared chain.** `SUITE.md` says that
  without this check "a claim on another matrix was accepted in a test program".
  `proof-on-another-matrix` is a claim on another matrix and is refused, but at the table's
  opening, before that check is asked. A lie that reaches the check itself was not built.
- **A prover that retries its nonces** against a word mixed from two codewords. That is a search
  for a lucky proof, and it is not built here.

Also open:

- **The register's three families of false claims (row RES-51).** What the families led to at
  their worst is now tried by provers anyone can run, and refused: a key for a matrix with an
  entry out of range, a false target of a claim on the table, a claim on another matrix. The
  ways in that the register names are not tried: a public input that is in no query and is
  chosen after a challenge, and a public fact stated twice in two ways. Those need test
  programs in which a public input is left out of a chain's first query or is given twice, and
  none was written. So the register's own words still hold: no test here puts a cheating prover
  to the rules R0.4, R0.5, R13.5 and R14.9 as such.

## What this does not show

- **Toy size, synthetic data, CPU.** No model, and at most a toy matrix. A forgery of
  `cp_verify` on the real format (Phase 8 at the small model, needing a GPU) is a separate,
  larger task.
- **Seventeen lies and one honest test so far.** They are refused with four different messages of
  the checkers. Most end at one of them, the BASE linear check: that is where a false claim
  lands when every hash is right.
- **A refusal is not a theorem.** That the verifier refused these forgeries does not prove it
  refuses all of them. It does turn an untested check into a tested one, with a proof a reader
  can rebuild.
- **Each lie is the first one would try.** A value raised by one, a table swapped for another.
  None is a search for a proof that passes.
- **Two machines.** Eighteen of the nineteen lies have run in the Mac's translated container and on a
  GitHub machine with real x86-64 hardware and the SHA extensions: the same verdicts, and the
  same bytes wherever a file is compared with a stored one. The first run on the GitHub machine
  found a fault of ours, not of the library's: a comment with an apostrophe in the build script
  kept the newest program from being built. The log has both runs.

## Repeat it

```sh
machine/build-cheating-prover.sh
machine/container.sh python3 -m fpaudit run plans/phase0.toml plans/phase8-toy.toml
```
