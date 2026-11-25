# Log

Every command run for this check, oldest first: date, machine, exact command, exit code,
full last line and wall time. Pinned to FlashProve 0.16.0, commit `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c`.

This file is generated from `results/journal/` by `python3 -m fpaudit log`. Do not edit it by hand.
"As expected" means the exit code and the lines named in the plan (`plans/`) matched what
FlashProve's docs say. It never means more than that.

## Machines

### container-on-arm64

| | |
|---|---|
| recorded | 2026-11-25T16:43:56+00:00 |
| system | Ubuntu 24.04.5 LTS, Linux 6.12.54-linuxkit, x86_64 |
| CPU | VirtualApple @ 2.50GHz, 14 cores |
| memory | 37.1 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | yes: x86-64 code is translated on another CPU, so this is a rehearsal machine |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner

| | |
|---|---|
| recorded | 2026-11-25T16:46:12+00:00 |
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1014-aws, x86_64 |
| CPU | Intel(R) Xeon(R) 6975P-C, 2 cores |
| memory | 7.6 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


## Commands

### Phase 0 · The CPU has the SHA extensions — DIFFERS FROM THE DOCS

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-25T16:44:03+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | (empty) |
| wall time | 0.0 s |
| expected | exit code 0; last line matching `^sha_ni$` |
| full output | [results/transcripts/container-on-arm64/20261125T164403Z-phase0-sha-extensions.txt](results/transcripts/container-on-arm64/20261125T164403Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-25T16:44:03+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/container-on-arm64/20261125T164403Z-phase0-packages.txt](results/transcripts/container-on-arm64/20261125T164403Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-25T16:44:03+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/container-on-arm64/20261125T164403Z-phase0-compiler.txt](results/transcripts/container-on-arm64/20261125T164403Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-25T16:44:03+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 7.4 s |
| full output | [results/transcripts/container-on-arm64/20261125T164403Z-phase0-clone.txt](results/transcripts/container-on-arm64/20261125T164403Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T16:44:10+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261125T164410Z-phase0-commit.txt](results/transcripts/container-on-arm64/20261125T164410Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-25T16:44:21+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 42.6 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/container-on-arm64/20261125T164421Z-phase1-build.txt](results/transcripts/container-on-arm64/20261125T164421Z-phase1-build.txt) |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-25T16:45:03+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.2 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T164503Z-phase1-small-proof.txt](results/transcripts/container-on-arm64/20261125T164503Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T16:45:05+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `YES` |
| wall time | 14.4 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T164505Z-phase1-full-size-proof.txt](results/transcripts/container-on-arm64/20261125T164505Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-25T16:45:19+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.1 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T164519Z-phase1-small-proof-clipped-gap.txt](results/transcripts/container-on-arm64/20261125T164519Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-25T16:45:20+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 13.8 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T164520Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/container-on-arm64/20261125T164520Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-25T16:45:34+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.5 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/container-on-arm64/20261125T164534Z-phase1-wrong-id.txt](results/transcripts/container-on-arm64/20261125T164534Z-phase1-wrong-id.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-25T16:46:12+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T164612Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261125T164612Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-25T16:46:12+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T164612Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261125T164612Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-25T16:46:12+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T164612Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261125T164612Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-25T16:46:12+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.2 s |
| full output | [results/transcripts/github-hosted-runner/20261125T164612Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261125T164612Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T16:46:20+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner/20261125T164620Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261125T164620Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-25T16:46:20+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 54.1 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261125T164620Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261125T164620Z-phase1-build.txt) |


### Phase 2 · Toy proofs on CPU: the proof library's self-test — as expected

```sh
W=$(mktemp -d) && LOOK="$W/look" && echo "LOOK=$LOOK"
blocks/first_look.sh "${LOOK:?first run the line with mktemp}"
```

| | |
|---|---|
| when | 2026-11-25T16:46:29+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `/tmp/tmp.CMWa64smmY/look/bent.proof: 577340 bytes: an opening does not lead to its root` |
| wall time | 28.1 s |
| full output | [results/transcripts/container-on-arm64/20261125T164629Z-phase2-toy-proofs.txt](results/transcripts/container-on-arm64/20261125T164629Z-phase2-toy-proofs.txt) |


### Phase 2 · Ten altered copies of the small stored proof are all refused — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies" && echo "COPIES=$COPIES"
python3 examples/rejected-proofs/try_altered_copies.py bin/cp_verify "${COPIES:?first run the line with mktemp}"
```

| | |
|---|---|
| when | 2026-11-25T16:46:57+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 9.7 s |
| full output | [results/transcripts/container-on-arm64/20261125T164657Z-phase2-altered-copies-10.txt](results/transcripts/container-on-arm64/20261125T164657Z-phase2-altered-copies-10.txt) |


### Phase 2 · The longer table: 79 altered copies, one per kind of item — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies" && echo "COPIES=$COPIES"
python3 examples/rejected-proofs/try_altered_copies.py bin/cp_verify "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T16:47:07+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 70.4 s |
| full output | [results/transcripts/container-on-arm64/20261125T164707Z-phase2-altered-copies-79.txt](results/transcripts/container-on-arm64/20261125T164707Z-phase2-altered-copies-79.txt) |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-25T16:47:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.6 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T164715Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261125T164715Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T16:47:16+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 20.9 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T164716Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261125T164716Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-25T16:47:37+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.6 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T164737Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T164737Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-25T16:47:39+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 21.0 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T164739Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T164739Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-25T16:48:00+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.7 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261125T164800Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261125T164800Z-phase1-wrong-id.txt) |


### Phase 2 · List every test of the suite without running any — as expected

```sh
./run_suite.py all list-only --list
```

| | |
|---|---|
| when | 2026-11-25T16:48:17+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `171 rows, 0 of them taken (--taken), 603 minutes one after the other; 0 rows that only taken rows need are not listed; version word H821 leaves out 0 rows` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261125T164817Z-phase2-suite-list.txt](results/transcripts/container-on-arm64/20261125T164817Z-phase2-suite-list.txt) |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T16:49:40+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 7.8 s |
| full output | [results/transcripts/container-on-arm64/20261125T164940Z-phase2-suite-clone.txt](results/transcripts/container-on-arm64/20261125T164940Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && echo "work folder: $D/work" && ./run_suite.py cpu "$D/work"
```

| | |
|---|---|
| when | 2026-11-25T16:49:48+00:00 |
| machine | container-on-arm64 |
| exit code | 2 |
| last line | `run_suite.py: NOT CONFINED, nothing is run: this kernel gives no Landlock (Linux 5.13 or later, with Landlock among its security modules). To run the rows unconfined all the same, give --unconfined: each row may then write and remove wherever this account can, and signal this account's other processes` |
| wall time | 0.2 s |
| expected | exit code 77 |
| full output | [results/transcripts/container-on-arm64/20261125T164948Z-phase2-suite-cpu.txt](results/transcripts/container-on-arm64/20261125T164948Z-phase2-suite-cpu.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-25T16:53:17+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165317Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261125T165317Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-25T16:53:17+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165317Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261125T165317Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-25T16:53:17+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165317Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261125T165317Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-25T16:53:17+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 6.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165317Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261125T165317Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T16:53:23+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165323Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261125T165323Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-25T16:53:23+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 50.4 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261125T165323Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261125T165323Z-phase1-build.txt) |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-25T16:54:13+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.6 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T165413Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261125T165413Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T16:54:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 19.8 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T165415Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261125T165415Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-25T16:54:34+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.5 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T165434Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T165434Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-25T16:54:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 19.7 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T165436Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T165436Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-25T16:54:56+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.7 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261125T165456Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261125T165456Z-phase1-wrong-id.txt) |


### Phase 2 · Toy proofs on CPU: the proof library's self-test — as expected

```sh
W=$(mktemp -d) && LOOK="$W/look" && echo "LOOK=$LOOK"
blocks/first_look.sh "${LOOK:?first run the line with mktemp}"
```

| | |
|---|---|
| when | 2026-11-25T16:54:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `/tmp/tmp.WVfD1DrIWv/look/bent.proof: 577340 bytes: an opening does not lead to its root` |
| wall time | 31.3 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165456Z-phase2-toy-proofs.txt](results/transcripts/github-hosted-runner/20261125T165456Z-phase2-toy-proofs.txt) |


### Phase 2 · Ten altered copies of the small stored proof are all refused — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies" && echo "COPIES=$COPIES"
python3 examples/rejected-proofs/try_altered_copies.py bin/cp_verify "${COPIES:?first run the line with mktemp}"
```

| | |
|---|---|
| when | 2026-11-25T16:55:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 13.7 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165528Z-phase2-altered-copies-10.txt](results/transcripts/github-hosted-runner/20261125T165528Z-phase2-altered-copies-10.txt) |


### Phase 2 · The longer table: 79 altered copies, one per kind of item — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies" && echo "COPIES=$COPIES"
python3 examples/rejected-proofs/try_altered_copies.py bin/cp_verify "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T16:55:41+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 99.1 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165541Z-phase2-altered-copies-79.txt](results/transcripts/github-hosted-runner/20261125T165541Z-phase2-altered-copies-79.txt) |


### Phase 2 · List every test of the suite without running any — as expected

```sh
./run_suite.py all list-only --list
```

| | |
|---|---|
| when | 2026-11-25T16:57:20+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `171 rows, 0 of them taken (--taken), 603 minutes one after the other; 0 rows that only taken rows need are not listed; version word H821 leaves out 0 rows` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261125T165720Z-phase2-suite-list.txt](results/transcripts/github-hosted-runner/20261125T165720Z-phase2-suite-list.txt) |

