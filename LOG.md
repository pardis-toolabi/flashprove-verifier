# Log

Every command run for this check, oldest first: date, machine, exact command, exit code,
full last line and wall time. Pinned to FlashProve 0.16.0, commit `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c`.

This file is generated from `results/journal/` by `python3 -m fpaudit log`. Do not edit it by hand.
"As expected" means the exit code and the lines named in the plan (`plans/`) matched what
FlashProve's docs say. It never means more than that.

## Machines

A name can stand for several machines: every run on GitHub gets a fresh one. A machine is
written down again whenever its hardware or system differs from the last one of that name,
so a command ran on the latest machine of its name recorded before it.

### container-on-arm64, from 2026-11-25T16:43:56+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 6.12.54-linuxkit, x86_64 |
| CPU | VirtualApple @ 2.50GHz, 14 cores |
| memory | 37.1 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | yes: x86-64 code is translated on another CPU, so this is a rehearsal machine |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T16:46:12+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1014-aws, x86_64 |
| CPU | Intel(R) Xeon(R) 6975P-C, 2 cores |
| memory | 7.6 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-share-2of4, from 2026-11-25T16:53:01+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V45 96-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-share-1of4, from 2026-11-25T16:53:02+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V45 96-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-share-4of4, from 2026-11-25T16:53:07+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1014-aws, x86_64 |
| CPU | Intel(R) Xeon(R) 6975P-C, 2 cores |
| memory | 7.6 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-share-3of4, from 2026-11-25T16:53:20+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | INTEL(R) XEON(R) PLATINUM 8573C, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T17:19:50+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T17:20:11+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V74 80-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T17:20:23+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T17:44:17+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V45 96-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### container-on-arm64-with-clang, from 2026-11-25T17:53:50+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 6.12.54-linuxkit, x86_64 |
| CPU | VirtualApple @ 2.50GHz, 14 cores |
| memory | 37.1 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | yes: x86-64 code is translated on another CPU, so this is a rehearsal machine |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T17:56:38+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V74 80-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T18:38:29+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1014-aws, x86_64 |
| CPU | Intel(R) Xeon(R) 6975P-C, 2 cores |
| memory | 7.6 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T18:38:49+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T18:40:36+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | AMD EPYC 9V45 96-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-with-clang, from 2026-11-25T18:40:38+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-with-clang, from 2026-11-25T20:41:34+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V74 80-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-25T21:12:36+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-with-clang, from 2026-11-26T16:56:46+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V45 96-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-26T17:04:48+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 9V45 96-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-26T17:14:00+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | Intel(R) Xeon(R) 6973P-C, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-26T17:18:35+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1017-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### container-on-arm64, from 2026-11-27T09:26:28+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 6.10.14-linuxkit, x86_64 |
| CPU | x86_64, 8 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | no |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-27T15:47:57+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-27T15:55:48+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | AMD EPYC 9V74 80-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### container-on-arm64-with-clang, from 2026-11-27T16:01:22+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 6.10.14-linuxkit, x86_64 |
| CPU | x86_64, 8 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | no |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-28T21:42:18+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1018-aws, x86_64 |
| CPU | Intel(R) Xeon(R) 6975P-C, 2 cores |
| memory | 7.6 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### container-on-arm64-with-clang, from 2026-11-28T21:42:33+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 6.12.54-linuxkit, x86_64 |
| CPU | VirtualApple @ 2.50GHz, 14 cores |
| memory | 37.1 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | yes: x86-64 code is translated on another CPU, so this is a rehearsal machine |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### container-on-arm64, from 2026-11-28T21:46:45+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 6.12.54-linuxkit, x86_64 |
| CPU | VirtualApple @ 2.50GHz, 14 cores |
| memory | 37.1 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | yes: x86-64 code is translated on another CPU, so this is a rehearsal machine |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-with-clang, from 2026-11-28T21:54:36+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | AMD EPYC 9V74 80-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-28T22:03:10+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | AMD EPYC 9V74 80-Core Processor, 2 cores |
| memory | 7.7 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### container-on-arm64-with-extras, from 2026-11-28T22:42:05+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 6.12.54-linuxkit, x86_64 |
| CPU | VirtualApple @ 2.50GHz, 14 cores |
| memory | 37.1 GiB |
| `sha_ni` in /proc/cpuinfo | no |
| translated | yes: x86-64 code is translated on another CPU, so this is a rehearsal machine |
| account | tester (uid 501), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-28T22:42:31+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1018-aws, x86_64 |
| CPU | Intel(R) Xeon(R) 6975P-C, 2 cores |
| memory | 7.6 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner-with-extras, from 2026-11-28T22:43:26+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1018-aws, x86_64 |
| CPU | Intel(R) Xeon(R) 6975P-C, 2 cores |
| memory | 7.6 GiB |
| `sha_ni` in /proc/cpuinfo | yes |
| translated | no |
| account | tester (uid 1001), umask 0022 |
| compiler | g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0 |


### github-hosted-runner, from 2026-11-29T08:58:55+00:00

| | |
|---|---|
| system | Ubuntu 24.04.5 LTS, Linux 7.0.0-1020-azure, x86_64 |
| CPU | AMD EPYC 7763 64-Core Processor, 2 cores |
| memory | 7.7 GiB |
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


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T16:53:01+00:00 |
| machine | github-hosted-runner-share-2of4 |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 8.0 s |
| full output | [results/transcripts/github-hosted-runner-share-2of4/20261125T165301Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner-share-2of4/20261125T165301Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T16:53:02+00:00 |
| machine | github-hosted-runner-share-1of4 |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 8.1 s |
| full output | [results/transcripts/github-hosted-runner-share-1of4/20261125T165302Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner-share-1of4/20261125T165302Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T16:53:07+00:00 |
| machine | github-hosted-runner-share-4of4 |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 7.4 s |
| full output | [results/transcripts/github-hosted-runner-share-4of4/20261125T165307Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner-share-4of4/20261125T165307Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --share 2/4; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T16:53:09+00:00 |
| machine | github-hosted-runner-share-2of4 |
| exit code | 1 |
| last line | `run_suite.py: 25 rows passed, 0 passed in part (status 77: their last lines say what was not run), 4 failed, 1 not run (1 of them only because a test said it could not run here), 0 left out under version word H821, 13 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 5796 s; the screens are in /tmp/tmp.jK0rfnJDYe/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.jK0rfnJDYe/work/build; the call chose 30 of the table's 173 rows` |
| wall time | 5796.1 s |
| expected | exit code 77 |
| full output | [results/transcripts/github-hosted-runner-share-2of4/20261125T165309Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner-share-2of4/20261125T165309Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner-share-2of4/20261125T165309Z-phase2-suite-cpu](results/kept/github-hosted-runner-share-2of4/20261125T165309Z-phase2-suite-cpu) |


### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --share 1/4; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T16:53:10+00:00 |
| machine | github-hosted-runner-share-1of4 |
| exit code | 0 |
| last line | `run_suite.py: 1 rows passed, 0 passed in part (status 77: their last lines say what was not run), 0 failed, 0 not run, 0 left out under version word H821, 13 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 4205 s; the screens are in /tmp/tmp.Yv1zLnOudy/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.Yv1zLnOudy/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 4205.2 s |
| expected | exit code 77 |
| full output | [results/transcripts/github-hosted-runner-share-1of4/20261125T165310Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner-share-1of4/20261125T165310Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner-share-1of4/20261125T165310Z-phase2-suite-cpu](results/kept/github-hosted-runner-share-1of4/20261125T165310Z-phase2-suite-cpu) |


### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --share 4/4; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T16:53:14+00:00 |
| machine | github-hosted-runner-share-4of4 |
| exit code | 1 |
| last line | `run_suite.py: 28 rows passed, 0 passed in part (status 77: their last lines say what was not run), 1 failed, 3 not run (3 of them only because a test said it could not run here), 0 left out under version word H821, 13 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 760 s; the screens are in /tmp/tmp.mbBDeHrkrb/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.mbBDeHrkrb/work/build; the call chose 32 of the table's 173 rows` |
| wall time | 760.6 s |
| expected | exit code 77 |
| full output | [results/transcripts/github-hosted-runner-share-4of4/20261125T165314Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner-share-4of4/20261125T165314Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner-share-4of4/20261125T165314Z-phase2-suite-cpu](results/kept/github-hosted-runner-share-4of4/20261125T165314Z-phase2-suite-cpu) |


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

### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T16:53:20+00:00 |
| machine | github-hosted-runner-share-3of4 |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 10.2 s |
| full output | [results/transcripts/github-hosted-runner-share-3of4/20261125T165320Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner-share-3of4/20261125T165320Z-phase2-suite-clone.txt) |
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


### Phase 2 · The CPU suite — as expected

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --share 3/4; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T16:53:30+00:00 |
| machine | github-hosted-runner-share-3of4 |
| exit code | 77 |
| last line | `run_suite.py: 30 rows passed, 1 passed in part (status 77: their last lines say what was not run), 0 failed, 1 not run (1 of them only because a test said it could not run here), 0 left out under version word H821, 13 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 798 s; the screens are in /tmp/tmp.CVbS5Oh9RZ/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.CVbS5Oh9RZ/work/build; the call chose 32 of the table's 173 rows` |
| wall time | 797.8 s |
| full output | [results/transcripts/github-hosted-runner-share-3of4/20261125T165330Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner-share-3of4/20261125T165330Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner-share-3of4/20261125T165330Z-phase2-suite-cpu](results/kept/github-hosted-runner-share-3of4/20261125T165330Z-phase2-suite-cpu) |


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


### Phase 4 · Build a coverage copy of cp_verify, outside bin/ — as expected

```sh
mkdir -p ~/coverage && cd verifier/src && export LC_ALL=C
build_word=$({ sha256sum * ../../prover/*/plan_rounds.h ../../prover/hiding/token_plan.h; cd ../../blocks && find . -type f -name '*.h' ! -path '*/tests/*' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
echo "build=$build_word"
g++ -O2 -fno-ipa-modref --coverage \
  -D_GLIBCXX_ASSERTIONS -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=3 -fstack-protector-strong -fstack-clash-protection \
  -ftrivial-auto-var-init=zero -fPIE -pie -Wl,-z,relro,-z,now,-z,noexecstack -fcf-protection=full \
  -std=c++17 -Wall -Wextra -Wuninitialized -Werror=unused-result -Wno-misleading-indentation -pthread \
  -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DBLK_COUNT_HASH_CALLS=1 -DSERVING_BUILD=1 -DDIGEST_WORDS=8 \
  -DVF_SOURCE_DIGEST="\"$build_word\"" -o ~/coverage/cp_verify cp_verify.cpp || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T17:02:24+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 50.4 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T170224Z-phase4-coverage-build.txt](results/transcripts/container-on-arm64/20261125T170224Z-phase4-coverage-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T170224Z-phase4-coverage-build` |


### Phase 4 · The coverage copy accepts the small stored proof — as expected

```sh
E=examples/accepted-proof
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T17:03:14+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `YES` |
| wall time | 2.4 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T170314Z-phase4-coverage-small-proof.txt](results/transcripts/container-on-arm64/20261125T170314Z-phase4-coverage-small-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T170314Z-phase4-coverage-small-proof` |


### Phase 4 · The coverage copy accepts the full-size stored proof — as expected

```sh
E=examples/full-size
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T17:03:17+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `YES` |
| wall time | 31.5 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T170317Z-phase4-coverage-full-size-proof.txt](results/transcripts/container-on-arm64/20261125T170317Z-phase4-coverage-full-size-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T170317Z-phase4-coverage-full-size-proof` |


### Phase 4 · Build the verifier as a unit, as the row build.verifier.unit does — as expected

```sh
S=~/coverage
mkdir -p ${S:?}/verifier-unit-f2 && cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 -DVF_SOURCE_DIGEST='"0000000000000000000000000000000000000000000000000000000000000000"' -DCP_VERIFY_AS_A_UNIT -c cp_verify.cpp -o ${S:?}/verifier-unit-f2/unit.o && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 ../tests/cp_configured_test.cpp ${S:?}/verifier-unit-f2/unit.o -o ${S:?}/verifier-unit-f2/cp_configured_test
```

| | |
|---|---|
| when | 2026-11-25T17:03:48+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | (empty) |
| wall time | 43.8 s |
| full output | [results/transcripts/container-on-arm64/20261125T170348Z-phase4-unit-object.txt](results/transcripts/container-on-arm64/20261125T170348Z-phase4-unit-object.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T170348Z-phase4-unit-object` |


### Phase 4 · Ten altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-25T17:04:32+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 22.1 s |
| full output | [results/transcripts/container-on-arm64/20261125T170432Z-phase4-altered-copies-10.txt](results/transcripts/container-on-arm64/20261125T170432Z-phase4-altered-copies-10.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T170432Z-phase4-altered-copies-10` |


### Phase 4 · 79 altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T17:04:54+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 162.1 s |
| full output | [results/transcripts/container-on-arm64/20261125T170454Z-phase4-altered-copies-79.txt](results/transcripts/container-on-arm64/20261125T170454Z-phase4-altered-copies-79.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T170454Z-phase4-altered-copies-79` |


### Phase 4 · 186 hostile leaf files, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/hostile_leaf_files_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T17:07:36+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `hostile_leaf_files_test.py: 186 changed sets, 372 calls: 186 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 174.4 s |
| full output | [results/transcripts/container-on-arm64/20261125T170736Z-phase4-hostile-leaf-files.txt](results/transcripts/container-on-arm64/20261125T170736Z-phase4-hostile-leaf-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T170736Z-phase4-hostile-leaf-files` |


### Phase 4 · 117 proofs with openings left out, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/openings_left_out_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T17:10:31+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `openings_left_out_test.py: 117 changed sets, 117 calls: 117 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 143.2 s |
| full output | [results/transcripts/container-on-arm64/20261125T171031Z-phase4-openings-left-out.txt](results/transcripts/container-on-arm64/20261125T171031Z-phase4-openings-left-out.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T171031Z-phase4-openings-left-out` |


### Phase 4 · 23 sets with altered records, against the coverage copy — as expected

```sh
W=$(mktemp -d)
D=examples/accepted-proof && python3 -B verifier/tests/record_altered_sets_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" $D/config $D/ivk $D/example.req $D/example.y $D/example.proof $(cat $D/ID.txt) ${W:?}/play
```

| | |
|---|---|
| when | 2026-11-25T17:12:54+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `record_altered_sets_test.py: 7 calls on the honest set and its unaltered copy, 23 altered sets: all as expected` |
| wall time | 53.9 s |
| full output | [results/transcripts/container-on-arm64/20261125T171254Z-phase4-record-altered-sets.txt](results/transcripts/container-on-arm64/20261125T171254Z-phase4-record-altered-sets.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T171254Z-phase4-record-altered-sets` |


### Phase 4 · Extreme parameter files, against the coverage copy — as expected

```sh
W=$(mktemp -d)/work
python3 -B verifier/tests/extreme_files_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" ${W:?} prover/tests/configurations/pinned_no_proof_of_work --jobs 8
```

| | |
|---|---|
| when | 2026-11-25T17:13:48+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `extreme_files_test.py: 2141 calls on 2073 files: planned 116, refused 2025, usage 0; fault 0, not-checked 0, slow 0, honest calls not as expected 0` |
| wall time | 190.4 s |
| full output | [results/transcripts/container-on-arm64/20261125T171348Z-phase4-extreme-files.txt](results/transcripts/container-on-arm64/20261125T171348Z-phase4-extreme-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T171348Z-phase4-extreme-files` |


### Phase 4 · Build the range check's own test by hand — as expected

```sh
cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -pthread -DDIGEST_WORDS=8 -DBLK_FIELD=2 -DBLK_HASH=1 -I . -I ../../blocks -I ../../prover ../tests/tail_twin_test.cpp -o ~/coverage/tail_twin_test || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T17:16:58+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 21.2 s |
| full output | [results/transcripts/container-on-arm64/20261125T171658Z-phase4-tail-twin-build.txt](results/transcripts/container-on-arm64/20261125T171658Z-phase4-tail-twin-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T171658Z-phase4-tail-twin-build` |


### Phase 4 · Run the range check's own test — as expected

```sh
~/coverage/tail_twin_test
```

| | |
|---|---|
| when | 2026-11-25T17:17:19+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `tail_twin_test: ok (9 provers at tau 24, each judged claim by claim; 2 with the reads sent behind the matrix; 36 tries at tau 8)` |
| wall time | 10.0 s |
| full output | [results/transcripts/container-on-arm64/20261125T171719Z-phase4-tail-twin-run.txt](results/transcripts/container-on-arm64/20261125T171719Z-phase4-tail-twin-run.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T171719Z-phase4-tail-twin-run` |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T17:19:50+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 9.3 s |
| full output | [results/transcripts/github-hosted-runner/20261125T171950Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner/20261125T171950Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --only ^tools\.lean_verify\.script$; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T17:19:59+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `run_suite.py: 0 rows passed, 0 passed in part (status 77: their last lines say what was not run), 1 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 136 s; the screens are in /tmp/tmp.FKyZ3XWWD9/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.FKyZ3XWWD9/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 135.7 s |
| expected | exit code 77 |
| full output | [results/transcripts/github-hosted-runner/20261125T171959Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner/20261125T171959Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T171959Z-phase2-suite-cpu](results/kept/github-hosted-runner/20261125T171959Z-phase2-suite-cpu) |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T17:20:11+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 8.8 s |
| full output | [results/transcripts/github-hosted-runner/20261125T172011Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner/20261125T172011Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --only ^tools\.lean_verify\.script$; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T17:20:20+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `run_suite.py: 0 rows passed, 0 passed in part (status 77: their last lines say what was not run), 1 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 131 s; the screens are in /tmp/tmp.V9B381VZkf/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.V9B381VZkf/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 130.9 s |
| expected | exit code 77 |
| full output | [results/transcripts/github-hosted-runner/20261125T172020Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner/20261125T172020Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T172020Z-phase2-suite-cpu](results/kept/github-hosted-runner/20261125T172020Z-phase2-suite-cpu) |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T17:20:23+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 9.3 s |
| full output | [results/transcripts/github-hosted-runner/20261125T172023Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner/20261125T172023Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --only ^tools\.lean_verify\.script$; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T17:20:32+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `run_suite.py: 0 rows passed, 0 passed in part (status 77: their last lines say what was not run), 1 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 137 s; the screens are in /tmp/tmp.NvO8F1KH6s/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.NvO8F1KH6s/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 136.6 s |
| expected | exit code 77 |
| full output | [results/transcripts/github-hosted-runner/20261125T172032Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner/20261125T172032Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T172032Z-phase2-suite-cpu](results/kept/github-hosted-runner/20261125T172032Z-phase2-suite-cpu) |


### Phase 4 · Work out which refusal site fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --coverage ~/coverage \
  --out "$FPAUDIT_REPO/results/coverage/$FPAUDIT_MACHINE" ~/coverage/calls/*
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T17:26:01+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 601.0 s |
| full output | [results/transcripts/container-on-arm64/20261125T172601Z-phase4-refusal-sites.txt](results/transcripts/container-on-arm64/20261125T172601Z-phase4-refusal-sites.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T172601Z-phase4-refusal-sites` |


### Phase 2 · The row's command by hand, then the size and end of lean.err — as expected

```sh
W=$(mktemp -d)/w
if ! command -v prlimit > /dev/null; then echo "not run: tools.lean_verify.script: prlimit (util-linux) is not on the PATH"; exit 77; fi; mkdir -p ${W:?} && tools/lean-verify/lean_verify_test.sh ${W:?}/play; status=$?
echo "--- kernel.core_pattern: $(cat /proc/sys/kernel/core_pattern)"
echo "--- core file limit of this shell: $(ulimit -c)"
d=$(sed -n 's/^work directory: //p' "$W/play/calls/floods.err")
echo "--- lean.err of the call floods: $(stat -c %s "$d/lean.err") bytes; the bound is 1048576"
echo "--- its last 200 bytes:"; tail -c 200 "$d/lean.err"
echo "--- the test's last line again:"; echo "exit code $status"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T17:37:09+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `exit code 0` |
| wall time | 365.9 s |
| full output | [results/transcripts/container-on-arm64/20261125T173709Z-phase2-lean-script-by-hand.txt](results/transcripts/container-on-arm64/20261125T173709Z-phase2-lean-script-by-hand.txt) |


### Phase 2 · A second checkout at the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T17:44:17+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 7.6 s |
| full output | [results/transcripts/github-hosted-runner/20261125T174417Z-phase2-lean-script-clone.txt](results/transcripts/github-hosted-runner/20261125T174417Z-phase2-lean-script-clone.txt) |
 (run in `..`)

### Phase 2 · The row's command by hand, then the size and end of lean.err — DIFFERS FROM THE DOCS

```sh
W=$(mktemp -d)/w
if ! command -v prlimit > /dev/null; then echo "not run: tools.lean_verify.script: prlimit (util-linux) is not on the PATH"; exit 77; fi; mkdir -p ${W:?} && tools/lean-verify/lean_verify_test.sh ${W:?}/play; status=$?
echo "--- kernel.core_pattern: $(cat /proc/sys/kernel/core_pattern)"
echo "--- core file limit of this shell: $(ulimit -c)"
d=$(sed -n 's/^work directory: //p' "$W/play/calls/floods.err")
echo "--- lean.err of the call floods: $(stat -c %s "$d/lean.err") bytes; the bound is 1048576"
echo "--- its last 200 bytes:"; tail -c 200 "$d/lean.err"
echo "--- the test's last line again:"; echo "exit code $status"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T17:44:25+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `exit code 1` |
| wall time | 126.4 s |
| expected | exit code 0; some line matching `^lean_verify_test\.sh: 344 calls: all as expected$` |
| full output | [results/transcripts/github-hosted-runner/20261125T174425Z-phase2-lean-script-by-hand.txt](results/transcripts/github-hosted-runner/20261125T174425Z-phase2-lean-script-by-hand.txt) |


### Phase 4 · Build a coverage copy of cp_verify with clang, outside bin/ — as expected

```sh
mkdir -p ~/coverage && cd verifier/src && export LC_ALL=C
build_word=$({ sha256sum * ../../prover/*/plan_rounds.h ../../prover/hiding/token_plan.h; cd ../../blocks && find . -type f -name '*.h' ! -path '*/tests/*' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
echo "build=$build_word"
clang++ --version | head -1
clang++ -O2 -fprofile-instr-generate -fcoverage-mapping \
  -D_GLIBCXX_ASSERTIONS -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=3 -fstack-protector-strong -fstack-clash-protection \
  -ftrivial-auto-var-init=zero -fPIE -pie -Wl,-z,relro,-z,now,-z,noexecstack -fcf-protection=full \
  -std=c++17 -Wall -Wextra -Wuninitialized -Werror=unused-result -Wno-misleading-indentation -pthread \
  -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DBLK_COUNT_HASH_CALLS=1 -DSERVING_BUILD=1 -DDIGEST_WORDS=8 \
  -DVF_SOURCE_DIGEST="\"$build_word\"" -o ~/coverage/cp_verify cp_verify.cpp || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T17:53:50+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 43.6 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T175350Z-phase4-coverage-build.txt](results/transcripts/container-on-arm64-with-clang/20261125T175350Z-phase4-coverage-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T175350Z-phase4-coverage-build` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T175350Z-phase4-coverage-build.%m.profraw` |


### Phase 4 · The coverage copy accepts the small stored proof — as expected

```sh
E=examples/accepted-proof
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T17:54:33+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `YES` |
| wall time | 2.5 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T175433Z-phase4-coverage-small-proof.txt](results/transcripts/container-on-arm64-with-clang/20261125T175433Z-phase4-coverage-small-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T175433Z-phase4-coverage-small-proof` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T175433Z-phase4-coverage-small-proof.%m.profraw` |


### Phase 4 · The coverage copy accepts the full-size stored proof — as expected

```sh
E=examples/full-size
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T17:54:36+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `YES` |
| wall time | 28.8 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T175436Z-phase4-coverage-full-size-proof.txt](results/transcripts/container-on-arm64-with-clang/20261125T175436Z-phase4-coverage-full-size-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T175436Z-phase4-coverage-full-size-proof` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T175436Z-phase4-coverage-full-size-proof.%m.profraw` |


### Phase 4 · Build the verifier as a unit, as the row build.verifier.unit does — as expected

```sh
S=~/coverage
mkdir -p ${S:?}/verifier-unit-f2 && cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 -DVF_SOURCE_DIGEST='"0000000000000000000000000000000000000000000000000000000000000000"' -DCP_VERIFY_AS_A_UNIT -c cp_verify.cpp -o ${S:?}/verifier-unit-f2/unit.o && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 ../tests/cp_configured_test.cpp ${S:?}/verifier-unit-f2/unit.o -o ${S:?}/verifier-unit-f2/cp_configured_test
```

| | |
|---|---|
| when | 2026-11-25T17:55:05+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | (empty) |
| wall time | 43.7 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T175505Z-phase4-unit-object.txt](results/transcripts/container-on-arm64-with-clang/20261125T175505Z-phase4-unit-object.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T175505Z-phase4-unit-object` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T175505Z-phase4-unit-object.%m.profraw` |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-25T17:55:14+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.0 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/container-on-arm64/20261125T175514Z-phase1-binary-digest.txt](results/transcripts/container-on-arm64/20261125T175514Z-phase1-binary-digest.txt) |


### Phase 4 · Ten altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-25T17:55:48+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 21.0 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T175548Z-phase4-altered-copies-10.txt](results/transcripts/container-on-arm64-with-clang/20261125T175548Z-phase4-altered-copies-10.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T175548Z-phase4-altered-copies-10` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T175548Z-phase4-altered-copies-10.%m.profraw` |


### Phase 4 · 79 altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T17:56:09+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 153.3 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T175609Z-phase4-altered-copies-79.txt](results/transcripts/container-on-arm64-with-clang/20261125T175609Z-phase4-altered-copies-79.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T175609Z-phase4-altered-copies-79` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T175609Z-phase4-altered-copies-79.%m.profraw` |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-25T17:56:38+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T175638Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261125T175638Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-25T17:56:38+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T175638Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261125T175638Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-25T17:56:38+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T175638Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261125T175638Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-25T17:56:38+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.5 s |
| full output | [results/transcripts/github-hosted-runner/20261125T175638Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261125T175638Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T17:56:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261125T175647Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261125T175647Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-25T17:56:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 59.5 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261125T175647Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261125T175647Z-phase1-build.txt) |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-25T17:57:46+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.8 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T175746Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261125T175746Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T17:57:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 21.3 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T175748Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261125T175748Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-25T17:58:09+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.8 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T175809Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T175809Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-25T17:58:11+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 21.4 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T175811Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T175811Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-25T17:58:33+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.8 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261125T175833Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261125T175833Z-phase1-wrong-id.txt) |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-25T17:58:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.0 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/github-hosted-runner/20261125T175833Z-phase1-binary-digest.txt](results/transcripts/github-hosted-runner/20261125T175833Z-phase1-binary-digest.txt) |


### Phase 4 · 186 hostile leaf files, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/hostile_leaf_files_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T17:58:43+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `hostile_leaf_files_test.py: 186 changed sets, 372 calls: 186 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 179.6 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T175843Z-phase4-hostile-leaf-files.txt](results/transcripts/container-on-arm64-with-clang/20261125T175843Z-phase4-hostile-leaf-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T175843Z-phase4-hostile-leaf-files` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T175843Z-phase4-hostile-leaf-files.%m.profraw` |


### Phase 4 · 117 proofs with openings left out, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/openings_left_out_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T18:01:42+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `openings_left_out_test.py: 117 changed sets, 117 calls: 117 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 85.3 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T180142Z-phase4-openings-left-out.txt](results/transcripts/container-on-arm64-with-clang/20261125T180142Z-phase4-openings-left-out.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T180142Z-phase4-openings-left-out` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T180142Z-phase4-openings-left-out.%m.profraw` |


### Phase 4 · 23 sets with altered records, against the coverage copy — as expected

```sh
W=$(mktemp -d)
D=examples/accepted-proof && python3 -B verifier/tests/record_altered_sets_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" $D/config $D/ivk $D/example.req $D/example.y $D/example.proof $(cat $D/ID.txt) ${W:?}/play
```

| | |
|---|---|
| when | 2026-11-25T18:03:08+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `record_altered_sets_test.py: 7 calls on the honest set and its unaltered copy, 23 altered sets: all as expected` |
| wall time | 47.0 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T180308Z-phase4-record-altered-sets.txt](results/transcripts/container-on-arm64-with-clang/20261125T180308Z-phase4-record-altered-sets.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T180308Z-phase4-record-altered-sets` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T180308Z-phase4-record-altered-sets.%m.profraw` |


### Phase 4 · Extreme parameter files, against the coverage copy — as expected

```sh
W=$(mktemp -d)/work
python3 -B verifier/tests/extreme_files_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" ${W:?} prover/tests/configurations/pinned_no_proof_of_work --jobs 8
```

| | |
|---|---|
| when | 2026-11-25T18:03:55+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `extreme_files_test.py: 2141 calls on 2073 files: planned 116, refused 2025, usage 0; fault 0, not-checked 0, slow 0, honest calls not as expected 0` |
| wall time | 85.2 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T180355Z-phase4-extreme-files.txt](results/transcripts/container-on-arm64-with-clang/20261125T180355Z-phase4-extreme-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T180355Z-phase4-extreme-files` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T180355Z-phase4-extreme-files.%m.profraw` |


### Phase 4 · Build the range check's own test by hand — as expected

```sh
cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -pthread -DDIGEST_WORDS=8 -DBLK_FIELD=2 -DBLK_HASH=1 -I . -I ../../blocks -I ../../prover ../tests/tail_twin_test.cpp -o ~/coverage/tail_twin_test || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T18:05:20+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 21.3 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T180520Z-phase4-tail-twin-build.txt](results/transcripts/container-on-arm64-with-clang/20261125T180520Z-phase4-tail-twin-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T180520Z-phase4-tail-twin-build` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T180520Z-phase4-tail-twin-build.%m.profraw` |


### Phase 4 · Run the range check's own test — as expected

```sh
~/coverage/tail_twin_test
```

| | |
|---|---|
| when | 2026-11-25T18:05:41+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `tail_twin_test: ok (9 provers at tau 24, each judged claim by claim; 2 with the reads sent behind the matrix; 36 tries at tau 8)` |
| wall time | 10.0 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T180541Z-phase4-tail-twin-run.txt](results/transcripts/container-on-arm64-with-clang/20261125T180541Z-phase4-tail-twin-run.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T180541Z-phase4-tail-twin-run` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T180541Z-phase4-tail-twin-run.%m.profraw` |


### Phase 4 · Work out which refusal site fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage/cp_verify \
  --out "$FPAUDIT_REPO/results/coverage/$FPAUDIT_MACHINE" ~/coverage/calls/*
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T18:05:51+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 105.0 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T180551Z-phase4-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261125T180551Z-phase4-refusal-sites.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T180551Z-phase4-refusal-sites` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T180551Z-phase4-refusal-sites.%m.profraw` |


### Phase 4 · Work out which refusal site fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage/cp_verify \
  --out "$FPAUDIT_REPO/results/coverage/$FPAUDIT_MACHINE" ~/coverage/calls/*
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T18:08:39+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 105.6 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T180839Z-phase4-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261125T180839Z-phase4-refusal-sites.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T180839Z-phase4-refusal-sites` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T180839Z-phase4-refusal-sites.%m.profraw` |


### Phase 4 · One bit turned at 2,048 places of the small stored proof — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/byte-sweep" --verifier "$FPAUDIT_REPO/tools/recording-cp-verify" \
  --set examples/accepted-proof --count 2048 --out "$FPAUDIT_KEEP/sweep.tsv"
```

| | |
|---|---|
| when | 2026-11-25T18:12:35+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `2048 altered copies: 2048 refused, 0 accepted, 0 otherwise` |
| wall time | 912.3 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T181235Z-phase4-byte-sweep.txt](results/transcripts/container-on-arm64-with-clang/20261125T181235Z-phase4-byte-sweep.txt) |
| kept files | [results/kept/container-on-arm64-with-clang/20261125T181235Z-phase4-byte-sweep](results/kept/container-on-arm64-with-clang/20261125T181235Z-phase4-byte-sweep) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T181235Z-phase4-byte-sweep` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T181235Z-phase4-byte-sweep.%m.profraw` |


### Phase 4 · Work out which refusal site fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage/cp_verify \
  --out "$FPAUDIT_REPO/results/coverage/$FPAUDIT_MACHINE" ~/coverage/calls/*
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T18:27:48+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 196.3 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T182748Z-phase4-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261125T182748Z-phase4-refusal-sites.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T182748Z-phase4-refusal-sites` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T182748Z-phase4-refusal-sites.%m.profraw` |


### Phase 4 · Work out which refusal site fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage/cp_verify \
  --out "$FPAUDIT_REPO/results/coverage/$FPAUDIT_MACHINE" ~/coverage/calls/*
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T18:33:29+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 186.2 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T183329Z-phase4-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261125T183329Z-phase4-refusal-sites.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T183329Z-phase4-refusal-sites` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T183329Z-phase4-refusal-sites.%m.profraw` |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T18:38:29+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 5.5 s |
| full output | [results/transcripts/github-hosted-runner/20261125T183829Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner/20261125T183829Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — as expected

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --only ^verifier\.psc_twin_test$; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T18:38:34+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `run_suite.py: 1 rows passed, 0 passed in part (status 77: their last lines say what was not run), 0 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 6 s; the screens are in /tmp/tmp.iYYzRopZDC/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.iYYzRopZDC/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 6.2 s |
| full output | [results/transcripts/github-hosted-runner/20261125T183834Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner/20261125T183834Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T183834Z-phase2-suite-cpu](results/kept/github-hosted-runner/20261125T183834Z-phase2-suite-cpu) |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T18:38:49+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 8.8 s |
| full output | [results/transcripts/github-hosted-runner/20261125T183849Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner/20261125T183849Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — as expected

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --only ^tools\.pack_layout\.refusals$; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T18:38:57+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `run_suite.py: 1 rows passed, 0 passed in part (status 77: their last lines say what was not run), 0 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 1 s; the screens are in /tmp/tmp.3xSa7jEZCz/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.3xSa7jEZCz/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 1.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T183857Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner/20261125T183857Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T183857Z-phase2-suite-cpu](results/kept/github-hosted-runner/20261125T183857Z-phase2-suite-cpu) |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T18:40:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 8.9 s |
| full output | [results/transcripts/github-hosted-runner/20261125T184036Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner/20261125T184036Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-25T18:40:38+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-25T18:40:38+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-packages.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-25T18:40:38+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-compiler.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-25T18:40:38+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-clone.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184038Z-phase0-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — DIFFERS FROM THE DOCS

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --only ^blocks\.tests$; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T18:40:45+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `run_suite.py: 0 rows passed, 0 passed in part (status 77: their last lines say what was not run), 1 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 3923 s; the screens are in /tmp/tmp.F5JOJ6pE3t/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.F5JOJ6pE3t/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 3937.8 s |
| expected | exit code 0 or 77 |
| full output | [results/transcripts/github-hosted-runner/20261125T184045Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner/20261125T184045Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T184045Z-phase2-suite-cpu](results/kept/github-hosted-runner/20261125T184045Z-phase2-suite-cpu) |


### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T18:40:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184046Z-phase0-commit.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184046Z-phase0-commit.txt) |


### Phase 4 · Build a coverage copy of cp_verify with clang, outside bin/ — as expected

```sh
mkdir -p ~/coverage && cd verifier/src && export LC_ALL=C
build_word=$({ sha256sum * ../../prover/*/plan_rounds.h ../../prover/hiding/token_plan.h; cd ../../blocks && find . -type f -name '*.h' ! -path '*/tests/*' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
echo "build=$build_word"
clang++ --version | head -1
clang++ -O2 -fprofile-instr-generate -fcoverage-mapping \
  -D_GLIBCXX_ASSERTIONS -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=3 -fstack-protector-strong -fstack-clash-protection \
  -ftrivial-auto-var-init=zero -fPIE -pie -Wl,-z,relro,-z,now,-z,noexecstack -fcf-protection=full \
  -std=c++17 -Wall -Wextra -Wuninitialized -Werror=unused-result -Wno-misleading-indentation -pthread \
  -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DBLK_COUNT_HASH_CALLS=1 -DSERVING_BUILD=1 -DDIGEST_WORDS=8 \
  -DVF_SOURCE_DIGEST="\"$build_word\"" -o ~/coverage/cp_verify cp_verify.cpp || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T18:40:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 71.2 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184046Z-phase4-coverage-build.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184046Z-phase4-coverage-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T184046Z-phase4-coverage-build` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T184046Z-phase4-coverage-build.%m.profraw` |


### Phase 4 · The coverage copy accepts the small stored proof — as expected

```sh
E=examples/accepted-proof
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T18:41:58+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `YES` |
| wall time | 4.4 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184158Z-phase4-coverage-small-proof.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184158Z-phase4-coverage-small-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T184158Z-phase4-coverage-small-proof` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T184158Z-phase4-coverage-small-proof.%m.profraw` |


### Phase 4 · The coverage copy accepts the full-size stored proof — as expected

```sh
E=examples/full-size
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T18:42:02+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `YES` |
| wall time | 40.2 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184202Z-phase4-coverage-full-size-proof.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184202Z-phase4-coverage-full-size-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T184202Z-phase4-coverage-full-size-proof` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T184202Z-phase4-coverage-full-size-proof.%m.profraw` |


### Phase 4 · Build the verifier as a unit, as the row build.verifier.unit does — as expected

```sh
S=~/coverage
mkdir -p ${S:?}/verifier-unit-f2 && cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 -DVF_SOURCE_DIGEST='"0000000000000000000000000000000000000000000000000000000000000000"' -DCP_VERIFY_AS_A_UNIT -c cp_verify.cpp -o ${S:?}/verifier-unit-f2/unit.o && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 ../tests/cp_configured_test.cpp ${S:?}/verifier-unit-f2/unit.o -o ${S:?}/verifier-unit-f2/cp_configured_test
```

| | |
|---|---|
| when | 2026-11-25T18:42:42+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | (empty) |
| wall time | 67.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184242Z-phase4-unit-object.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184242Z-phase4-unit-object.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T184242Z-phase4-unit-object` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T184242Z-phase4-unit-object.%m.profraw` |


### Phase 4 · Ten altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-25T18:43:49+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 39.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184349Z-phase4-altered-copies-10.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184349Z-phase4-altered-copies-10.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T184349Z-phase4-altered-copies-10` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T184349Z-phase4-altered-copies-10.%m.profraw` |


### Phase 4 · 79 altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T18:44:28+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 276.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184428Z-phase4-altered-copies-79.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184428Z-phase4-altered-copies-79.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T184428Z-phase4-altered-copies-79` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T184428Z-phase4-altered-copies-79.%m.profraw` |


### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-25T18:44:54+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 8.9 s |
| full output | [results/transcripts/github-hosted-runner/20261125T184454Z-phase2-suite-clone.txt](results/transcripts/github-hosted-runner/20261125T184454Z-phase2-suite-clone.txt) |
 (run in `..`)

### Phase 2 · The CPU suite — as expected

```sh
D=$(mktemp -d) && ./run_suite.py cpu "$D/work" --only ^prover\.coins_known_host_test$; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-25T18:45:02+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `run_suite.py: 1 rows passed, 0 passed in part (status 77: their last lines say what was not run), 0 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 9 s; the screens are in /tmp/tmp.cPY1rOaOtk/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.cPY1rOaOtk/work/build; the call chose 1 of the table's 173 rows` |
| wall time | 9.4 s |
| full output | [results/transcripts/github-hosted-runner/20261125T184502Z-phase2-suite-cpu.txt](results/transcripts/github-hosted-runner/20261125T184502Z-phase2-suite-cpu.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T184502Z-phase2-suite-cpu](results/kept/github-hosted-runner/20261125T184502Z-phase2-suite-cpu) |


### Phase 4 · 186 hostile leaf files, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/hostile_leaf_files_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T18:49:05+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `hostile_leaf_files_test.py: 186 changed sets, 372 calls: 186 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 846.6 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T184905Z-phase4-hostile-leaf-files.txt](results/transcripts/github-hosted-runner-with-clang/20261125T184905Z-phase4-hostile-leaf-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T184905Z-phase4-hostile-leaf-files` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T184905Z-phase4-hostile-leaf-files.%m.profraw` |


### Phase 4 · 117 proofs with openings left out, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/openings_left_out_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T19:03:11+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `openings_left_out_test.py: 117 changed sets, 117 calls: 117 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 442.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T190311Z-phase4-openings-left-out.txt](results/transcripts/github-hosted-runner-with-clang/20261125T190311Z-phase4-openings-left-out.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T190311Z-phase4-openings-left-out` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T190311Z-phase4-openings-left-out.%m.profraw` |


### Phase 4 · 23 sets with altered records, against the coverage copy — as expected

```sh
W=$(mktemp -d)
D=examples/accepted-proof && python3 -B verifier/tests/record_altered_sets_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" $D/config $D/ivk $D/example.req $D/example.y $D/example.proof $(cat $D/ID.txt) ${W:?}/play
```

| | |
|---|---|
| when | 2026-11-25T19:10:34+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `record_altered_sets_test.py: 7 calls on the honest set and its unaltered copy, 23 altered sets: all as expected` |
| wall time | 79.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T191034Z-phase4-record-altered-sets.txt](results/transcripts/github-hosted-runner-with-clang/20261125T191034Z-phase4-record-altered-sets.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T191034Z-phase4-record-altered-sets` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T191034Z-phase4-record-altered-sets.%m.profraw` |


### Phase 4 · Extreme parameter files, against the coverage copy — as expected

```sh
W=$(mktemp -d)/work
python3 -B verifier/tests/extreme_files_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" ${W:?} prover/tests/configurations/pinned_no_proof_of_work --jobs 8
```

| | |
|---|---|
| when | 2026-11-25T19:11:53+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `extreme_files_test.py: 2141 calls on 2073 files: planned 116, refused 2025, usage 0; fault 0, not-checked 0, slow 0, honest calls not as expected 0` |
| wall time | 368.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T191153Z-phase4-extreme-files.txt](results/transcripts/github-hosted-runner-with-clang/20261125T191153Z-phase4-extreme-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T191153Z-phase4-extreme-files` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T191153Z-phase4-extreme-files.%m.profraw` |


### Phase 4 · Build the range check's own test by hand — as expected

```sh
cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -pthread -DDIGEST_WORDS=8 -DBLK_FIELD=2 -DBLK_HASH=1 -I . -I ../../blocks -I ../../prover ../tests/tail_twin_test.cpp -o ~/coverage/tail_twin_test || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T19:18:01+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 31.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T191801Z-phase4-tail-twin-build.txt](results/transcripts/github-hosted-runner-with-clang/20261125T191801Z-phase4-tail-twin-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T191801Z-phase4-tail-twin-build` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T191801Z-phase4-tail-twin-build.%m.profraw` |


### Phase 4 · Run the range check's own test — as expected

```sh
~/coverage/tail_twin_test
```

| | |
|---|---|
| when | 2026-11-25T19:18:33+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `tail_twin_test: ok (9 provers at tau 24, each judged claim by claim; 2 with the reads sent behind the matrix; 36 tries at tau 8)` |
| wall time | 15.8 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T191833Z-phase4-tail-twin-run.txt](results/transcripts/github-hosted-runner-with-clang/20261125T191833Z-phase4-tail-twin-run.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T191833Z-phase4-tail-twin-run` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T191833Z-phase4-tail-twin-run.%m.profraw` |


### Phase 2 · The row's command by hand: 89 tests of the library blocks/ — as expected

```sh
W=$(mktemp -d)/w
python3 -B tests/new/run_new.py "$PWD" "$W" --jobs 8 --settings f2h1 --only tests --tests blocks/tests/TESTS
```

| | |
|---|---|
| when | 2026-11-25T20:38:59+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `run_new.py: passed: tests` |
| wall time | 630.8 s |
| full output | [results/transcripts/container-on-arm64/20261125T203859Z-phase2-blocks-tests-by-hand.txt](results/transcripts/container-on-arm64/20261125T203859Z-phase2-blocks-tests-by-hand.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-25T20:41:34+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-25T20:41:34+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-packages.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-25T20:41:34+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-compiler.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-25T20:41:34+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.9 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-clone.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204134Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T20:41:43+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204143Z-phase0-commit.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204143Z-phase0-commit.txt) |


### Phase 4 · Build a coverage copy of cp_verify with clang, outside bin/ — as expected

```sh
mkdir -p ~/coverage && cd verifier/src && export LC_ALL=C
build_word=$({ sha256sum * ../../prover/*/plan_rounds.h ../../prover/hiding/token_plan.h; cd ../../blocks && find . -type f -name '*.h' ! -path '*/tests/*' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
echo "build=$build_word"
clang++ --version | head -1
clang++ -O2 -fprofile-instr-generate -fcoverage-mapping \
  -D_GLIBCXX_ASSERTIONS -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=3 -fstack-protector-strong -fstack-clash-protection \
  -ftrivial-auto-var-init=zero -fPIE -pie -Wl,-z,relro,-z,now,-z,noexecstack -fcf-protection=full \
  -std=c++17 -Wall -Wextra -Wuninitialized -Werror=unused-result -Wno-misleading-indentation -pthread \
  -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DBLK_COUNT_HASH_CALLS=1 -DSERVING_BUILD=1 -DDIGEST_WORDS=8 \
  -DVF_SOURCE_DIGEST="\"$build_word\"" -o ~/coverage/cp_verify cp_verify.cpp || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T20:41:43+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 62.8 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204143Z-phase4-coverage-build.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204143Z-phase4-coverage-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T204143Z-phase4-coverage-build` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T204143Z-phase4-coverage-build.%m.profraw` |


### Phase 4 · The coverage copy accepts the small stored proof — as expected

```sh
E=examples/accepted-proof
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T20:42:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `YES` |
| wall time | 3.5 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204246Z-phase4-coverage-small-proof.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204246Z-phase4-coverage-small-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T204246Z-phase4-coverage-small-proof` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T204246Z-phase4-coverage-small-proof.%m.profraw` |


### Phase 4 · The coverage copy accepts the full-size stored proof — as expected

```sh
E=examples/full-size
~/coverage/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T20:42:49+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `YES` |
| wall time | 34.1 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204249Z-phase4-coverage-full-size-proof.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204249Z-phase4-coverage-full-size-proof.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T204249Z-phase4-coverage-full-size-proof` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T204249Z-phase4-coverage-full-size-proof.%m.profraw` |


### Phase 4 · Build the verifier as a unit, as the row build.verifier.unit does — as expected

```sh
S=~/coverage
mkdir -p ${S:?}/verifier-unit-f2 && cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 -DVF_SOURCE_DIGEST='"0000000000000000000000000000000000000000000000000000000000000000"' -DCP_VERIFY_AS_A_UNIT -c cp_verify.cpp -o ${S:?}/verifier-unit-f2/unit.o && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 ../tests/cp_configured_test.cpp ${S:?}/verifier-unit-f2/unit.o -o ${S:?}/verifier-unit-f2/cp_configured_test
```

| | |
|---|---|
| when | 2026-11-25T20:43:24+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | (empty) |
| wall time | 58.3 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204324Z-phase4-unit-object.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204324Z-phase4-unit-object.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T204324Z-phase4-unit-object` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T204324Z-phase4-unit-object.%m.profraw` |


### Phase 4 · Ten altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-25T20:44:22+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 32.6 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204422Z-phase4-altered-copies-10.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204422Z-phase4-altered-copies-10.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T204422Z-phase4-altered-copies-10` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T204422Z-phase4-altered-copies-10.%m.profraw` |


### Phase 4 · 79 altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T20:44:54+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 228.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204454Z-phase4-altered-copies-79.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204454Z-phase4-altered-copies-79.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T204454Z-phase4-altered-copies-79` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T204454Z-phase4-altered-copies-79.%m.profraw` |


### Phase 4 · 186 hostile leaf files, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/hostile_leaf_files_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T20:48:43+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `hostile_leaf_files_test.py: 186 changed sets, 372 calls: 186 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 688.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T204843Z-phase4-hostile-leaf-files.txt](results/transcripts/github-hosted-runner-with-clang/20261125T204843Z-phase4-hostile-leaf-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T204843Z-phase4-hostile-leaf-files` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T204843Z-phase4-hostile-leaf-files.%m.profraw` |


### Phase 4 · Build the counting copy of cp_verify, outside bin/ — as expected

```sh
mkdir -p ~/counting && cd verifier/src && export LC_ALL=C
build_word=$({ sha256sum * ../../prover/*/plan_rounds.h ../../prover/hiding/token_plan.h; cd ../../blocks && find . -type f -name '*.h' ! -path '*/tests/*' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
echo "build=$build_word"
g++ -O2 -fno-ipa-modref \
  -D_GLIBCXX_ASSERTIONS -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=3 -fstack-protector-strong -fstack-clash-protection \
  -ftrivial-auto-var-init=zero -fPIE -pie -Wl,-z,relro,-z,now,-z,noexecstack -fcf-protection=full \
  -std=c++17 -Wall -Wextra -Wuninitialized -Werror=unused-result -Wno-misleading-indentation -pthread \
  -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DBLK_COUNT_HASH_CALLS=1 -DSERVING_BUILD=1 -DDIGEST_WORDS=8 \
  -DVF_SOURCE_DIGEST="\"$build_word\"" -o ~/counting/cp_verify "$FPAUDIT_REPO/tools/counting-cp-verify.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T20:55:47+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 43.5 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T205547Z-phase4-counting-build.txt](results/transcripts/container-on-arm64/20261125T205547Z-phase4-counting-build.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T205547Z-phase4-counting-build` |


### Phase 4 · What the verifier plans to hash for this configuration — as expected

```sh
bin/cp_verify -plan accounting examples/accepted-proof/config 128
```

| | |
|---|---|
| when | 2026-11-25T20:56:30+00:00 |
| machine | container-on-arm64 |
| exit code | 4 |
| last line | `PLAN ONLY: no proof was checked` |
| wall time | 0.5 s |
| printed | `accounting:   planned for chains and openings: 151873 (not planned: hashing of public files and tables; words that a draw skips); it stands for q_V in the lines below` |
| full output | [results/transcripts/container-on-arm64/20261125T205630Z-phase4-planned-hash-calls.txt](results/transcripts/container-on-arm64/20261125T205630Z-phase4-planned-hash-calls.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T205630Z-phase4-planned-hash-calls` |


### Phase 4 · The honest small proof through the counting copy — as expected

```sh
E=examples/accepted-proof
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-25T20:56:31+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.2 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `accounting: hash calls: t, the prover's, is a free variable; q_V, the verifier's own in this run: 136088` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261125T205631Z-phase4-hash-calls-honest.txt](results/transcripts/container-on-arm64/20261125T205631Z-phase4-hash-calls-honest.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T205631Z-phase4-hash-calls-honest` |


### Phase 4 · Ten altered copies, against the counting copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-25T20:56:32+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 10.3 s |
| full output | [results/transcripts/container-on-arm64/20261125T205632Z-phase4-hash-calls-altered-10.txt](results/transcripts/container-on-arm64/20261125T205632Z-phase4-hash-calls-altered-10.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T205632Z-phase4-hash-calls-altered-10` |


### Phase 4 · 79 altered copies, against the counting copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T20:56:42+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 75.8 s |
| full output | [results/transcripts/container-on-arm64/20261125T205642Z-phase4-hash-calls-altered-79.txt](results/transcripts/container-on-arm64/20261125T205642Z-phase4-hash-calls-altered-79.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T205642Z-phase4-hash-calls-altered-79` |


### Phase 4 · One bit turned at 2,048 places, against the counting copy — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/byte-sweep" --verifier "$FPAUDIT_REPO/tools/recording-cp-verify" \
  --set examples/accepted-proof --count 2048 --out "$FPAUDIT_KEEP/sweep.tsv"
```

| | |
|---|---|
| when | 2026-11-25T20:57:58+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `2048 altered copies: 2048 refused, 0 accepted, 0 otherwise` |
| wall time | 474.1 s |
| full output | [results/transcripts/container-on-arm64/20261125T205758Z-phase4-hash-calls-byte-sweep.txt](results/transcripts/container-on-arm64/20261125T205758Z-phase4-hash-calls-byte-sweep.txt) |
| kept files | [results/kept/container-on-arm64/20261125T205758Z-phase4-hash-calls-byte-sweep](results/kept/container-on-arm64/20261125T205758Z-phase4-hash-calls-byte-sweep) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T205758Z-phase4-hash-calls-byte-sweep` |


### Phase 4 · 117 proofs with openings left out, against the coverage copy — as expected

```sh
T=$PWD && S=~/coverage && W=$(mktemp -d)
python3 -B verifier/tests/openings_left_out_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-25T21:00:11+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `openings_left_out_test.py: 117 changed sets, 117 calls: 117 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 361.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T210011Z-phase4-openings-left-out.txt](results/transcripts/github-hosted-runner-with-clang/20261125T210011Z-phase4-openings-left-out.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T210011Z-phase4-openings-left-out` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T210011Z-phase4-openings-left-out.%m.profraw` |


### Phase 4 · Each call's hash calls next to the planned number — as expected

```sh
planned=$(bin/cp_verify -plan accounting examples/accepted-proof/config 128 | sed -n 's/.*planned for chains and openings: \([0-9]*\) .*/\1/p')
mkdir -p "$FPAUDIT_REPO/results/hash-calls/$FPAUDIT_MACHINE"
"$FPAUDIT_REPO/target/linux/release/hash-calls" --planned "${planned:?the planning call printed no planned number}" \
  --out "$FPAUDIT_REPO/results/hash-calls/$FPAUDIT_MACHINE/calls.tsv" ~/counting/calls/*
```

| | |
|---|---|
| when | 2026-11-25T21:05:52+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `2141 calls counted, planned 151873: 0 above the plan; the most in any call is 136088` |
| wall time | 0.6 s |
| full output | [results/transcripts/container-on-arm64/20261125T210552Z-phase4-hash-calls.txt](results/transcripts/container-on-arm64/20261125T210552Z-phase4-hash-calls.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T210552Z-phase4-hash-calls` |


### Phase 4 · 23 sets with altered records, against the coverage copy — as expected

```sh
W=$(mktemp -d)
D=examples/accepted-proof && python3 -B verifier/tests/record_altered_sets_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" $D/config $D/ivk $D/example.req $D/example.y $D/example.proof $(cat $D/ID.txt) ${W:?}/play
```

| | |
|---|---|
| when | 2026-11-25T21:06:12+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `record_altered_sets_test.py: 7 calls on the honest set and its unaltered copy, 23 altered sets: all as expected` |
| wall time | 65.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T210612Z-phase4-record-altered-sets.txt](results/transcripts/github-hosted-runner-with-clang/20261125T210612Z-phase4-record-altered-sets.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T210612Z-phase4-record-altered-sets` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T210612Z-phase4-record-altered-sets.%m.profraw` |


### Phase 4 · Ten altered copies, against the coverage copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-25T21:06:19+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 21.7 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T210619Z-phase4-altered-copies-10.txt](results/transcripts/container-on-arm64-with-clang/20261125T210619Z-phase4-altered-copies-10.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T210619Z-phase4-altered-copies-10` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T210619Z-phase4-altered-copies-10.%m.profraw` |


### Phase 4 · Work out which refusal site fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage/cp_verify \
  --out "$FPAUDIT_REPO/results/coverage/$FPAUDIT_MACHINE" ~/coverage/calls/*
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T21:06:40+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 200.5 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261125T210640Z-phase4-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261125T210640Z-phase4-refusal-sites.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T210640Z-phase4-refusal-sites` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T210640Z-phase4-refusal-sites.%m.profraw` |


### Phase 4 · Extreme parameter files, against the coverage copy — as expected

```sh
W=$(mktemp -d)/work
python3 -B verifier/tests/extreme_files_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" ${W:?} prover/tests/configurations/pinned_no_proof_of_work --jobs 8
```

| | |
|---|---|
| when | 2026-11-25T21:07:18+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `extreme_files_test.py: 2141 calls on 2073 files: planned 116, refused 2025, usage 0; fault 0, not-checked 0, slow 0, honest calls not as expected 0` |
| wall time | 300.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T210718Z-phase4-extreme-files.txt](results/transcripts/github-hosted-runner-with-clang/20261125T210718Z-phase4-extreme-files.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T210718Z-phase4-extreme-files` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T210718Z-phase4-extreme-files.%m.profraw` |


### Phase 4 · Build the range check's own test by hand — as expected

```sh
cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -pthread -DDIGEST_WORDS=8 -DBLK_FIELD=2 -DBLK_HASH=1 -I . -I ../../blocks -I ../../prover ../tests/tail_twin_test.cpp -o ~/coverage/tail_twin_test || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T21:12:18+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 28.7 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T211218Z-phase4-tail-twin-build.txt](results/transcripts/github-hosted-runner-with-clang/20261125T211218Z-phase4-tail-twin-build.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T211218Z-phase4-tail-twin-build` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T211218Z-phase4-tail-twin-build.%m.profraw` |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-25T21:12:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211236Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261125T211236Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-25T21:12:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211236Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261125T211236Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-25T21:12:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211236Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261125T211236Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-25T21:12:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 9.7 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211236Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261125T211236Z-phase0-clone.txt) |
 (run in `..`)

### Phase 4 · Run the range check's own test — as expected

```sh
~/coverage/tail_twin_test
```

| | |
|---|---|
| when | 2026-11-25T21:12:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `tail_twin_test: ok (9 provers at tau 24, each judged claim by claim; 2 with the reads sent behind the matrix; 36 tries at tau 8)` |
| wall time | 13.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T211246Z-phase4-tail-twin-run.txt](results/transcripts/github-hosted-runner-with-clang/20261125T211246Z-phase4-tail-twin-run.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T211246Z-phase4-tail-twin-run` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T211246Z-phase4-tail-twin-run.%m.profraw` |


### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T21:12:46+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211246Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261125T211246Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-25T21:12:46+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 66.7 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261125T211246Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261125T211246Z-phase1-build.txt) |


### Phase 4 · One bit turned at 2,048 places of the small stored proof — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/byte-sweep" --verifier "$FPAUDIT_REPO/tools/recording-cp-verify" \
  --set examples/accepted-proof --count 2048 --out "$FPAUDIT_KEEP/sweep.tsv"
```

| | |
|---|---|
| when | 2026-11-25T21:13:00+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `2048 altered copies: 2048 refused, 0 accepted, 0 otherwise` |
| wall time | 5638.2 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T211300Z-phase4-byte-sweep.txt](results/transcripts/github-hosted-runner-with-clang/20261125T211300Z-phase4-byte-sweep.txt) |
| kept files | [results/kept/github-hosted-runner-with-clang/20261125T211300Z-phase4-byte-sweep](results/kept/github-hosted-runner-with-clang/20261125T211300Z-phase4-byte-sweep) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T211300Z-phase4-byte-sweep` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T211300Z-phase4-byte-sweep.%m.profraw` |


### Phase 5 · The claim reader against what cp_verify printed — as expected

```sh
python3 -B tools/lean-verify/read_claim_test.py
```

| | |
|---|---|
| when | 2026-11-25T21:13:18+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `read_claim_test.py: 4 stored examples: all as expected` |
| wall time | 0.5 s |
| full output | [results/transcripts/container-on-arm64/20261125T211318Z-phase5-claim-reader.txt](results/transcripts/container-on-arm64/20261125T211318Z-phase5-claim-reader.txt) |
| set for the command | `PATH=/home/tester/.elan/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin` |


### Phase 5 · Is this machine large enough: 32 cores, 128 GB, 150 GB of disk — DIFFERS FROM THE DOCS

```sh
cores=$(nproc); memory=$(awk '/MemTotal/ {print int($2 / 1048576)}' /proc/meminfo)
disk=$(df --output=avail -BG "$HOME" | tail -1 | tr -dc 0-9)
echo "cores=$cores memory=${memory}GiB disk-free=${disk}G"
[ "$cores" -ge 32 ] && [ "$memory" -ge 120 ] && [ "$disk" -ge 150 ]
```

| | |
|---|---|
| when | 2026-11-25T21:13:18+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `cores=14 memory=37GiB disk-free=789G` |
| wall time | 0.1 s |
| expected | exit code 0 |
| printed | `cores=14 memory=37GiB disk-free=789G` |
| full output | [results/transcripts/container-on-arm64/20261125T211318Z-phase5-machine-b-size.txt](results/transcripts/container-on-arm64/20261125T211318Z-phase5-machine-b-size.txt) |
| set for the command | `PATH=/home/tester/.elan/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin` |


### Phase 5 · Is this machine large enough: 32 cores, 128 GB, 150 GB of disk — DIFFERS FROM THE DOCS

```sh
cores=$(nproc); memory=$(awk '/MemTotal/ {print int($2 / 1048576)}' /proc/meminfo)
disk=$(df --output=avail -BG "$HOME" | tail -1 | tr -dc 0-9)
echo "cores=$cores memory=${memory}GiB disk-free=${disk}G"
[ "$cores" -ge 32 ] && [ "$memory" -ge 120 ] && [ "$disk" -ge 150 ]
```

| | |
|---|---|
| when | 2026-11-25T21:13:50+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `cores=14 memory=37GiB disk-free=789G` |
| wall time | 0.1 s |
| expected | exit code 0 |
| printed | `cores=14 memory=37GiB disk-free=789G` |
| full output | [results/transcripts/container-on-arm64/20261125T211350Z-phase5-machine-b-size.txt](results/transcripts/container-on-arm64/20261125T211350Z-phase5-machine-b-size.txt) |
| set for the command | `PATH=/home/tester/.elan/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin` |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-25T21:13:53+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 2.4 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T211353Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261125T211353Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-25T21:13:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 25.4 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T211355Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261125T211355Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-25T21:14:20+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 2.2 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T211420Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T211420Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-25T21:14:23+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 25.5 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T211423Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261125T211423Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-25T21:14:48+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 1.0 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261125T211448Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261125T211448Z-phase1-wrong-id.txt) |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-25T21:14:49+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.0 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/github-hosted-runner/20261125T211449Z-phase1-binary-digest.txt](results/transcripts/github-hosted-runner/20261125T211449Z-phase1-binary-digest.txt) |


### Phase 4 · Build the counting copy of cp_verify, outside bin/ — as expected

```sh
mkdir -p ~/counting && cd verifier/src && export LC_ALL=C
build_word=$({ sha256sum * ../../prover/*/plan_rounds.h ../../prover/hiding/token_plan.h; cd ../../blocks && find . -type f -name '*.h' ! -path '*/tests/*' | sort | xargs sha256sum; } | sha256sum | cut -c1-64)
echo "build=$build_word"
g++ -O2 -fno-ipa-modref \
  -D_GLIBCXX_ASSERTIONS -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=3 -fstack-protector-strong -fstack-clash-protection \
  -ftrivial-auto-var-init=zero -fPIE -pie -Wl,-z,relro,-z,now,-z,noexecstack -fcf-protection=full \
  -std=c++17 -Wall -Wextra -Wuninitialized -Werror=unused-result -Wno-misleading-indentation -pthread \
  -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DBLK_COUNT_HASH_CALLS=1 -DSERVING_BUILD=1 -DDIGEST_WORDS=8 \
  -DVF_SOURCE_DIGEST="\"$build_word\"" -o ~/counting/cp_verify "$FPAUDIT_REPO/tools/counting-cp-verify.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T21:14:49+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 65.9 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T211449Z-phase4-counting-build.txt](results/transcripts/github-hosted-runner/20261125T211449Z-phase4-counting-build.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T211449Z-phase4-counting-build` |


### Phase 4 · What the verifier plans to hash for this configuration — as expected

```sh
bin/cp_verify -plan accounting examples/accepted-proof/config 128
```

| | |
|---|---|
| when | 2026-11-25T21:15:55+00:00 |
| machine | github-hosted-runner |
| exit code | 4 |
| last line | `PLAN ONLY: no proof was checked` |
| wall time | 0.6 s |
| printed | `accounting:   planned for chains and openings: 151873 (not planned: hashing of public files and tables; words that a draw skips); it stands for q_V in the lines below` |
| full output | [results/transcripts/github-hosted-runner/20261125T211555Z-phase4-planned-hash-calls.txt](results/transcripts/github-hosted-runner/20261125T211555Z-phase4-planned-hash-calls.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T211555Z-phase4-planned-hash-calls` |


### Phase 4 · The honest small proof through the counting copy — as expected

```sh
E=examples/accepted-proof
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-25T21:15:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 2.3 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `accounting: hash calls: t, the prover's, is a free variable; q_V, the verifier's own in this run: 136088` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261125T211556Z-phase4-hash-calls-honest.txt](results/transcripts/github-hosted-runner/20261125T211556Z-phase4-hash-calls-honest.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T211556Z-phase4-hash-calls-honest` |


### Phase 4 · Ten altered copies, against the counting copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-25T21:15:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 20.2 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211558Z-phase4-hash-calls-altered-10.txt](results/transcripts/github-hosted-runner/20261125T211558Z-phase4-hash-calls-altered-10.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T211558Z-phase4-hash-calls-altered-10` |


### Phase 4 · 79 altered copies, against the counting copy — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-25T21:16:18+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 145.2 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211618Z-phase4-hash-calls-altered-79.txt](results/transcripts/github-hosted-runner/20261125T211618Z-phase4-hash-calls-altered-79.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T211618Z-phase4-hash-calls-altered-79` |


### Phase 4 · One bit turned at 2,048 places, against the counting copy — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/byte-sweep" --verifier "$FPAUDIT_REPO/tools/recording-cp-verify" \
  --set examples/accepted-proof --count 2048 --out "$FPAUDIT_KEEP/sweep.tsv"
```

| | |
|---|---|
| when | 2026-11-25T21:18:43+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `2048 altered copies: 2048 refused, 0 accepted, 0 otherwise` |
| wall time | 3636.8 s |
| full output | [results/transcripts/github-hosted-runner/20261125T211843Z-phase4-hash-calls-byte-sweep.txt](results/transcripts/github-hosted-runner/20261125T211843Z-phase4-hash-calls-byte-sweep.txt) |
| kept files | [results/kept/github-hosted-runner/20261125T211843Z-phase4-hash-calls-byte-sweep](results/kept/github-hosted-runner/20261125T211843Z-phase4-hash-calls-byte-sweep) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T211843Z-phase4-hash-calls-byte-sweep` |


### Phase 6 · FlashProve's parser on the honest full-size proof — as expected

```sh
E=examples/full-size
mkdir -p ~/two-readers
tools/parser/parse_files.sh $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK"
```

| | |
|---|---|
| when | 2026-11-25T21:24:26+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `PARSED AND READ BACK: /home/tester/two-readers/20261125T212426Z-phase6-parse-honest/parsed` |
| wall time | 91.9 s |
| full output | [results/transcripts/container-on-arm64/20261125T212426Z-phase6-parse-honest.txt](results/transcripts/container-on-arm64/20261125T212426Z-phase6-parse-honest.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261125T212426Z-phase6-parse-honest` |


### Phase 6 · The parser's own list of every item of the proof — as expected

```sh
E=examples/full-size
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
mkdir -m 700 -p "$FPAUDIT_WORK"
python3 -B tools/parser/parse_files.py "${tables:?no tables: run the step parse-honest}" $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK" --lines
```

| | |
|---|---|
| when | 2026-11-25T21:25:58+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `PARSED: 3 files` |
| wall time | 48.4 s |
| full output | [results/transcripts/container-on-arm64/20261125T212558Z-phase6-parser-lines.txt](results/transcripts/container-on-arm64/20261125T212558Z-phase6-parser-lines.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261125T212558Z-phase6-parser-lines` |


### Phase 6 · Find the digests of the trees that are opened twice — as expected

```sh
lines=$(ls ~/two-readers/*-phase6-parser-lines/proof.lines.jsonl | tail -1)
python3 -B "$FPAUDIT_REPO/tools/twice_opened_digests.py" . "${lines:?no lines: run the step parser-lines}" examples/full-size/example.proof "$FPAUDIT_KEEP/places.tsv"
```

| | |
|---|---|
| when | 2026-11-25T21:26:46+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `FOUND: 276 digests (8832 bytes) that only cp_verify needs, in 2 of the 99 trees: 189 computed-by-lean, 87 second-copy; 16 of them leave no entry in the parsed form; with the 87 first copies, 363 rows` |
| wall time | 4.7 s |
| full output | [results/transcripts/container-on-arm64/20261125T212646Z-phase6-places.txt](results/transcripts/container-on-arm64/20261125T212646Z-phase6-places.txt) |
| kept files | [results/kept/container-on-arm64/20261125T212646Z-phase6-places](results/kept/container-on-arm64/20261125T212646Z-phase6-places) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261125T212646Z-phase6-places` |


### Phase 6 · One bit turned in each digest: cp_verify and the parser on every copy — as expected

```sh
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
places=$(ls "$FPAUDIT_REPO/results/kept/$FPAUDIT_MACHINE"/*-phase6-places/places.tsv | tail -1)
mkdir -p "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE"
"$FPAUDIT_REPO/target/linux/release/two-readers" --verifier bin/cp_verify --parser tools/parser/parse_files.py \
  --tables "${tables:?}" --set examples/full-size --places "${places:?}" \
  --out "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE/readers.tsv" --jobs 10
```

| | |
|---|---|
| when | 2026-11-25T21:26:59+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `363 altered copies: cp_verify refused 363, the parser refused 363, both refused 363` |
| wall time | 3410.4 s |
| full output | [results/transcripts/container-on-arm64/20261125T212659Z-phase6-two-readers.txt](results/transcripts/container-on-arm64/20261125T212659Z-phase6-two-readers.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261125T212659Z-phase6-two-readers` |


### Phase 4 · Each call's hash calls next to the planned number — as expected

```sh
planned=$(bin/cp_verify -plan accounting examples/accepted-proof/config 128 | sed -n 's/.*planned for chains and openings: \([0-9]*\) .*/\1/p')
mkdir -p "$FPAUDIT_REPO/results/hash-calls/$FPAUDIT_MACHINE"
"$FPAUDIT_REPO/target/linux/release/hash-calls" --planned "${planned:?the planning call printed no planned number}" \
  --out "$FPAUDIT_REPO/results/hash-calls/$FPAUDIT_MACHINE/calls.tsv" ~/counting/calls/*
```

| | |
|---|---|
| when | 2026-11-25T22:19:20+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `2141 calls counted, planned 151873: 0 above the plan; the most in any call is 136088` |
| wall time | 0.7 s |
| full output | [results/transcripts/github-hosted-runner/20261125T221920Z-phase4-hash-calls.txt](results/transcripts/github-hosted-runner/20261125T221920Z-phase4-hash-calls.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/counting/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/counting/calls/20261125T221920Z-phase4-hash-calls` |


### Phase 6 · Nothing in the checkout was changed — as expected

```sh
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T22:23:50+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261125T222350Z-phase6-checkout-unchanged.txt](results/transcripts/container-on-arm64/20261125T222350Z-phase6-checkout-unchanged.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261125T222350Z-phase6-checkout-unchanged` |


### Phase 4 · Work out which refusal site fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage/cp_verify \
  --out "$FPAUDIT_REPO/results/coverage/$FPAUDIT_MACHINE" ~/coverage/calls/*
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-25T22:46:58+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 513.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261125T224658Z-phase4-refusal-sites.txt](results/transcripts/github-hosted-runner-with-clang/20261125T224658Z-phase4-refusal-sites.txt) |
| set for the command | `FPAUDIT_COVERAGE_BINARY=/home/tester/coverage/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage/calls/20261125T224658Z-phase4-refusal-sites` |
| set for the command | `LLVM_PROFILE_FILE=/home/tester/coverage/direct/20261125T224658Z-phase4-refusal-sites.%m.profraw` |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T15:42:07+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T154207Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/container-on-arm64/20261126T154207Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T15:42:07+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `cheating prover: 1 lie tried, 1 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T154207Z-phase8-toy-cheats.txt](results/transcripts/container-on-arm64/20261126T154207Z-phase8-toy-cheats.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T15:52:48+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T155248Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/container-on-arm64/20261126T155248Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T15:52:48+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `cheating prover: 2 lies tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T155248Z-phase8-toy-cheats.txt](results/transcripts/container-on-arm64/20261126T155248Z-phase8-toy-cheats.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T15:54:59+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T155459Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261126T155459Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T15:54:59+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T155459Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261126T155459Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T15:54:59+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T155459Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261126T155459Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T15:54:59+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.8 s |
| full output | [results/transcripts/github-hosted-runner/20261126T155459Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261126T155459Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T15:55:08+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T155508Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261126T155508Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T15:55:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T155536Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261126T155536Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T15:55:36+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 2 lies tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T155536Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261126T155536Z-phase8-toy-cheats.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T16:26:06+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T162606Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/container-on-arm64/20261126T162606Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T16:26:06+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/container-on-arm64/20261126T162606Z-phase8-toy-cheats.txt](results/transcripts/container-on-arm64/20261126T162606Z-phase8-toy-cheats.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T16:27:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T162724Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261126T162724Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T16:27:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T162724Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261126T162724Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T16:27:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T162724Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261126T162724Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T16:27:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 9.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T162724Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261126T162724Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:27:34+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T162734Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261126T162734Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T16:28:00+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T162800Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261126T162800Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T16:28:00+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T162800Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261126T162800Z-phase8-toy-cheats.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T16:37:08+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T163708Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/container-on-arm64/20261126T163708Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T16:37:08+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/container-on-arm64/20261126T163708Z-phase8-toy-cheats.txt](results/transcripts/container-on-arm64/20261126T163708Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifier in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:37:08+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.4 s |
| full output | [results/transcripts/container-on-arm64/20261126T163708Z-phase8-second-verifier.txt](results/transcripts/container-on-arm64/20261126T163708Z-phase8-second-verifier.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T16:39:02+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T163902Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/container-on-arm64/20261126T163902Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T16:39:02+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/container-on-arm64/20261126T163902Z-phase8-toy-cheats.txt](results/transcripts/container-on-arm64/20261126T163902Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:39:03+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.8 s |
| full output | [results/transcripts/container-on-arm64/20261126T163903Z-phase8-second-verifier.txt](results/transcripts/container-on-arm64/20261126T163903Z-phase8-second-verifier.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T16:40:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164005Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261126T164005Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T16:40:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164005Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261126T164005Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T16:40:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164005Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261126T164005Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T16:40:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.8 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164005Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261126T164005Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:40:14+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164014Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261126T164014Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T16:40:40+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164040Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261126T164040Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T16:40:40+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164040Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261126T164040Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:40:41+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 1.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T164041Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T164041Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-26T16:43:35+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T164335Z-phase8-lawful-count.txt](results/transcripts/container-on-arm64/20261126T164335Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-26T16:47:43+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T164743Z-phase8-far-from-the-code.txt](results/transcripts/container-on-arm64/20261126T164743Z-phase8-far-from-the-code.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T16:51:00+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T165100Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/container-on-arm64/20261126T165100Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T16:51:00+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/container-on-arm64/20261126T165100Z-phase8-toy-cheats.txt](results/transcripts/container-on-arm64/20261126T165100Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:51:00+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.8 s |
| full output | [results/transcripts/container-on-arm64/20261126T165100Z-phase8-second-verifier.txt](results/transcripts/container-on-arm64/20261126T165100Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-26T16:51:01+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T165101Z-phase8-lawful-count.txt](results/transcripts/container-on-arm64/20261126T165101Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-26T16:51:01+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261126T165101Z-phase8-far-from-the-code.txt](results/transcripts/container-on-arm64/20261126T165101Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:51:02+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.4 s |
| full output | [results/transcripts/container-on-arm64/20261126T165102Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/container-on-arm64/20261126T165102Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T16:52:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165224Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261126T165224Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T16:52:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165224Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261126T165224Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T16:52:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165224Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261126T165224Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T16:52:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 9.5 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165224Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261126T165224Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:52:34+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165234Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261126T165234Z-phase0-commit.txt) |


### Phase 8 · Build the cheating prover with clang's coverage — as expected

```sh
mkdir -p ~/coverage-cheating
clang++ --version | head -1
clang++ -std=c++17 -O2 -Wall -Wextra -fprofile-instr-generate -fcoverage-mapping -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks \
  -o ~/coverage-cheating/toy "$FPAUDIT_REPO/cheating-prover/toy.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:52:57+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 15.8 s |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| full output | [results/transcripts/container-on-arm64-with-clang/20261126T165257Z-phase8-lies-coverage-build.txt](results/transcripts/container-on-arm64-with-clang/20261126T165257Z-phase8-lies-coverage-build.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165257Z-phase8-lies-coverage-build` |


### Phase 8 · The honest control and each lie, one recorded call each — as expected

```sh
for mode in honest seam-false-row links-seam last-round; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/toy "$mode" || exit $?
done
```

| | |
|---|---|
| when | 2026-11-26T16:53:13+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `  last-round          39664 bytes  REJECT: BASE: the encoding of the masked message differs from the opened symbols at a listed position` |
| wall time | 1.0 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261126T165313Z-phase8-lies-recorded.txt](results/transcripts/container-on-arm64-with-clang/20261126T165313Z-phase8-lies-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165313Z-phase8-lies-recorded` |


### Phase 8 · Work out which refusal place fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/toy \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-lies-recorded
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:53:14+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 0.5 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261126T165314Z-phase8-lies-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261126T165314Z-phase8-lies-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165314Z-phase8-lies-refusal-sites` |


### Phase 8 · The places that refuse a lie, set against Phase 4's table — as expected

```sh
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:53:14+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `7 places refuse something in the later table; 2 of them never fired in the earlier one` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261126T165314Z-phase8-lies-against-phase-4.txt](results/transcripts/container-on-arm64-with-clang/20261126T165314Z-phase8-lies-against-phase-4.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165314Z-phase8-lies-against-phase-4` |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T16:53:45+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165345Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261126T165345Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T16:53:45+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165345Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261126T165345Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:53:46+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 1.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165346Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T165346Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-26T16:53:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165347Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261126T165347Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-26T16:53:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165347Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261126T165347Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:53:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.6 s |
| full output | [results/transcripts/github-hosted-runner/20261126T165347Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T165347Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T16:56:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T16:56:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-packages.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T16:56:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-compiler.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T16:56:46+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.2 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-clone.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165646Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:56:54+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165654Z-phase0-commit.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165654Z-phase0-commit.txt) |


### Phase 8 · Build the cheating prover with clang's coverage — as expected

```sh
mkdir -p ~/coverage-cheating
clang++ --version | head -1
clang++ -std=c++17 -O2 -Wall -Wextra -fprofile-instr-generate -fcoverage-mapping -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks \
  -o ~/coverage-cheating/toy "$FPAUDIT_REPO/cheating-prover/toy.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:56:55+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 19.0 s |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165655Z-phase8-lies-coverage-build.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165655Z-phase8-lies-coverage-build.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165655Z-phase8-lies-coverage-build` |


### Phase 8 · The honest control and each lie, one recorded call each — as expected

```sh
for mode in honest seam-false-row links-seam last-round; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/toy "$mode" || exit $?
done
```

| | |
|---|---|
| when | 2026-11-26T16:57:14+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `  last-round          39664 bytes  REJECT: BASE: the encoding of the masked message differs from the opened symbols at a listed position` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165714Z-phase8-lies-recorded.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165714Z-phase8-lies-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165714Z-phase8-lies-recorded` |


### Phase 8 · Work out which refusal place fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/toy \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-lies-recorded
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T16:57:14+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165714Z-phase8-lies-refusal-sites.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165714Z-phase8-lies-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165714Z-phase8-lies-refusal-sites` |


### Phase 8 · The places that refuse a lie, set against Phase 4's table — as expected

```sh
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-26T16:57:14+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `7 places refuse something in the later table; 2 of them never fired in the earlier one` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261126T165714Z-phase8-lies-against-phase-4.txt](results/transcripts/github-hosted-runner-with-clang/20261126T165714Z-phase8-lies-against-phase-4.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261126T165714Z-phase8-lies-against-phase-4` |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-26T17:03:39+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key and leaf files: 2 lies tried, 2 refused, 0 accepted; honest controls accepted` |
| wall time | 1.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T170339Z-phase8-key-and-leaf-lies.txt](results/transcripts/container-on-arm64/20261126T170339Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-26T17:03:40+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 1.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T170340Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/container-on-arm64/20261126T170340Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T17:04:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170448Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261126T170448Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T17:04:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170448Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261126T170448Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T17:04:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170448Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261126T170448Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T17:04:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 7.7 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170448Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261126T170448Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T17:04:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170456Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261126T170456Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T17:06:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170615Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261126T170615Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T17:06:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170615Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261126T170615Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:06:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.8 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170615Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T170615Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-26T17:06:16+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170616Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261126T170616Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-26T17:06:16+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170616Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261126T170616Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:06:16+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170616Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T170616Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-26T17:06:16+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key and leaf files: 2 lies tried, 2 refused, 0 accepted; honest controls accepted` |
| wall time | 1.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170616Z-phase8-key-and-leaf-lies.txt](results/transcripts/github-hosted-runner/20261126T170616Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-26T17:06:17+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 1.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T170617Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261126T170617Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-leaf-one-cell.first-table" || exit 1
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:07:12+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `2 false files, ALL REFUSED AS EXPECTED` |
| wall time | 27.0 s |
| full output | [results/transcripts/container-on-arm64/20261126T170712Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261126T170712Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-leaf-one-cell.first-table" || exit 1
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:11:52+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `3 false files, ALL REFUSED AS EXPECTED` |
| wall time | 28.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T171152Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261126T171152Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-26T17:12:44+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key and leaf files: 3 lies tried, 3 refused, 0 accepted; honest controls accepted` |
| wall time | 1.7 s |
| full output | [results/transcripts/container-on-arm64/20261126T171244Z-phase8-key-and-leaf-lies.txt](results/transcripts/container-on-arm64/20261126T171244Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-26T17:12:46+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 1.7 s |
| full output | [results/transcripts/container-on-arm64/20261126T171246Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/container-on-arm64/20261126T171246Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-leaf-one-cell.first-table" || exit 1
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:12:47+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `3 false files, ALL REFUSED AS EXPECTED` |
| wall time | 28.0 s |
| full output | [results/transcripts/container-on-arm64/20261126T171247Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261126T171247Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T17:14:00+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171400Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261126T171400Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T17:14:00+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171400Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261126T171400Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T17:14:00+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171400Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261126T171400Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T17:14:00+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 7.7 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171400Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261126T171400Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T17:14:08+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171408Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261126T171408Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T17:15:30+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171530Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261126T171530Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T17:15:30+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171530Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261126T171530Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:15:30+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.9 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171530Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T171530Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-26T17:15:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171531Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261126T171531Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-26T17:15:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171531Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261126T171531Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:15:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171531Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T171531Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-26T17:15:32+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key and leaf files: 3 lies tried, 3 refused, 0 accepted; honest controls accepted` |
| wall time | 1.8 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171532Z-phase8-key-and-leaf-lies.txt](results/transcripts/github-hosted-runner/20261126T171532Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-26T17:15:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 1.7 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171533Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261126T171533Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-leaf-one-cell.first-table" || exit 1
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:15:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `3 false files, ALL REFUSED AS EXPECTED` |
| wall time | 30.8 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171535Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T171535Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-leaf-one-cell.first-table" || exit 1
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:16:25+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `4 false files, ALL REFUSED AS EXPECTED` |
| wall time | 29.3 s |
| full output | [results/transcripts/container-on-arm64/20261126T171625Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261126T171625Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-26T17:17:17+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key and leaf files: 4 lies tried, 4 refused, 0 accepted; honest controls accepted` |
| wall time | 2.5 s |
| full output | [results/transcripts/container-on-arm64/20261126T171717Z-phase8-key-and-leaf-lies.txt](results/transcripts/container-on-arm64/20261126T171717Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-26T17:17:19+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 2.5 s |
| full output | [results/transcripts/container-on-arm64/20261126T171719Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/container-on-arm64/20261126T171719Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-leaf-one-cell.first-table" || exit 1
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:17:22+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `4 false files, ALL REFUSED AS EXPECTED` |
| wall time | 29.2 s |
| full output | [results/transcripts/container-on-arm64/20261126T171722Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261126T171722Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-26T17:18:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171835Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261126T171835Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-26T17:18:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171835Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261126T171835Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-26T17:18:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171835Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261126T171835Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-26T17:18:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 9.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171835Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261126T171835Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-26T17:18:44+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261126T171844Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261126T171844Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-26T17:20:32+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172032Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261126T172032Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-26T17:20:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172033Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261126T172033Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:20:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 1.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172033Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T172033Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-26T17:20:34+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172034Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261126T172034Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-26T17:20:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172035Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261126T172035Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:20:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.5 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172035Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T172035Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-26T17:20:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key and leaf files: 4 lies tried, 4 refused, 0 accepted; honest controls accepted` |
| wall time | 4.2 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172035Z-phase8-key-and-leaf-lies.txt](results/transcripts/github-hosted-runner/20261126T172035Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-26T17:20:40+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 3.9 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172040Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261126T172040Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-leaf-one-cell.first-table" || exit 1
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-26T17:20:44+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `4 false files, ALL REFUSED AS EXPECTED` |
| wall time | 44.8 s |
| full output | [results/transcripts/github-hosted-runner/20261126T172044Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/github-hosted-runner/20261126T172044Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 0 · The CPU has the SHA extensions — DIFFERS FROM THE DOCS

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-27T09:26:28+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | (empty) |
| wall time | 0.0 s |
| expected | exit code 0; last line matching `^sha_ni$` |
| full output | [results/transcripts/container-on-arm64/20261127T092628Z-phase0-sha-extensions.txt](results/transcripts/container-on-arm64/20261127T092628Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-27T09:26:28+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/container-on-arm64/20261127T092628Z-phase0-packages.txt](results/transcripts/container-on-arm64/20261127T092628Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-27T09:26:28+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/container-on-arm64/20261127T092628Z-phase0-compiler.txt](results/transcripts/container-on-arm64/20261127T092628Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-27T09:26:28+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 10.5 s |
| full output | [results/transcripts/container-on-arm64/20261127T092628Z-phase0-clone.txt](results/transcripts/container-on-arm64/20261127T092628Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-27T09:26:38+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261127T092638Z-phase0-commit.txt](results/transcripts/container-on-arm64/20261127T092638Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-27T09:26:38+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 55.3 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/container-on-arm64/20261127T092638Z-phase1-build.txt](results/transcripts/container-on-arm64/20261127T092638Z-phase1-build.txt) |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-27T09:27:34+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.5 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261127T092734Z-phase1-small-proof.txt](results/transcripts/container-on-arm64/20261127T092734Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-27T09:27:35+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `YES` |
| wall time | 21.6 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261127T092735Z-phase1-full-size-proof.txt](results/transcripts/container-on-arm64/20261127T092735Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-27T09:27:57+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.5 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261127T092757Z-phase1-small-proof-clipped-gap.txt](results/transcripts/container-on-arm64/20261127T092757Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-27T09:27:58+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 24.6 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/container-on-arm64/20261127T092758Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/container-on-arm64/20261127T092758Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-27T09:28:23+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.6 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/container-on-arm64/20261127T092823Z-phase1-wrong-id.txt](results/transcripts/container-on-arm64/20261127T092823Z-phase1-wrong-id.txt) |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-27T09:28:24+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.1 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/container-on-arm64/20261127T092824Z-phase1-binary-digest.txt](results/transcripts/container-on-arm64/20261127T092824Z-phase1-binary-digest.txt) |


### Phase 10 · Put the port where the plan expects it, and set earlier calls aside — as expected

```sh
mkdir -p ~/second && if [ -d ~/second/calls ]; then mv ~/second/calls ~/second/calls.before.$(date +%s); fi
cp "$FPAUDIT_REPO/target/neighbours/fp-host" ~/second/fp-host && sha256sum ~/second/fp-host | cut -c1-64
```

| | |
|---|---|
| when | 2026-11-27T09:37:11+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `da9fc6c95c42215a678696a6f441706d8e9419501748d43a9b6212ae70550d87` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261127T093711Z-phase10-second-verifier.txt](results/transcripts/container-on-arm64/20261127T093711Z-phase10-second-verifier.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T093711Z-phase10-second-verifier` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · The small stored proof, to both — as expected

```sh
E=examples/accepted-proof
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
echo "the port: exit code $(cat "$FPAUDIT_CALLS"/call.*/second.status), last line: $(tail -n 1 "$FPAUDIT_CALLS"/call.*/second.stdout)"
```

| | |
|---|---|
| when | 2026-11-27T09:37:11+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `the port: exit code 0, last line: YES` |
| wall time | 3.9 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| full output | [results/transcripts/container-on-arm64/20261127T093711Z-phase10-honest-small.txt](results/transcripts/container-on-arm64/20261127T093711Z-phase10-honest-small.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T093711Z-phase10-honest-small` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · The small stored proof under the clipped-gap policy, to both — as expected

```sh
E=examples/accepted-proof-clipped-gap
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
echo "the port: exit code $(cat "$FPAUDIT_CALLS"/call.*/second.status), last line: $(tail -n 1 "$FPAUDIT_CALLS"/call.*/second.stdout)"
```

| | |
|---|---|
| when | 2026-11-27T09:37:15+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `the port: exit code 0, last line: WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 3.7 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| full output | [results/transcripts/container-on-arm64/20261127T093715Z-phase10-honest-small-clipped-gap.txt](results/transcripts/container-on-arm64/20261127T093715Z-phase10-honest-small-clipped-gap.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T093715Z-phase10-honest-small-clipped-gap` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · The small stored proof under a wrong commitment ID, to both — as expected

```sh
E=examples/accepted-proof
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id 0000000000000000000000000000000000000000000000000000000000000000
echo "the port: exit code $(cat "$FPAUDIT_CALLS"/call.*/second.status), last line: $(tail -n 1 "$FPAUDIT_CALLS"/call.*/second.stdout)"
```

| | |
|---|---|
| when | 2026-11-27T09:37:18+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `the port: exit code 1, last line: NO: model-statement` |
| wall time | 1.9 s |
| full output | [results/transcripts/container-on-arm64/20261127T093718Z-phase10-wrong-id.txt](results/transcripts/container-on-arm64/20261127T093718Z-phase10-wrong-id.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T093718Z-phase10-wrong-id` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Build the verifier as a unit, as the row build.verifier.unit does — as expected

```sh
S=~/second
mkdir -p ${S:?}/verifier-unit-f2 && cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 -DVF_SOURCE_DIGEST='"0000000000000000000000000000000000000000000000000000000000000000"' -DCP_VERIFY_AS_A_UNIT -c cp_verify.cpp -o ${S:?}/verifier-unit-f2/unit.o
```

| | |
|---|---|
| when | 2026-11-27T09:37:20+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | (empty) |
| wall time | 57.0 s |
| full output | [results/transcripts/container-on-arm64/20261127T093720Z-phase10-unit-object.txt](results/transcripts/container-on-arm64/20261127T093720Z-phase10-unit-object.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T093720Z-phase10-unit-object` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Ten altered copies, to both — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-27T09:38:17+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 40.4 s |
| full output | [results/transcripts/container-on-arm64/20261127T093817Z-phase10-altered-copies-10.txt](results/transcripts/container-on-arm64/20261127T093817Z-phase10-altered-copies-10.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T093817Z-phase10-altered-copies-10` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · 79 altered copies, one per kind of item, to both — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-27T09:38:58+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 267.3 s |
| full output | [results/transcripts/container-on-arm64/20261127T093858Z-phase10-altered-copies-79.txt](results/transcripts/container-on-arm64/20261127T093858Z-phase10-altered-copies-79.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T093858Z-phase10-altered-copies-79` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · 186 hostile leaf files, to both — as expected

```sh
T=$PWD && S=~/second && W=$(mktemp -d)
python3 -B verifier/tests/hostile_leaf_files_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-27T09:43:25+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `hostile_leaf_files_test.py: 186 changed sets, 372 calls: 186 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 426.2 s |
| full output | [results/transcripts/container-on-arm64/20261127T094325Z-phase10-hostile-leaf-files.txt](results/transcripts/container-on-arm64/20261127T094325Z-phase10-hostile-leaf-files.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T094325Z-phase10-hostile-leaf-files` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · 117 proofs with openings left out, to both — as expected

```sh
T=$PWD && S=~/second && W=$(mktemp -d)
python3 -B verifier/tests/openings_left_out_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-27T09:52:47+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `openings_left_out_test.py: 117 changed sets, 117 calls: 117 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 208.8 s |
| full output | [results/transcripts/container-on-arm64/20261127T095247Z-phase10-openings-left-out.txt](results/transcripts/container-on-arm64/20261127T095247Z-phase10-openings-left-out.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T095247Z-phase10-openings-left-out` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · 23 sets with altered records, to both — as expected

```sh
W=$(mktemp -d)
D=examples/accepted-proof && python3 -B verifier/tests/record_altered_sets_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" $D/config $D/ivk $D/example.req $D/example.y $D/example.proof $(cat $D/ID.txt) ${W:?}/play
```

| | |
|---|---|
| when | 2026-11-27T09:56:41+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `record_altered_sets_test.py: 7 calls on the honest set and its unaltered copy, 23 altered sets: all as expected` |
| wall time | 105.8 s |
| full output | [results/transcripts/container-on-arm64/20261127T095641Z-phase10-record-altered-sets.txt](results/transcripts/container-on-arm64/20261127T095641Z-phase10-record-altered-sets.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T095641Z-phase10-record-altered-sets` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Extreme public files, planning calls, to both — as expected

```sh
W=$(mktemp -d)/work
python3 -B verifier/tests/extreme_files_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" ${W:?} prover/tests/configurations/pinned_no_proof_of_work --jobs 8
```

| | |
|---|---|
| when | 2026-11-27T09:58:26+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `extreme_files_test.py: 2141 calls on 2073 files: planned 116, refused 2025, usage 0; fault 0, not-checked 0, slow 0, honest calls not as expected 0` |
| wall time | 194.5 s |
| full output | [results/transcripts/container-on-arm64/20261127T095826Z-phase10-extreme-files.txt](results/transcripts/container-on-arm64/20261127T095826Z-phase10-extreme-files.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T095826Z-phase10-extreme-files` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · One bit turned at 2,048 places of the small stored proof, to both — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/byte-sweep" --verifier "$FPAUDIT_REPO/tools/recording-cp-verify" \
  --set examples/accepted-proof --count 2048 --out "$FPAUDIT_KEEP/sweep.tsv"
```

| | |
|---|---|
| when | 2026-11-27T10:01:41+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `2048 altered copies: 2048 refused, 0 accepted, 0 otherwise` |
| wall time | 3735.8 s |
| full output | [results/transcripts/container-on-arm64/20261127T100141Z-phase10-byte-sweep.txt](results/transcripts/container-on-arm64/20261127T100141Z-phase10-byte-sweep.txt) |
| kept files | [results/kept/container-on-arm64/20261127T100141Z-phase10-byte-sweep](results/kept/container-on-arm64/20261127T100141Z-phase10-byte-sweep) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T100141Z-phase10-byte-sweep` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Lay the two verifiers' answers side by side — DIFFERS FROM THE DOCS

```sh
python3 "$FPAUDIT_REPO/tools/two_verifiers_table.py" --out "$FPAUDIT_REPO/results/second-verifier/$FPAUDIT_MACHINE/calls.tsv" ~/second/calls/*
```

| | |
|---|---|
| when | 2026-11-27T11:05:19+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `4806 calls: 2709 the same output, 11 the same verdict with other lines, 2086 differ, 0 without an answer; in 0 one verifier accepted and the other did not` |
| wall time | 2.6 s |
| expected | exit code 0; last line matching `^\d+ calls: \d+ the same output, 0 the same verdict with other lines, 0 differ, 0 without an answer; in 0 one verifier accepted and the other did not$` |
| full output | [results/transcripts/container-on-arm64/20261127T110519Z-phase10-two-verifiers-table.txt](results/transcripts/container-on-arm64/20261127T110519Z-phase10-two-verifiers-table.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261127T110519Z-phase10-two-verifiers-table` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Every number of the parameter file altered, planning calls, to both — DIFFERS FROM THE DOCS

```sh
W=$(mktemp -d)/work
python3 "$FPAUDIT_REPO/tools/parameter_file_sweep.py" --verifier bin/cp_verify --second ~/second/fp-host \
  --config examples/accepted-proof/config --work ${W:?} --jobs 6 \
  --out "$FPAUDIT_REPO/results/second-verifier/$FPAUDIT_MACHINE/parameter-files.tsv"
```

| | |
|---|---|
| when | 2026-11-27T11:08:39+00:00 |
| machine | container-on-arm64 |
| exit code | 3 |
| last line | `2870 parameter files: the first verifier plans 243; the two differ on 1137; on 3 one plans and the other does not` |
| wall time | 186.9 s |
| expected | exit code 0; last line matching `^\d+ parameter files: the first verifier plans \d+; the two differ on 0; on 0 one plans and the other does not$` |
| full output | [results/transcripts/container-on-arm64/20261127T110839Z-phase10-parameter-files.txt](results/transcripts/container-on-arm64/20261127T110839Z-phase10-parameter-files.txt) |


### Phase 11 · Build FlashProve's planning tool, outside the checkout — as expected

```sh
mkdir -p ~/params && g++ -std=c++17 -O2 -Wall -Wextra -fno-ipa-modref -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks blocks/frame/cp_frame.cpp -o ~/params/cp_frame || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-27T11:11:48+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 22.3 s |
| full output | [results/transcripts/container-on-arm64/20261127T111148Z-phase11-frame-build.txt](results/transcripts/container-on-arm64/20261127T111148Z-phase11-frame-build.txt) |


### Phase 11 · Planning calls on the released full-size parameter file — as expected

```sh
C=examples/full-size/config
~/params/cp_frame -plan request $C/policy.txt | grep -E '^(table|hiding):'; echo "cp_frame: exit code ${PIPESTATUS[0]}"
bin/cp_verify -plan accounting $C 128 | tail -n 1; echo "cp_verify: exit code ${PIPESTATUS[0]}"
```

| | |
|---|---|
| when | 2026-11-27T11:12:10+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `cp_verify: exit code 4` |
| wall time | 4.4 s |
| full output | [results/transcripts/container-on-arm64/20261127T111210Z-phase11-released-files.txt](results/transcripts/container-on-arm64/20261127T111210Z-phase11-released-files.txt) |


### Phase 11 · A table of one row, and tables with room for no batch — as expected

```sh
W=$(mktemp -d)
second=(); if [ -x ~/second/fp-host ]; then second=(--second ~/second/fp-host); fi
python3 "$FPAUDIT_REPO/tools/table_line_forms.py" --checkout . --frame ~/params/cp_frame --verifier bin/cp_verify \
  "${second[@]}" --work ${W:?} --out "$FPAUDIT_KEEP/forms.tsv"
```

| | |
|---|---|
| when | 2026-11-27T11:12:14+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `166 files: cp_verify plans 2 with a table of one row and 61 whose table bears no batch; the second verifier differs from cp_verify on 5` |
| wall time | 979.1 s |
| full output | [results/transcripts/container-on-arm64/20261127T111214Z-phase11-table-line-forms.txt](results/transcripts/container-on-arm64/20261127T111214Z-phase11-table-line-forms.txt) |
| kept files | [results/kept/container-on-arm64/20261127T111214Z-phase11-table-line-forms](results/kept/container-on-arm64/20261127T111214Z-phase11-table-line-forms) |


### Phase 10 · The full-size stored proof, to each, with the memory it took — DIFFERS FROM THE DOCS

```sh
E=examples/full-size
echo "this machine: $(nproc) cores, $(free -m | sed -n 2p | tr -s ' ' | cut -d' ' -f2) MB of memory"
for V in bin/cp_verify ~/second/fp-host; do
python3 - "$V" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q <<'PY'
import resource, subprocess, sys
done = subprocess.run(sys.argv[1:], capture_output=True, text=True, check=False)
peak = resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss // 1024
lines = done.stdout.splitlines()
name = sys.argv[1].rsplit("/", 1)[-1]
print(f"{name}: exit code {done.returncode}, peak memory {peak} MB, last line: {lines[-1] if lines else ''}")
PY
done
```

| | |
|---|---|
| when | 2026-11-27T11:33:54+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `fp-host: exit code -9, peak memory 7510 MB, last line: ` |
| wall time | 111.0 s |
| expected | exit code 0; last line matching `^fp-host: exit code 0, peak memory \d+ MB, last line: YES$`; line 2 from the end matching `^cp_verify: exit code 0, peak memory \d+ MB, last line: YES$` |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| full output | [results/transcripts/container-on-arm64/20261127T113354Z-phase10-full-size.txt](results/transcripts/container-on-arm64/20261127T113354Z-phase10-full-size.txt) |


### Phase 2 · A second checkout at the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git FlashProve-suite && cd FlashProve-suite
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-27T11:36:11+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 12.5 s |
| full output | [results/transcripts/container-on-arm64/20261127T113611Z-phase2-lean-script-clone.txt](results/transcripts/container-on-arm64/20261127T113611Z-phase2-lean-script-clone.txt) |
 (run in `..`)

### Phase 2 · The row's command by hand, then the size and end of lean.err — as expected

```sh
W=$(mktemp -d)/w
if ! command -v prlimit > /dev/null; then echo "not run: tools.lean_verify.script: prlimit (util-linux) is not on the PATH"; exit 77; fi; mkdir -p ${W:?} && tools/lean-verify/lean_verify_test.sh ${W:?}/play; status=$?
echo "--- kernel.core_pattern: $(cat /proc/sys/kernel/core_pattern)"
echo "--- core file limit of this shell: $(ulimit -c)"
d=$(sed -n 's/^work directory: //p' "$W/play/calls/floods.err")
echo "--- lean.err of the call floods: $(stat -c %s "$d/lean.err") bytes; the bound is 1048576"
echo "--- its last 200 bytes:"; tail -c 200 "$d/lean.err"
echo "--- the test's last line again:"; echo "exit code $status"
exit $status
```

| | |
|---|---|
| when | 2026-11-27T11:36:24+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `exit code 0` |
| wall time | 553.5 s |
| full output | [results/transcripts/container-on-arm64/20261127T113624Z-phase2-lean-script-by-hand.txt](results/transcripts/container-on-arm64/20261127T113624Z-phase2-lean-script-by-hand.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-27T15:22:55+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key and leaf files: 7 lies tried, 7 refused, 0 accepted; honest controls accepted` |
| wall time | 4.2 s |
| full output | [results/transcripts/container-on-arm64/20261127T152255Z-phase8-key-and-leaf-lies.txt](results/transcripts/container-on-arm64/20261127T152255Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-other-sum.file false/key-and-entry/key.cheat-MEMBER_OTHER_SUM.file
compare entry.cheat-leaf-bent-swap.file false/key-and-entry/entry.cheat-BENT_SWAP.file
compare key.cheat-key-root-of-another-table.file false/key-and-entry/key.cheat-KEY_ROOT_OF_ANOTHER_TABLE.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-27T15:22:59+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 4.4 s |
| full output | [results/transcripts/container-on-arm64/20261127T152259Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/container-on-arm64/20261127T152259Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
for leaf in leaf-one-cell leaf-bent-swap; do
  python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-$leaf.first-table" || exit 1
done
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:23:03+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `7 false files, ALL REFUSED AS EXPECTED` |
| wall time | 39.2 s |
| full output | [results/transcripts/container-on-arm64/20261127T152303Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261127T152303Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-27T15:28:48+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key and leaf files: 9 lies tried, 9 refused, 0 accepted; honest controls accepted` |
| wall time | 5.2 s |
| full output | [results/transcripts/container-on-arm64/20261127T152848Z-phase8-key-and-leaf-lies.txt](results/transcripts/container-on-arm64/20261127T152848Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-other-sum.file false/key-and-entry/key.cheat-MEMBER_OTHER_SUM.file
compare entry.cheat-leaf-bent-swap.file false/key-and-entry/entry.cheat-BENT_SWAP.file
compare key.cheat-key-root-of-another-table.file false/key-and-entry/key.cheat-KEY_ROOT_OF_ANOTHER_TABLE.file
compare key.cheat-key-lookup-wrong-table-root.file false/key-and-entry/key.cheat-LKP_WRONG_ROOT.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-27T15:28:53+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 5.1 s |
| full output | [results/transcripts/container-on-arm64/20261127T152853Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/container-on-arm64/20261127T152853Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — DIFFERS FROM THE DOCS

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
for leaf in leaf-one-cell leaf-bent-swap; do
  python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-$leaf.first-table" || exit 1
done
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:28:58+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `9 false files, 1 NOT AS EXPECTED` |
| wall time | 40.6 s |
| expected | exit code 0; last line matching `^9 false files, ALL REFUSED AS EXPECTED$` |
| full output | [results/transcripts/container-on-arm64/20261127T152858Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261127T152858Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
for leaf in leaf-one-cell leaf-bent-swap; do
  python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-$leaf.first-table" || exit 1
done
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:29:54+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `9 false files, ALL REFUSED AS EXPECTED` |
| wall time | 41.4 s |
| full output | [results/transcripts/container-on-arm64/20261127T152954Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/container-on-arm64/20261127T152954Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · Whole proofs from a lying prover are refused, and their honest neighbours accepted — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof"
```

| | |
|---|---|
| when | 2026-11-27T15:40:06+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `whole proofs: 4 false proofs tried, 4 refused, 0 accepted; honest controls accepted` |
| wall time | 4.0 s |
| full output | [results/transcripts/container-on-arm64/20261127T154006Z-phase8-whole-proof-lies.txt](results/transcripts/container-on-arm64/20261127T154006Z-phase8-whole-proof-lies.txt) |


### Phase 8 · Our proofs, byte for byte against FlashProve's tool and the stored files — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/ours/$1" "$2"; then echo "$1: the same bytes as $3"; else echo "$1: other bytes than $3"; fi; }
for n in 0 1 2; do compare $n.proof "$W/theirs/on-the-copy/$n.proof" "the tool's on-the-copy/$n.proof"; done
compare 0.cheat-proof-false-target.proof $stored/false/proofs/0.cheat-SEAM_FALSE_ROW.proof "the stored false/proofs/0.cheat-SEAM_FALSE_ROW.proof"
compare 1.honest-neighbour-of-proof-false-target.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof"
compare 0.cheat-proof-on-another-matrix.proof $stored/false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof "the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof"
```

| | |
|---|---|
| when | 2026-11-27T15:40:10+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0.cheat-proof-on-another-matrix.proof: other bytes than the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof` |
| wall time | 37.8 s |
| full output | [results/transcripts/container-on-arm64/20261127T154010Z-phase8-whole-proofs-against-the-stored-files.txt](results/transcripts/container-on-arm64/20261127T154010Z-phase8-whole-proofs-against-the-stored-files.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-27T15:47:57+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154757Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261127T154757Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-27T15:47:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154758Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261127T154758Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-27T15:47:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154758Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261127T154758Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-27T15:47:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.4 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154758Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261127T154758Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-27T15:48:06+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154806Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261127T154806Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-27T15:49:54+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154954Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261127T154954Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-27T15:49:54+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154954Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261127T154954Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:49:54+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 1.1 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154954Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261127T154954Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-27T15:49:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154955Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261127T154955Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-27T15:49:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154956Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261127T154956Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:49:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.6 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154956Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261127T154956Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-27T15:49:57+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key and leaf files: 9 lies tried, 9 refused, 0 accepted; honest controls accepted` |
| wall time | 7.2 s |
| full output | [results/transcripts/github-hosted-runner/20261127T154957Z-phase8-key-and-leaf-lies.txt](results/transcripts/github-hosted-runner/20261127T154957Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-other-sum.file false/key-and-entry/key.cheat-MEMBER_OTHER_SUM.file
compare entry.cheat-leaf-bent-swap.file false/key-and-entry/entry.cheat-BENT_SWAP.file
compare key.cheat-key-root-of-another-table.file false/key-and-entry/key.cheat-KEY_ROOT_OF_ANOTHER_TABLE.file
compare key.cheat-key-lookup-wrong-table-root.file false/key-and-entry/key.cheat-LKP_WRONG_ROOT.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-27T15:50:04+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 6.9 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155004Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261127T155004Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
for leaf in leaf-one-cell leaf-bent-swap; do
  python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-$leaf.first-table" || exit 1
done
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:50:11+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9 false files, ALL REFUSED AS EXPECTED` |
| wall time | 49.5 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155011Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/github-hosted-runner/20261127T155011Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · Whole proofs from a lying prover are refused, and their honest neighbours accepted — DIFFERS FROM THE DOCS

```sh
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof"
```

| | |
|---|---|
| when | 2026-11-27T15:51:00+00:00 |
| machine | github-hosted-runner |
| exit code | 127 |
| last line | `bash: line 1: /audit/bin-cheating-prover/whole_proof: No such file or directory` |
| wall time | 0.0 s |
| expected | exit code 0; last line matching `^whole proofs: 4 false proofs tried, 4 refused, 0 accepted; honest controls accepted$`; some line matching `^  the copy of the prover, not lying, makes the same three files as the library.s prover$` |
| full output | [results/transcripts/github-hosted-runner/20261127T155100Z-phase8-whole-proof-lies.txt](results/transcripts/github-hosted-runner/20261127T155100Z-phase8-whole-proof-lies.txt) |


### Phase 8 · Our proofs, byte for byte against FlashProve's tool and the stored files — DIFFERS FROM THE DOCS

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/ours/$1" "$2"; then echo "$1: the same bytes as $3"; else echo "$1: other bytes than $3"; fi; }
for n in 0 1 2; do compare $n.proof "$W/theirs/on-the-copy/$n.proof" "the tool's on-the-copy/$n.proof"; done
compare 0.cheat-proof-false-target.proof $stored/false/proofs/0.cheat-SEAM_FALSE_ROW.proof "the stored false/proofs/0.cheat-SEAM_FALSE_ROW.proof"
compare 1.honest-neighbour-of-proof-false-target.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof"
compare 0.cheat-proof-on-another-matrix.proof $stored/false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof "the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof"
```

| | |
|---|---|
| when | 2026-11-27T15:51:00+00:00 |
| machine | github-hosted-runner |
| exit code | 127 |
| last line | `bash: line 5: /audit/bin-cheating-prover/whole_proof: No such file or directory` |
| wall time | 40.9 s |
| expected | exit code 0; last line matching `^0\.cheat-proof-on-another-matrix\.proof: other bytes than the stored false/proofs/0\.cheat-SEAM_OTHER_MATRIX\.proof$`; some line matching `^0\.proof: the same bytes as the tool.s on-the-copy/0\.proof$`; some line matching `^1\.proof: the same bytes as the tool.s on-the-copy/1\.proof$`; some line matching `^2\.proof: the same bytes as the tool.s on-the-copy/2\.proof$`; some line matching `^0\.cheat-proof-false-target\.proof: the same bytes as the stored false/proofs/0\.cheat-SEAM_FALSE_ROW\.proof$`; some line matching `^1\.honest-neighbour-of-proof-false-target\.proof: the same bytes as the stored honest/proofs/1\.honest-neighbour-of-SEAM_FALSE_ROW\.proof$` |
| full output | [results/transcripts/github-hosted-runner/20261127T155100Z-phase8-whole-proofs-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261127T155100Z-phase8-whole-proofs-against-the-stored-files.txt) |


### Phase 8 · Whole proofs from a lying prover are refused, and their honest neighbours accepted — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof"
```

| | |
|---|---|
| when | 2026-11-27T15:51:46+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `whole proofs: 5 false proofs tried, 5 refused, 0 accepted; honest controls accepted` |
| wall time | 5.0 s |
| full output | [results/transcripts/container-on-arm64/20261127T155146Z-phase8-whole-proof-lies.txt](results/transcripts/container-on-arm64/20261127T155146Z-phase8-whole-proof-lies.txt) |


### Phase 8 · Our proofs, byte for byte against FlashProve's tool and the stored files — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/ours/$1" "$2"; then echo "$1: the same bytes as $3"; else echo "$1: other bytes than $3"; fi; }
for n in 0 1 2; do compare $n.proof "$W/theirs/on-the-copy/$n.proof" "the tool's on-the-copy/$n.proof"; done
compare 0.cheat-proof-false-target.proof $stored/false/proofs/0.cheat-SEAM_FALSE_ROW.proof "the stored false/proofs/0.cheat-SEAM_FALSE_ROW.proof"
compare 1.honest-neighbour-of-proof-false-target.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof"
compare 0.cheat-proof-target-fitted.proof $stored/false/proofs/0.cheat-SEAM_V_FITTED.proof "the stored false/proofs/0.cheat-SEAM_V_FITTED.proof"
compare 1.honest-neighbour-of-proof-target-fitted.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof"
compare 0.cheat-proof-on-another-matrix.proof $stored/false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof "the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof"
```

| | |
|---|---|
| when | 2026-11-27T15:51:51+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0.cheat-proof-on-another-matrix.proof: other bytes than the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof` |
| wall time | 38.5 s |
| full output | [results/transcripts/container-on-arm64/20261127T155151Z-phase8-whole-proofs-against-the-stored-files.txt](results/transcripts/container-on-arm64/20261127T155151Z-phase8-whole-proofs-against-the-stored-files.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-27T15:55:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155548Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261127T155548Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-27T15:55:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155548Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261127T155548Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-27T15:55:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155548Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261127T155548Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-27T15:55:48+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.4 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155548Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261127T155548Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-27T15:55:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155556Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261127T155556Z-phase0-commit.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-27T15:57:57+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155757Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261127T155757Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-27T15:57:57+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155757Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261127T155757Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:57:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.8 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155758Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261127T155758Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-27T15:57:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155758Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261127T155758Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-27T15:57:59+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155759Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261127T155759Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:57:59+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155759Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261127T155759Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-27T15:57:59+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key and leaf files: 9 lies tried, 9 refused, 0 accepted; honest controls accepted` |
| wall time | 5.9 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155759Z-phase8-key-and-leaf-lies.txt](results/transcripts/github-hosted-runner/20261127T155759Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-other-sum.file false/key-and-entry/key.cheat-MEMBER_OTHER_SUM.file
compare entry.cheat-leaf-bent-swap.file false/key-and-entry/entry.cheat-BENT_SWAP.file
compare key.cheat-key-root-of-another-table.file false/key-and-entry/key.cheat-KEY_ROOT_OF_ANOTHER_TABLE.file
compare key.cheat-key-lookup-wrong-table-root.file false/key-and-entry/key.cheat-LKP_WRONG_ROOT.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-27T15:58:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 5.5 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155805Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261127T155805Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
for leaf in leaf-one-cell leaf-bent-swap; do
  python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-$leaf.first-table" || exit 1
done
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-27T15:58:10+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9 false files, ALL REFUSED AS EXPECTED` |
| wall time | 39.1 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155810Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/github-hosted-runner/20261127T155810Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · Whole proofs from a lying prover are refused, and their honest neighbours accepted — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof"
```

| | |
|---|---|
| when | 2026-11-27T15:58:50+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `whole proofs: 5 false proofs tried, 5 refused, 0 accepted; honest controls accepted` |
| wall time | 5.2 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155850Z-phase8-whole-proof-lies.txt](results/transcripts/github-hosted-runner/20261127T155850Z-phase8-whole-proof-lies.txt) |


### Phase 8 · Our proofs, byte for byte against FlashProve's tool and the stored files — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/ours/$1" "$2"; then echo "$1: the same bytes as $3"; else echo "$1: other bytes than $3"; fi; }
for n in 0 1 2; do compare $n.proof "$W/theirs/on-the-copy/$n.proof" "the tool's on-the-copy/$n.proof"; done
compare 0.cheat-proof-false-target.proof $stored/false/proofs/0.cheat-SEAM_FALSE_ROW.proof "the stored false/proofs/0.cheat-SEAM_FALSE_ROW.proof"
compare 1.honest-neighbour-of-proof-false-target.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof"
compare 0.cheat-proof-target-fitted.proof $stored/false/proofs/0.cheat-SEAM_V_FITTED.proof "the stored false/proofs/0.cheat-SEAM_V_FITTED.proof"
compare 1.honest-neighbour-of-proof-target-fitted.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof"
compare 0.cheat-proof-on-another-matrix.proof $stored/false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof "the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof"
```

| | |
|---|---|
| when | 2026-11-27T15:58:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.cheat-proof-on-another-matrix.proof: other bytes than the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof` |
| wall time | 38.5 s |
| full output | [results/transcripts/github-hosted-runner/20261127T155855Z-phase8-whole-proofs-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261127T155855Z-phase8-whole-proofs-against-the-stored-files.txt) |


### Phase 8 · Build the two later lying programs with clang's coverage — as expected

```sh
mkdir -p ~/coverage-cheating
flags="-std=c++17 -O2 -Wall -Wextra -Wno-unused-function -fprofile-instr-generate -fcoverage-mapping -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks"
clang++ $flags -o ~/coverage-cheating/key_and_leaf "$FPAUDIT_REPO/cheating-prover/key_and_leaf.cpp" || exit 1
clang++ $flags -o ~/coverage-cheating/whole_proof "$FPAUDIT_REPO/cheating-prover/whole_proof.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-27T16:01:22+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 58.5 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261127T160122Z-phase8-more-lies-coverage-build.txt](results/transcripts/container-on-arm64-with-clang/20261127T160122Z-phase8-more-lies-coverage-build.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261127T160122Z-phase8-more-lies-coverage-build` |


### Phase 8 · The honest key and leaf file and each of the nine lies, one recorded call each — DIFFERS FROM THE DOCS

```sh
for name in honest-key honest-leaf key-cell-outside key-fold-other-tail key-other-combination key-other-sum \
            key-lookup-wrong-table-root key-lookup-wrong-key-root key-root-of-another-table leaf-one-cell leaf-bent-swap; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/key_and_leaf "$name" only | tail -n 1 | sed "s/^/$name: /"
  [ "${PIPESTATUS[0]}" = 0 ] || exit 1
done
```

| | |
|---|---|
| when | 2026-11-27T16:02:21+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 1 |
| last line | ``/audit/tools/record-toy-call: line 31: unexpected EOF while looking for matching `"'`` |
| wall time | 1.1 s |
| expected | exit code 0; last line matching `^leaf-bent-swap: the checker.s verdict: REJECT$` |
| full output | [results/transcripts/container-on-arm64-with-clang/20261127T160221Z-phase8-key-and-leaf-recorded.txt](results/transcripts/container-on-arm64-with-clang/20261127T160221Z-phase8-key-and-leaf-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261127T160221Z-phase8-key-and-leaf-recorded` |


### Phase 8 · Which refusal place fired for which key or leaf file — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/key_and_leaf \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/key-and-leaf/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-key-and-leaf-recorded
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/key-and-leaf/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-27T16:02:22+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `6 places refuse something in the later table; 0 of them never fired in the earlier one` |
| wall time | 0.5 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261127T160222Z-phase8-key-and-leaf-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261127T160222Z-phase8-key-and-leaf-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261127T160222Z-phase8-key-and-leaf-refusal-sites` |


### Phase 8 · The honest batch and each of the three whole-proof lies, one recorded call each — as expected

```sh
for name in honest proof-false-target proof-target-fitted proof-on-another-matrix; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/whole_proof "$name" only | tail -n 1 | sed "s/^/$name: /"
  [ "${PIPESTATUS[0]}" = 0 ] || exit 1
done
```

| | |
|---|---|
| when | 2026-11-27T16:02:23+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `proof-on-another-matrix: the checker's verdict on request 0: REJECT` |
| wall time | 8.0 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261127T160223Z-phase8-whole-proofs-recorded.txt](results/transcripts/container-on-arm64-with-clang/20261127T160223Z-phase8-whole-proofs-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261127T160223Z-phase8-whole-proofs-recorded` |


### Phase 8 · Which refusal place fired for which batch — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/whole_proof \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/whole-proof/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-whole-proofs-recorded
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/whole-proof/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-27T16:02:31+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `10 places refuse something in the later table; 0 of them never fired in the earlier one` |
| wall time | 0.5 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261127T160231Z-phase8-whole-proofs-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261127T160231Z-phase8-whole-proofs-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261127T160231Z-phase8-whole-proofs-refusal-sites` |


### Phase 8 · The honest key and leaf file and each of the nine lies, one recorded call each — as expected

```sh
for name in honest-key honest-leaf key-cell-outside key-fold-other-tail key-other-combination key-other-sum \
            key-lookup-wrong-table-root key-lookup-wrong-key-root key-root-of-another-table leaf-one-cell leaf-bent-swap; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/key_and_leaf "$name" only | tail -n 1 | sed "s/^/$name: /"
  [ "${PIPESTATUS[0]}" = 0 ] || exit 1
done
```

| | |
|---|---|
| when | 2026-11-27T16:03:41+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `leaf-bent-swap: the checker's verdict: REJECT` |
| wall time | 11.6 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261127T160341Z-phase8-key-and-leaf-recorded.txt](results/transcripts/container-on-arm64-with-clang/20261127T160341Z-phase8-key-and-leaf-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261127T160341Z-phase8-key-and-leaf-recorded` |


### Phase 8 · Which refusal place fired for which key or leaf file — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/key_and_leaf \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/key-and-leaf/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-key-and-leaf-recorded
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/key-and-leaf/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-27T16:03:52+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `19 places refuse something in the later table; 0 of them never fired in the earlier one` |
| wall time | 0.9 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261127T160352Z-phase8-key-and-leaf-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261127T160352Z-phase8-key-and-leaf-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261127T160352Z-phase8-key-and-leaf-refusal-sites` |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-28T21:42:18+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214218Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261128T214218Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-28T21:42:18+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214218Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261128T214218Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-28T21:42:18+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214218Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261128T214218Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-28T21:42:18+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 7.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214218Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261128T214218Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:42:25+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214225Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261128T214225Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-28T21:42:25+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 54.0 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261128T214225Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261128T214225Z-phase1-build.txt) |


### Phase 8 · Build the far-from-the-code program with clang's coverage — as expected

```sh
mkdir -p ~/coverage-cheating
clang++ -std=c++17 -O2 -Wall -Wextra -fprofile-instr-generate -fcoverage-mapping -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks \
  -o ~/coverage-cheating/far_from_code "$FPAUDIT_REPO/cheating-prover/far_from_code.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:42:33+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 13.8 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261128T214233Z-phase8-far-from-the-code-coverage-build.txt](results/transcripts/container-on-arm64-with-clang/20261128T214233Z-phase8-far-from-the-code-coverage-build.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T214233Z-phase8-far-from-the-code-coverage-build` |


### Phase 8 · The honest proof and each commitment far from the code, one recorded call each — as expected

```sh
for name in honest far-row-a far-rows-a-b-c; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/far_from_code "$name" only | tail -n 1 | sed "s/^/$name: /"
  [ "${PIPESTATUS[0]}" = 0 ] || exit 1
done
```

| | |
|---|---|
| when | 2026-11-28T21:42:47+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `far-rows-a-b-c: the verifier's verdict: REJECT: BASE: the masked message in the proof does not satisfy the linear claim` |
| wall time | 0.7 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261128T214247Z-phase8-far-from-the-code-recorded.txt](results/transcripts/container-on-arm64-with-clang/20261128T214247Z-phase8-far-from-the-code-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T214247Z-phase8-far-from-the-code-recorded` |


### Phase 8 · Which refusal place fired for which commitment — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/far_from_code \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/far-from-the-code/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-far-from-the-code-recorded
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/far-from-the-code/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:42:48+00:00 |
| machine | container-on-arm64-with-clang |
| exit code | 0 |
| last line | `5 places refuse something in the later table; 1 of them never fired in the earlier one` |
| wall time | 0.5 s |
| full output | [results/transcripts/container-on-arm64-with-clang/20261128T214248Z-phase8-far-from-the-code-refusal-sites.txt](results/transcripts/container-on-arm64-with-clang/20261128T214248Z-phase8-far-from-the-code-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T214248Z-phase8-far-from-the-code-refusal-sites` |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-28T21:43:19+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.6 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T214319Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261128T214319Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-28T21:43:21+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 21.0 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T214321Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261128T214321Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-28T21:43:42+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.6 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T214342Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261128T214342Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-28T21:43:43+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 21.0 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T214343Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261128T214343Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-28T21:44:04+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.7 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261128T214404Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261128T214404Z-phase1-wrong-id.txt) |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-28T21:44:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.0 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/github-hosted-runner/20261128T214405Z-phase1-binary-digest.txt](results/transcripts/github-hosted-runner/20261128T214405Z-phase1-binary-digest.txt) |


### Phase 10 · Put the port where the plan expects it, and set earlier calls aside — as expected

```sh
mkdir -p ~/second && if [ -d ~/second/calls ]; then mv ~/second/calls ~/second/calls.before.$(date +%s); fi
cp "$FPAUDIT_REPO/target/neighbours/fp-host" ~/second/fp-host && sha256sum ~/second/fp-host | cut -c1-64
```

| | |
|---|---|
| when | 2026-11-28T21:44:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `da9fc6c95c42215a678696a6f441706d8e9419501748d43a9b6212ae70550d87` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214405Z-phase10-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T214405Z-phase10-second-verifier.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T214405Z-phase10-second-verifier` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · The small stored proof, to both — as expected

```sh
E=examples/accepted-proof
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
echo "the port: exit code $(cat "$FPAUDIT_CALLS"/call.*/second.status), last line: $(tail -n 1 "$FPAUDIT_CALLS"/call.*/second.stdout)"
```

| | |
|---|---|
| when | 2026-11-28T21:44:05+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `the port: exit code 0, last line: YES` |
| wall time | 4.3 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| full output | [results/transcripts/github-hosted-runner/20261128T214405Z-phase10-honest-small.txt](results/transcripts/github-hosted-runner/20261128T214405Z-phase10-honest-small.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T214405Z-phase10-honest-small` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · The small stored proof under the clipped-gap policy, to both — as expected

```sh
E=examples/accepted-proof-clipped-gap
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
echo "the port: exit code $(cat "$FPAUDIT_CALLS"/call.*/second.status), last line: $(tail -n 1 "$FPAUDIT_CALLS"/call.*/second.stdout)"
```

| | |
|---|---|
| when | 2026-11-28T21:44:09+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `the port: exit code 0, last line: WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 4.3 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| full output | [results/transcripts/github-hosted-runner/20261128T214409Z-phase10-honest-small-clipped-gap.txt](results/transcripts/github-hosted-runner/20261128T214409Z-phase10-honest-small-clipped-gap.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T214409Z-phase10-honest-small-clipped-gap` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · The small stored proof under a wrong commitment ID, to both — as expected

```sh
E=examples/accepted-proof
"$FPAUDIT_REPO/tools/recording-cp-verify" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id 0000000000000000000000000000000000000000000000000000000000000000
echo "the port: exit code $(cat "$FPAUDIT_CALLS"/call.*/second.status), last line: $(tail -n 1 "$FPAUDIT_CALLS"/call.*/second.stdout)"
```

| | |
|---|---|
| when | 2026-11-28T21:44:14+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `the port: exit code 1, last line: NO: model-statement` |
| wall time | 2.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214414Z-phase10-wrong-id.txt](results/transcripts/github-hosted-runner/20261128T214414Z-phase10-wrong-id.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T214414Z-phase10-wrong-id` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Build the verifier as a unit, as the row build.verifier.unit does — as expected

```sh
S=~/second
mkdir -p ${S:?}/verifier-unit-f2 && cd verifier/src && g++ -std=c++17 -O2 -fno-ipa-modref -w -pthread -I. -I../../blocks -I../../prover -DBLK_FIELD=2 -DDIGEST_WORDS=8 -DVF_SOURCE_DIGEST='"0000000000000000000000000000000000000000000000000000000000000000"' -DCP_VERIFY_AS_A_UNIT -c cp_verify.cpp -o ${S:?}/verifier-unit-f2/unit.o
```

| | |
|---|---|
| when | 2026-11-28T21:44:16+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | (empty) |
| wall time | 50.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214416Z-phase10-unit-object.txt](results/transcripts/github-hosted-runner/20261128T214416Z-phase10-unit-object.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T214416Z-phase10-unit-object` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Ten altered copies, to both — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}"
```

| | |
|---|---|
| when | 2026-11-28T21:45:06+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `10 altered sets: all rejected` |
| wall time | 39.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214506Z-phase10-altered-copies-10.txt](results/transcripts/github-hosted-runner/20261128T214506Z-phase10-altered-copies-10.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T214506Z-phase10-altered-copies-10` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · 79 altered copies, one per kind of item, to both — as expected

```sh
W=$(mktemp -d) && COPIES="$W/altered-copies"
python3 examples/rejected-proofs/try_altered_copies.py "$FPAUDIT_REPO/tools/recording-cp-verify" "${COPIES:?}" examples/rejected-proofs/every_kind_of_item.tsv
```

| | |
|---|---|
| when | 2026-11-28T21:45:45+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `79 altered sets: all rejected` |
| wall time | 280.5 s |
| full output | [results/transcripts/github-hosted-runner/20261128T214545Z-phase10-altered-copies-79.txt](results/transcripts/github-hosted-runner/20261128T214545Z-phase10-altered-copies-79.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T214545Z-phase10-altered-copies-79` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 8 · The Python verifier refuses the lying whole proofs too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy" "$W/false" "$W/false/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
for pair in "proof-false-target SEAM_FALSE_ROW" "proof-target-fitted SEAM_V_FITTED" "proof-on-another-matrix SEAM_OTHER_MATRIX"; do
  set -- $pair
  cp "$W/ours/0.cheat-$1.proof" "$W/false/on-the-copy/0.cheat-$2.proof" && cp "$W/ours/0.cheat-$1.txt" "$W/false/on-the-copy/0.cheat-$2.txt" || exit 1
  if [ -f "$W/ours/1.honest-neighbour-of-$1.proof" ]; then cp "$W/ours/1.honest-neighbour-of-$1.proof" "$W/false/on-the-copy/1.honest-neighbour-of-$2.proof" || exit 1; fi
done
python3 -B tests/new/second/proof_check.py docs/format "$W/theirs" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-proofs.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:46:45+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `3 false proofs, ALL REFUSED AS EXPECTED` |
| wall time | 35.8 s |
| full output | [results/transcripts/container-on-arm64/20261128T214645Z-phase8-whole-proofs-second-verifier.txt](results/transcripts/container-on-arm64/20261128T214645Z-phase8-whole-proofs-second-verifier.txt) |


### Phase 10 · 186 hostile leaf files, to both — as expected

```sh
T=$PWD && S=~/second && W=$(mktemp -d)
python3 -B verifier/tests/hostile_leaf_files_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-28T21:50:26+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `hostile_leaf_files_test.py: 186 changed sets, 372 calls: 186 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 717.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215026Z-phase10-hostile-leaf-files.txt](results/transcripts/github-hosted-runner/20261128T215026Z-phase10-hostile-leaf-files.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T215026Z-phase10-hostile-leaf-files` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 8 · One false product of the tiny run, the sum-check going on: refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/false_product"
```

| | |
|---|---|
| when | 2026-11-28T21:51:18+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `false product: 1 lie tried, 1 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261128T215118Z-phase8-false-product.txt](results/transcripts/container-on-arm64/20261128T215118Z-phase8-false-product.txt) |


### Phase 8 · The false product, against the stored forgery and to the Python verifier — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/false_product" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare tiny.configuration honest/product/tiny.configuration
compare tiny.parameters honest/product/tiny.parameters
compare tiny.cheat-false-product.proof false/product/tiny.cheat-PSC_FALSE_TARGET.proof
python3 -B tests/new/second/toy_check.py docs/format "$W" tiny --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:51:18+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `tiny: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.3 s |
| full output | [results/transcripts/container-on-arm64/20261128T215118Z-phase8-false-product-against-the-stored-file.txt](results/transcripts/container-on-arm64/20261128T215118Z-phase8-false-product-against-the-stored-file.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-28T21:52:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215233Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261128T215233Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-28T21:52:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215233Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261128T215233Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-28T21:52:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215233Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261128T215233Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-28T21:52:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.9 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215233Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261128T215233Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:52:42+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215242Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261128T215242Z-phase0-commit.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-28T21:54:36+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-28T21:54:36+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-packages.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-28T21:54:36+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-compiler.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-28T21:54:36+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-clone.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215436Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:54:45+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215445Z-phase0-commit.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215445Z-phase0-commit.txt) |


### Phase 8 · Build the cheating prover with clang's coverage — as expected

```sh
mkdir -p ~/coverage-cheating
clang++ --version | head -1
clang++ -std=c++17 -O2 -Wall -Wextra -fprofile-instr-generate -fcoverage-mapping -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks \
  -o ~/coverage-cheating/toy "$FPAUDIT_REPO/cheating-prover/toy.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:54:45+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 19.5 s |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215445Z-phase8-lies-coverage-build.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215445Z-phase8-lies-coverage-build.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215445Z-phase8-lies-coverage-build` |


### Phase 8 · The honest control and each lie, one recorded call each — as expected

```sh
for mode in honest seam-false-row links-seam last-round; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/toy "$mode" || exit $?
done
```

| | |
|---|---|
| when | 2026-11-28T21:55:04+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `  last-round          39664 bytes  REJECT: BASE: the encoding of the masked message differs from the opened symbols at a listed position` |
| wall time | 0.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215504Z-phase8-lies-recorded.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215504Z-phase8-lies-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215504Z-phase8-lies-recorded` |


### Phase 8 · Work out which refusal place fired in which call — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/toy \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-lies-recorded
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:55:05+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215505Z-phase8-lies-refusal-sites.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215505Z-phase8-lies-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215505Z-phase8-lies-refusal-sites` |


### Phase 8 · The places that refuse a lie, set against Phase 4's table — as expected

```sh
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:55:05+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `7 places refuse something in the later table; 2 of them never fired in the earlier one` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215505Z-phase8-lies-against-phase-4.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215505Z-phase8-lies-against-phase-4.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215505Z-phase8-lies-against-phase-4` |


### Phase 8 · Build the two later lying programs with clang's coverage — as expected

```sh
mkdir -p ~/coverage-cheating
flags="-std=c++17 -O2 -Wall -Wextra -Wno-unused-function -fprofile-instr-generate -fcoverage-mapping -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks"
clang++ $flags -o ~/coverage-cheating/key_and_leaf "$FPAUDIT_REPO/cheating-prover/key_and_leaf.cpp" || exit 1
clang++ $flags -o ~/coverage-cheating/whole_proof "$FPAUDIT_REPO/cheating-prover/whole_proof.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:55:05+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 63.1 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215505Z-phase8-more-lies-coverage-build.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215505Z-phase8-more-lies-coverage-build.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215505Z-phase8-more-lies-coverage-build` |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-28T21:55:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215528Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261128T215528Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-28T21:55:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215528Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261128T215528Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:55:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 1.3 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215528Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T215528Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-28T21:55:30+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215530Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261128T215530Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-28T21:55:30+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215530Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261128T215530Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:55:30+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.5 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215530Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T215530Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-28T21:55:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key and leaf files: 9 lies tried, 9 refused, 0 accepted; honest controls accepted` |
| wall time | 7.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215531Z-phase8-key-and-leaf-lies.txt](results/transcripts/github-hosted-runner/20261128T215531Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-other-sum.file false/key-and-entry/key.cheat-MEMBER_OTHER_SUM.file
compare entry.cheat-leaf-bent-swap.file false/key-and-entry/entry.cheat-BENT_SWAP.file
compare key.cheat-key-root-of-another-table.file false/key-and-entry/key.cheat-KEY_ROOT_OF_ANOTHER_TABLE.file
compare key.cheat-key-lookup-wrong-table-root.file false/key-and-entry/key.cheat-LKP_WRONG_ROOT.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-28T21:55:38+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 6.6 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215538Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261128T215538Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
for leaf in leaf-one-cell leaf-bent-swap; do
  python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-$leaf.first-table" || exit 1
done
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:55:44+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9 false files, ALL REFUSED AS EXPECTED` |
| wall time | 48.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215544Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T215544Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · The honest key and leaf file and each of the nine lies, one recorded call each — as expected

```sh
for name in honest-key honest-leaf key-cell-outside key-fold-other-tail key-other-combination key-other-sum \
            key-lookup-wrong-table-root key-lookup-wrong-key-root key-root-of-another-table leaf-one-cell leaf-bent-swap; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/key_and_leaf "$name" only | tail -n 1 | sed "s/^/$name: /"
  [ "${PIPESTATUS[0]}" = 0 ] || exit 1
done
```

| | |
|---|---|
| when | 2026-11-28T21:56:08+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `leaf-bent-swap: the checker's verdict: REJECT` |
| wall time | 8.5 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215608Z-phase8-key-and-leaf-recorded.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215608Z-phase8-key-and-leaf-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215608Z-phase8-key-and-leaf-recorded` |


### Phase 8 · Which refusal place fired for which key or leaf file — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/key_and_leaf \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/key-and-leaf/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-key-and-leaf-recorded
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/key-and-leaf/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:56:17+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `19 places refuse something in the later table; 0 of them never fired in the earlier one` |
| wall time | 0.9 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215617Z-phase8-key-and-leaf-refusal-sites.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215617Z-phase8-key-and-leaf-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215617Z-phase8-key-and-leaf-refusal-sites` |


### Phase 8 · The honest batch and each of the three whole-proof lies, one recorded call each — as expected

```sh
for name in honest proof-false-target proof-target-fitted proof-on-another-matrix; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/whole_proof "$name" only | tail -n 1 | sed "s/^/$name: /"
  [ "${PIPESTATUS[0]}" = 0 ] || exit 1
done
```

| | |
|---|---|
| when | 2026-11-28T21:56:18+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `proof-on-another-matrix: the checker's verdict on request 0: REJECT` |
| wall time | 6.8 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215618Z-phase8-whole-proofs-recorded.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215618Z-phase8-whole-proofs-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215618Z-phase8-whole-proofs-recorded` |


### Phase 8 · Which refusal place fired for which batch — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/whole_proof \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/whole-proof/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-whole-proofs-recorded
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/whole-proof/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:56:24+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `10 places refuse something in the later table; 0 of them never fired in the earlier one` |
| wall time | 0.4 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215624Z-phase8-whole-proofs-refusal-sites.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215624Z-phase8-whole-proofs-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215624Z-phase8-whole-proofs-refusal-sites` |


### Phase 8 · Build the far-from-the-code program with clang's coverage — as expected

```sh
mkdir -p ~/coverage-cheating
clang++ -std=c++17 -O2 -Wall -Wextra -fprofile-instr-generate -fcoverage-mapping -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks \
  -o ~/coverage-cheating/far_from_code "$FPAUDIT_REPO/cheating-prover/far_from_code.cpp" || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T21:56:25+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `0` |
| wall time | 16.9 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215625Z-phase8-far-from-the-code-coverage-build.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215625Z-phase8-far-from-the-code-coverage-build.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215625Z-phase8-far-from-the-code-coverage-build` |


### Phase 8 · Whole proofs from a lying prover are refused, and their honest neighbours accepted — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof"
```

| | |
|---|---|
| when | 2026-11-28T21:56:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `whole proofs: 5 false proofs tried, 5 refused, 0 accepted; honest controls accepted` |
| wall time | 6.5 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215633Z-phase8-whole-proof-lies.txt](results/transcripts/github-hosted-runner/20261128T215633Z-phase8-whole-proof-lies.txt) |


### Phase 8 · Our proofs, byte for byte against FlashProve's tool and the stored files — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/ours/$1" "$2"; then echo "$1: the same bytes as $3"; else echo "$1: other bytes than $3"; fi; }
for n in 0 1 2; do compare $n.proof "$W/theirs/on-the-copy/$n.proof" "the tool's on-the-copy/$n.proof"; done
compare 0.cheat-proof-false-target.proof $stored/false/proofs/0.cheat-SEAM_FALSE_ROW.proof "the stored false/proofs/0.cheat-SEAM_FALSE_ROW.proof"
compare 1.honest-neighbour-of-proof-false-target.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof"
compare 0.cheat-proof-target-fitted.proof $stored/false/proofs/0.cheat-SEAM_V_FITTED.proof "the stored false/proofs/0.cheat-SEAM_V_FITTED.proof"
compare 1.honest-neighbour-of-proof-target-fitted.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof"
compare 0.cheat-proof-on-another-matrix.proof $stored/false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof "the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof"
```

| | |
|---|---|
| when | 2026-11-28T21:56:39+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.cheat-proof-on-another-matrix.proof: other bytes than the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof` |
| wall time | 47.8 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215639Z-phase8-whole-proofs-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261128T215639Z-phase8-whole-proofs-against-the-stored-files.txt) |


### Phase 8 · The honest proof and each commitment far from the code, one recorded call each — as expected

```sh
for name in honest far-row-a far-rows-a-b-c; do
  "$FPAUDIT_REPO/tools/record-toy-call" ~/coverage-cheating/far_from_code "$name" only | tail -n 1 | sed "s/^/$name: /"
  [ "${PIPESTATUS[0]}" = 0 ] || exit 1
done
```

| | |
|---|---|
| when | 2026-11-28T21:56:42+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `far-rows-a-b-c: the verifier's verdict: REJECT: BASE: the masked message in the proof does not satisfy the linear claim` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215642Z-phase8-far-from-the-code-recorded.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215642Z-phase8-far-from-the-code-recorded.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215642Z-phase8-far-from-the-code-recorded` |


### Phase 8 · Which refusal place fired for which commitment — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/refusal-sites" --checkout . --binary ~/coverage-cheating/far_from_code \
  --out "$FPAUDIT_REPO/results/coverage-of-the-lies/far-from-the-code/$FPAUDIT_MACHINE" ~/coverage-cheating/calls/*-phase8-far-from-the-code-recorded
python3 -B "$FPAUDIT_REPO/tools/newly_reached.py" \
  "$FPAUDIT_REPO/results/coverage/github-hosted-runner-with-clang/sites.tsv" \
  "$FPAUDIT_REPO/results/coverage-of-the-lies/far-from-the-code/$FPAUDIT_MACHINE/sites.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:56:42+00:00 |
| machine | github-hosted-runner-with-clang |
| exit code | 0 |
| last line | `5 places refuse something in the later table; 1 of them never fired in the earlier one` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner-with-clang/20261128T215642Z-phase8-far-from-the-code-refusal-sites.txt](results/transcripts/github-hosted-runner-with-clang/20261128T215642Z-phase8-far-from-the-code-refusal-sites.txt) |
| set for the command | `FPAUDIT_CALLS=/home/tester/coverage-cheating/calls/20261128T215642Z-phase8-far-from-the-code-refusal-sites` |


### Phase 8 · The Python verifier refuses the lying whole proofs too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy" "$W/false" "$W/false/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
for pair in "proof-false-target SEAM_FALSE_ROW" "proof-target-fitted SEAM_V_FITTED" "proof-on-another-matrix SEAM_OTHER_MATRIX"; do
  set -- $pair
  cp "$W/ours/0.cheat-$1.proof" "$W/false/on-the-copy/0.cheat-$2.proof" && cp "$W/ours/0.cheat-$1.txt" "$W/false/on-the-copy/0.cheat-$2.txt" || exit 1
  if [ -f "$W/ours/1.honest-neighbour-of-$1.proof" ]; then cp "$W/ours/1.honest-neighbour-of-$1.proof" "$W/false/on-the-copy/1.honest-neighbour-of-$2.proof" || exit 1; fi
done
python3 -B tests/new/second/proof_check.py docs/format "$W/theirs" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-proofs.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:57:27+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `3 false proofs, ALL REFUSED AS EXPECTED` |
| wall time | 53.8 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215727Z-phase8-whole-proofs-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T215727Z-phase8-whole-proofs-second-verifier.txt) |


### Phase 8 · One false product of the tiny run, the sum-check going on: refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/false_product"
```

| | |
|---|---|
| when | 2026-11-28T21:58:21+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `false product: 1 lie tried, 1 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215821Z-phase8-false-product.txt](results/transcripts/github-hosted-runner/20261128T215821Z-phase8-false-product.txt) |


### Phase 8 · The false product, against the stored forgery and to the Python verifier — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/false_product" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare tiny.configuration honest/product/tiny.configuration
compare tiny.parameters honest/product/tiny.parameters
compare tiny.cheat-false-product.proof false/product/tiny.cheat-PSC_FALSE_TARGET.proof
python3 -B tests/new/second/toy_check.py docs/format "$W" tiny --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T21:58:21+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `tiny: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T215821Z-phase8-false-product-against-the-stored-file.txt](results/transcripts/github-hosted-runner/20261128T215821Z-phase8-false-product-against-the-stored-file.txt) |


### Phase 8 · The second sending of a link's output, changed in one entry: refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/links_second_sending"
```

| | |
|---|---|
| when | 2026-11-28T22:01:29+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `second sending: 1 lie tried, 1 refused, 0 accepted; controls as expected` |
| wall time | 0.2 s |
| full output | [results/transcripts/container-on-arm64/20261128T220129Z-phase8-links-second-sending.txt](results/transcripts/container-on-arm64/20261128T220129Z-phase8-links-second-sending.txt) |


### Phase 8 · The second-sending lie, against the stored forgery and to the Python verifier — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/links_second_sending" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare tiny-links.configuration honest/links/tiny-links.configuration
compare tiny-links.parameters honest/links/tiny-links.parameters
compare tiny-links.cheat-links-second-sending.proof false/links/tiny-links.cheat-SEGMENTS_OTHER_CHAIN-0.proof
python3 -B tests/new/second/links_check.py docs/format "$W" tiny-links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:01:29+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `tiny-links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.4 s |
| full output | [results/transcripts/container-on-arm64/20261128T220129Z-phase8-links-second-sending-against-the-stored-file.txt](results/transcripts/container-on-arm64/20261128T220129Z-phase8-links-second-sending-against-the-stored-file.txt) |


### Phase 10 · 117 proofs with openings left out, to both — as expected

```sh
T=$PWD && S=~/second && W=$(mktemp -d)
python3 -B verifier/tests/openings_left_out_test.py ${T:?} ${S:?}/verifier-unit-f2/unit.o "$FPAUDIT_REPO/tools/recording-cp-verify" ${T:?}/examples/accepted-proof ${W:?}/play 4
```

| | |
|---|---|
| when | 2026-11-28T22:02:23+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `openings_left_out_test.py: 117 changed sets, 117 calls: 117 refused, 0 NOT REFUSED, 0 otherwise; the unchanged set passes` |
| wall time | 382.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220223Z-phase10-openings-left-out.txt](results/transcripts/github-hosted-runner/20261128T220223Z-phase10-openings-left-out.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T220223Z-phase10-openings-left-out` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-28T22:03:10+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220310Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261128T220310Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-28T22:03:10+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220310Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261128T220310Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-28T22:03:10+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220310Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261128T220310Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-28T22:03:10+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 8.5 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220310Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261128T220310Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T22:03:19+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220319Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261128T220319Z-phase0-commit.txt) |


### Phase 10 · Which of the nine guards missing from the port can a file make fail — as expected

```sh
python3 -B "$FPAUDIT_REPO/tools/no_wrap_guards.py" .
```

| | |
|---|---|
| when | 2026-11-28T22:05:00+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `9 guards absent from the port: 6 of them hold for every file, 3 depend on the file` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261128T220500Z-phase10-no-wrap-guards.txt](results/transcripts/container-on-arm64/20261128T220500Z-phase10-no-wrap-guards.txt) |


### Phase 8 · The honest prover aborts rather than assert a false statement — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" can-the-honest-prover-lie
```

| | |
|---|---|
| when | 2026-11-28T22:05:54+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `  (its sumcheck is sum-binding: blocks/iop/psc.h. So a cheating prover must deviate.)` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220554Z-phase8-honest-prover-cannot-lie.txt](results/transcripts/github-hosted-runner/20261128T220554Z-phase8-honest-prover-cannot-lie.txt) |


### Phase 8 · Each toy forgery, given to the C++ verifier — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/toy" all
```

| | |
|---|---|
| when | 2026-11-28T22:05:54+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cheating prover: 3 lies tried, 3 refused, 0 accepted; honest control accepted` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220554Z-phase8-toy-cheats.txt](results/transcripts/github-hosted-runner/20261128T220554Z-phase8-toy-cheats.txt) |


### Phase 8 · The same forgeries, given to FlashProve's second verifiers in Python — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/toy" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv" &&
python3 -B tests/new/second/links_check.py docs/format "$W" links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:05:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.9 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220555Z-phase8-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T220555Z-phase8-second-verifier.txt) |


### Phase 8 · The lookup accepts a lawful count at a repeated table row — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/lawful_count"
```

| | |
|---|---|
| when | 2026-11-28T22:05:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `lookup with a repeated table row: 3 lawful ways of counting tried, 3 accepted; the proofs all differ` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220556Z-phase8-lawful-count.txt](results/transcripts/github-hosted-runner/20261128T220556Z-phase8-lawful-count.txt) |


### Phase 8 · A commitment to a word far from the code is refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code"
```

| | |
|---|---|
| when | 2026-11-28T22:05:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `far from the code: 2 commitments tried, 2 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220556Z-phase8-far-from-the-code.txt](results/transcripts/github-hosted-runner/20261128T220556Z-phase8-far-from-the-code.txt) |


### Phase 8 · The second verifier refuses the far-from-the-code commitments too — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/far_from_code" write "$W" || exit $?
python3 -B tests/new/second/toy_check.py docs/format "$W" product --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:05:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `product: 2 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220556Z-phase8-far-from-the-code-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T220556Z-phase8-far-from-the-code-second-verifier.txt) |


### Phase 8 · A key file and a leaf file from a lying committer are refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf"
```

| | |
|---|---|
| when | 2026-11-28T22:05:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key and leaf files: 9 lies tried, 9 refused, 0 accepted; honest controls accepted` |
| wall time | 5.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220556Z-phase8-key-and-leaf-lies.txt](results/transcripts/github-hosted-runner/20261128T220556Z-phase8-key-and-leaf-lies.txt) |


### Phase 8 · Our key and leaf files, byte for byte against the stored ones — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare key.file honest/key-and-entry/key.file
compare entry.file honest/key-and-entry/entry.file
compare entry.cheat-leaf-one-cell.file false/key-and-entry/entry.cheat-LINK_ONE_CELL.file
compare key.cheat-key-fold-other-tail.file false/key-and-entry/key.cheat-FOLDEQ_OTHER_ROW.file
compare key.cheat-key-other-sum.file false/key-and-entry/key.cheat-MEMBER_OTHER_SUM.file
compare entry.cheat-leaf-bent-swap.file false/key-and-entry/entry.cheat-BENT_SWAP.file
compare key.cheat-key-root-of-another-table.file false/key-and-entry/key.cheat-KEY_ROOT_OF_ANOTHER_TABLE.file
compare key.cheat-key-lookup-wrong-table-root.file false/key-and-entry/key.cheat-LKP_WRONG_ROOT.file
compare key.cheat-key-cell-outside.file false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file
```

| | |
|---|---|
| when | 2026-11-28T22:06:02+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `key.cheat-key-cell-outside.file: other bytes than the stored false/key-and-entry/key.cheat-WF_KEY_OUTSIDE.file` |
| wall time | 5.6 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220602Z-phase8-key-and-leaf-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261128T220602Z-phase8-key-and-leaf-against-the-stored-files.txt) |


### Phase 8 · The Python verifiers refuse the lying key file and leaf file too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/honest" "$W/false"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_files.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_files.bin" "$W/honest" | tail -1
"$FPAUDIT_REPO/bin-cheating-prover/key_and_leaf" write "$W/false" > /dev/null || exit $?
for leaf in leaf-one-cell leaf-bent-swap; do
  python3 -B "$FPAUDIT_REPO/tools/first_table_item.py" . "$W/honest/entry.statement" "$W/false/entry.cheat-$leaf.first-table" || exit 1
done
python3 -B tests/new/second/files_check.py docs/format "$W/honest" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-files.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:06:08+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `9 false files, ALL REFUSED AS EXPECTED` |
| wall time | 39.5 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220608Z-phase8-key-and-leaf-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T220608Z-phase8-key-and-leaf-second-verifier.txt) |


### Phase 8 · Whole proofs from a lying prover are refused, and their honest neighbours accepted — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof"
```

| | |
|---|---|
| when | 2026-11-28T22:06:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `whole proofs: 5 false proofs tried, 5 refused, 0 accepted; honest controls accepted` |
| wall time | 5.3 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220647Z-phase8-whole-proof-lies.txt](results/transcripts/github-hosted-runner/20261128T220647Z-phase8-whole-proof-lies.txt) |


### Phase 8 · Our proofs, byte for byte against FlashProve's tool and the stored files — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/ours/$1" "$2"; then echo "$1: the same bytes as $3"; else echo "$1: other bytes than $3"; fi; }
for n in 0 1 2; do compare $n.proof "$W/theirs/on-the-copy/$n.proof" "the tool's on-the-copy/$n.proof"; done
compare 0.cheat-proof-false-target.proof $stored/false/proofs/0.cheat-SEAM_FALSE_ROW.proof "the stored false/proofs/0.cheat-SEAM_FALSE_ROW.proof"
compare 1.honest-neighbour-of-proof-false-target.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_FALSE_ROW.proof"
compare 0.cheat-proof-target-fitted.proof $stored/false/proofs/0.cheat-SEAM_V_FITTED.proof "the stored false/proofs/0.cheat-SEAM_V_FITTED.proof"
compare 1.honest-neighbour-of-proof-target-fitted.proof $stored/honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof "the stored honest/proofs/1.honest-neighbour-of-SEAM_V_FITTED.proof"
compare 0.cheat-proof-on-another-matrix.proof $stored/false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof "the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof"
```

| | |
|---|---|
| when | 2026-11-28T22:06:52+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.cheat-proof-on-another-matrix.proof: other bytes than the stored false/proofs/0.cheat-SEAM_OTHER_MATRIX.proof` |
| wall time | 38.6 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220652Z-phase8-whole-proofs-against-the-stored-files.txt](results/transcripts/github-hosted-runner/20261128T220652Z-phase8-whole-proofs-against-the-stored-files.txt) |


### Phase 10 · Put the port where the plan expects it, and set earlier calls aside — as expected

```sh
mkdir -p ~/second && if [ -d ~/second/calls ]; then mv ~/second/calls ~/second/calls.before.$(date +%s); fi
cp "$FPAUDIT_REPO/target/neighbours/fp-host" ~/second/fp-host && sha256sum ~/second/fp-host | cut -c1-64
```

| | |
|---|---|
| when | 2026-11-28T22:07:19+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `da9fc6c95c42215a678696a6f441706d8e9419501748d43a9b6212ae70550d87` |
| wall time | 0.1 s |
| full output | [results/transcripts/container-on-arm64/20261128T220719Z-phase10-second-verifier.txt](results/transcripts/container-on-arm64/20261128T220719Z-phase10-second-verifier.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T220719Z-phase10-second-verifier` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Planning calls on the small example made wider (d = 4 dh), to both — as expected

```sh
W=$(mktemp -d)
for dh in 128 1024 2048 4096 8192 16384; do
  c="$W/dh$dh"; cp -r examples/accepted-proof/config "$c" && chmod -R u+w "$c" || exit 1
  sed -i -e "s/^d 512$/d $((4 * dh))/" -e "s/^dh 128$/dh $dh/" "$c/policy.txt"
  first=$(bin/cp_verify -plan accounting "$c" 128 2>&1 | tail -n 1)
  second=$(~/second/fp-host -plan accounting "$c" 128 2>&1 | tail -n 1)
  same=$([ "$first" = "$second" ] && echo the same || echo DIFFERENT)
  echo "d $((4 * dh)), dh $dh: cp_verify: $first | the port: $second | $same"
done
```

| | |
|---|---|
| when | 2026-11-28T22:07:20+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `d 65536, dh 16384: cp_verify: NO: forest-trees \| the port: NO: forest-trees \| the same` |
| wall time | 1.5 s |
| full output | [results/transcripts/container-on-arm64/20261128T220720Z-phase10-wider-models.txt](results/transcripts/container-on-arm64/20261128T220720Z-phase10-wider-models.txt) |


### Phase 8 · The Python verifier refuses the lying whole proofs too — as expected

```sh
W=$(mktemp -d) && mkdir "$W/ours" "$W/theirs" "$W/theirs/on-the-first-table" "$W/theirs/on-the-copy" "$W/false" "$W/false/on-the-copy"
make -C blocks OUT="$W/build" SETTINGS=f2h1 "$W/build/f2h1/frame/handover_proof.bin" > "$W/make.log" 2>&1 || { tail -5 "$W/make.log"; exit 1; }
"$W/build/f2h1/frame/handover_proof.bin" "$W/theirs" > "$W/theirs.log" 2>&1
[ -s "$W/theirs/on-the-copy/2.proof" ] || { echo "FlashProve's tool wrote no proofs"; tail -3 "$W/theirs.log"; exit 1; }
"$FPAUDIT_REPO/bin-cheating-prover/whole_proof" write "$W/ours" > /dev/null || exit $?
for pair in "proof-false-target SEAM_FALSE_ROW" "proof-target-fitted SEAM_V_FITTED" "proof-on-another-matrix SEAM_OTHER_MATRIX"; do
  set -- $pair
  cp "$W/ours/0.cheat-$1.proof" "$W/false/on-the-copy/0.cheat-$2.proof" && cp "$W/ours/0.cheat-$1.txt" "$W/false/on-the-copy/0.cheat-$2.txt" || exit 1
  if [ -f "$W/ours/1.honest-neighbour-of-$1.proof" ]; then cp "$W/ours/1.honest-neighbour-of-$1.proof" "$W/false/on-the-copy/1.honest-neighbour-of-$2.proof" || exit 1; fi
done
python3 -B tests/new/second/proof_check.py docs/format "$W/theirs" --cheats "$W/false" "$FPAUDIT_REPO/cheating-prover/expected-proofs.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:07:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `3 false proofs, ALL REFUSED AS EXPECTED` |
| wall time | 43.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220731Z-phase8-whole-proofs-second-verifier.txt](results/transcripts/github-hosted-runner/20261128T220731Z-phase8-whole-proofs-second-verifier.txt) |


### Phase 8 · One false product of the tiny run, the sum-check going on: refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/false_product"
```

| | |
|---|---|
| when | 2026-11-28T22:08:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `false product: 1 lie tried, 1 refused, 0 accepted; honest control accepted` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220815Z-phase8-false-product.txt](results/transcripts/github-hosted-runner/20261128T220815Z-phase8-false-product.txt) |


### Phase 8 · The false product, against the stored forgery and to the Python verifier — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/false_product" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare tiny.configuration honest/product/tiny.configuration
compare tiny.parameters honest/product/tiny.parameters
compare tiny.cheat-false-product.proof false/product/tiny.cheat-PSC_FALSE_TARGET.proof
python3 -B tests/new/second/toy_check.py docs/format "$W" tiny --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:08:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `tiny: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220815Z-phase8-false-product-against-the-stored-file.txt](results/transcripts/github-hosted-runner/20261128T220815Z-phase8-false-product-against-the-stored-file.txt) |


### Phase 8 · The second sending of a link's output, changed in one entry: refused — as expected

```sh
"$FPAUDIT_REPO/bin-cheating-prover/links_second_sending"
```

| | |
|---|---|
| when | 2026-11-28T22:08:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `second sending: 1 lie tried, 1 refused, 0 accepted; controls as expected` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220815Z-phase8-links-second-sending.txt](results/transcripts/github-hosted-runner/20261128T220815Z-phase8-links-second-sending.txt) |


### Phase 8 · The second-sending lie, against the stored forgery and to the Python verifier — as expected

```sh
W=$(mktemp -d)
"$FPAUDIT_REPO/bin-cheating-prover/links_second_sending" write "$W" > /dev/null || exit $?
stored=examples/protocol-toy-false-files
compare() { if cmp -s "$W/$1" "$stored/$2"; then echo "$1: the same bytes as the stored $2"; else echo "$1: other bytes than the stored $2"; fi; }
compare tiny-links.configuration honest/links/tiny-links.configuration
compare tiny-links.parameters honest/links/tiny-links.parameters
compare tiny-links.cheat-links-second-sending.proof false/links/tiny-links.cheat-SEGMENTS_OTHER_CHAIN-0.proof
python3 -B tests/new/second/links_check.py docs/format "$W" tiny-links --cheats "$W" "$FPAUDIT_REPO/cheating-prover/expected.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:08:15+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `tiny-links: 1 cheating provers' proofs, ALL REFUSED AS EXPECTED` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220815Z-phase8-links-second-sending-against-the-stored-file.txt](results/transcripts/github-hosted-runner/20261128T220815Z-phase8-links-second-sending-against-the-stored-file.txt) |


### Phase 10 · 23 sets with altered records, to both — as expected

```sh
W=$(mktemp -d)
D=examples/accepted-proof && python3 -B verifier/tests/record_altered_sets_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" $D/config $D/ivk $D/example.req $D/example.y $D/example.proof $(cat $D/ID.txt) ${W:?}/play
```

| | |
|---|---|
| when | 2026-11-28T22:08:45+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `record_altered_sets_test.py: 7 calls on the honest set and its unaltered copy, 23 altered sets: all as expected` |
| wall time | 78.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T220845Z-phase10-record-altered-sets.txt](results/transcripts/github-hosted-runner/20261128T220845Z-phase10-record-altered-sets.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T220845Z-phase10-record-altered-sets` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Extreme public files, planning calls, to both — as expected

```sh
W=$(mktemp -d)/work
python3 -B verifier/tests/extreme_files_test.py "$FPAUDIT_REPO/tools/recording-cp-verify" ${W:?} prover/tests/configurations/pinned_no_proof_of_work --jobs 8
```

| | |
|---|---|
| when | 2026-11-28T22:10:03+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `extreme_files_test.py: 2141 calls on 2073 files: planned 116, refused 2025, usage 0; fault 0, not-checked 0, slow 0, honest calls not as expected 0` |
| wall time | 117.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T221003Z-phase10-extreme-files.txt](results/transcripts/github-hosted-runner/20261128T221003Z-phase10-extreme-files.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T221003Z-phase10-extreme-files` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · One bit turned at evenly spread places of the small stored proof, to both — as expected

```sh
"$FPAUDIT_REPO/target/linux/release/byte-sweep" --verifier "$FPAUDIT_REPO/tools/recording-cp-verify" \
  --set examples/accepted-proof --count 512 --out "$FPAUDIT_KEEP/sweep.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:12:01+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `512 altered copies: 512 refused, 0 accepted, 0 otherwise` |
| wall time | 1446.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T221201Z-phase10-byte-sweep.txt](results/transcripts/github-hosted-runner/20261128T221201Z-phase10-byte-sweep.txt) |
| kept files | [results/kept/github-hosted-runner/20261128T221201Z-phase10-byte-sweep](results/kept/github-hosted-runner/20261128T221201Z-phase10-byte-sweep) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T221201Z-phase10-byte-sweep` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 10 · Lay the two verifiers' answers side by side — DIFFERS FROM THE DOCS

```sh
python3 "$FPAUDIT_REPO/tools/two_verifiers_table.py" --out "$FPAUDIT_REPO/results/second-verifier/$FPAUDIT_MACHINE/calls.tsv" ~/second/calls/*
```

| | |
|---|---|
| when | 2026-11-28T22:36:08+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `3270 calls: 1173 the same output, 11 the same verdict with other lines, 2086 differ, 0 without an answer; in 0 one verifier accepted and the other did not` |
| wall time | 0.4 s |
| expected | exit code 0; last line matching `^\d+ calls: \d+ the same output, 0 the same verdict with other lines, 0 differ, 0 without an answer; in 0 one verifier accepted and the other did not$` |
| full output | [results/transcripts/github-hosted-runner/20261128T223608Z-phase10-two-verifiers-table.txt](results/transcripts/github-hosted-runner/20261128T223608Z-phase10-two-verifiers-table.txt) |
| set for the command | `FPAUDIT_VERIFIER_COPY=/home/tester/FlashProve/bin/cp_verify` |
| set for the command | `FPAUDIT_CALLS=/home/tester/second/calls/20261128T223608Z-phase10-two-verifiers-table` |
| set for the command | `FPAUDIT_SECOND_VERIFIER=/home/tester/second/fp-host` |


### Phase 11 · Build FlashProve's planning tool, outside the checkout — as expected

```sh
mkdir -p ~/params && g++ -std=c++17 -O2 -Wall -Wextra -fno-ipa-modref -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks blocks/frame/cp_frame.cpp -o ~/params/cp_frame || exit 1
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T22:36:08+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 11.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T223608Z-phase11-frame-build.txt](results/transcripts/github-hosted-runner/20261128T223608Z-phase11-frame-build.txt) |


### Phase 11 · Planning calls on the released full-size parameter file — as expected

```sh
C=examples/full-size/config
~/params/cp_frame -plan request $C/policy.txt | grep -E '^(table|hiding):'; echo "cp_frame: exit code ${PIPESTATUS[0]}"
bin/cp_verify -plan accounting $C 128 | tail -n 1; echo "cp_verify: exit code ${PIPESTATUS[0]}"
```

| | |
|---|---|
| when | 2026-11-28T22:36:19+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `cp_verify: exit code 4` |
| wall time | 2.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T223619Z-phase11-released-files.txt](results/transcripts/github-hosted-runner/20261128T223619Z-phase11-released-files.txt) |


### Phase 11 · A table of one row, and tables with room for no batch — as expected

```sh
W=$(mktemp -d)
second=(); if [ -x ~/second/fp-host ]; then second=(--second ~/second/fp-host); fi
python3 "$FPAUDIT_REPO/tools/table_line_forms.py" --checkout . --frame ~/params/cp_frame --verifier bin/cp_verify \
  "${second[@]}" --work ${W:?} --out "$FPAUDIT_KEEP/forms.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:36:21+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `166 files: cp_verify plans 2 with a table of one row and 61 whose table bears no batch; the second verifier differs from cp_verify on 5` |
| wall time | 548.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T223621Z-phase11-table-line-forms.txt](results/transcripts/github-hosted-runner/20261128T223621Z-phase11-table-line-forms.txt) |
| kept files | [results/kept/github-hosted-runner/20261128T223621Z-phase11-table-line-forms](results/kept/github-hosted-runner/20261128T223621Z-phase11-table-line-forms) |


### Phase 2 · What this machine has beyond Machine A — as expected

```sh
echo "python3: $(command -v python3), $(python3 --version)"
clang++ --version | head -n 1
cat /opt/extras/versions.txt
python3 -c 'import numpy, gguf, pytest; print("numpy", numpy.__version__, "| pytest", pytest.__version__, "| gguf imports")'
```

| | |
|---|---|
| when | 2026-11-28T22:42:05+00:00 |
| machine | container-on-arm64-with-extras |
| exit code | 0 |
| last line | `numpy 2.3.5 \| pytest 8.4.2 \| gguf imports` |
| wall time | 0.7 s |
| printed | `python3: /opt/extras/bin/python3, Python 3.12.3` |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| printed | `gguf==0.19.0` |
| printed | `numpy==2.3.5` |
| full output | [results/transcripts/container-on-arm64-with-extras/20261128T224205Z-phase2-extras-versions.txt](results/transcripts/container-on-arm64-with-extras/20261128T224205Z-phase2-extras-versions.txt) |
 (run in `..`)

### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
[ -d FlashProve-suite ] || git clone https://github.com/anthropics/FlashProve.git FlashProve-suite
cd FlashProve-suite && git checkout --quiet 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c && git status --porcelain | wc -l && git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-28T22:42:05+00:00 |
| machine | container-on-arm64-with-extras |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 0.7 s |
| full output | [results/transcripts/container-on-arm64-with-extras/20261128T224205Z-phase2-extras-clone.txt](results/transcripts/container-on-arm64-with-extras/20261128T224205Z-phase2-extras-clone.txt) |
 (run in `..`)

### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-28T22:42:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224231Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261128T224231Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-28T22:42:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224231Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261128T224231Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-28T22:42:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224231Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261128T224231Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-28T22:42:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 7.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224231Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261128T224231Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-28T22:42:39+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224239Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261128T224239Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-28T22:42:39+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 54.8 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261128T224239Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261128T224239Z-phase1-build.txt) |


### Phase 2 · What this machine has beyond Machine A — as expected

```sh
echo "python3: $(command -v python3), $(python3 --version)"
clang++ --version | head -n 1
cat /opt/extras/versions.txt
python3 -c 'import numpy, gguf, pytest; print("numpy", numpy.__version__, "| pytest", pytest.__version__, "| gguf imports")'
```

| | |
|---|---|
| when | 2026-11-28T22:43:26+00:00 |
| machine | github-hosted-runner-with-extras |
| exit code | 0 |
| last line | `numpy 2.3.5 \| pytest 8.4.2 \| gguf imports` |
| wall time | 0.2 s |
| printed | `python3: /opt/extras/bin/python3, Python 3.12.3` |
| printed | `Ubuntu clang version 18.1.3 (1ubuntu1)` |
| printed | `gguf==0.19.0` |
| printed | `numpy==2.3.5` |
| full output | [results/transcripts/github-hosted-runner-with-extras/20261128T224326Z-phase2-extras-versions.txt](results/transcripts/github-hosted-runner-with-extras/20261128T224326Z-phase2-extras-versions.txt) |
 (run in `..`)

### Phase 2 · A second checkout at the pinned commit, for the suite alone — as expected

```sh
[ -d FlashProve-suite ] || git clone https://github.com/anthropics/FlashProve.git FlashProve-suite
cd FlashProve-suite && git checkout --quiet 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c && git status --porcelain | wc -l && git rev-parse HEAD
```

| | |
|---|---|
| when | 2026-11-28T22:43:26+00:00 |
| machine | github-hosted-runner-with-extras |
| exit code | 0 |
| last line | `9e2bdd8ff5bf9c62f18263d7dac189b0400b260c` |
| wall time | 6.4 s |
| full output | [results/transcripts/github-hosted-runner-with-extras/20261128T224326Z-phase2-extras-clone.txt](results/transcripts/github-hosted-runner-with-extras/20261128T224326Z-phase2-extras-clone.txt) |
 (run in `..`)

### Phase 2 · The six rows, with the packages they need — as expected

```sh
D=$(mktemp -d)
./run_suite.py cpu "$D/work" --only '^(weight_sums|tools\.audit\.coins|verifier\.hiding_coins|integrations\.unit|integrations\.cp_verify|verifier\.clang_build)$'; status=$?
[ -d "$D/work/screens" ] && cp -r "$D/work/screens" "$FPAUDIT_KEEP/"
exit $status
```

| | |
|---|---|
| when | 2026-11-28T22:43:33+00:00 |
| machine | github-hosted-runner-with-extras |
| exit code | 0 |
| last line | `run_suite.py: 8 rows passed, 0 passed in part (status 77: their last lines say what was not run), 0 failed, 0 not run, 0 left out under version word H821, 0 left out in mode cpu because they need nvcc or a GPU, 0 taken and not run (--taken) and 0 that only these need; 0 ended with status 3; 0 lines to look at; 605 s; the screens are in /tmp/tmp.DguAu2Myr5/work/screens; the rows ran confined: files and signals; rows that build may also write in /tmp/tmp.DguAu2Myr5/work/build; the call chose 8 of the table's 173 rows` |
| wall time | 605.1 s |
| full output | [results/transcripts/github-hosted-runner-with-extras/20261128T224333Z-phase2-extras-rows.txt](results/transcripts/github-hosted-runner-with-extras/20261128T224333Z-phase2-extras-rows.txt) |
| kept files | [results/kept/github-hosted-runner-with-extras/20261128T224333Z-phase2-extras-rows](results/kept/github-hosted-runner-with-extras/20261128T224333Z-phase2-extras-rows) |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-28T22:43:33+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.6 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T224333Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261128T224333Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-28T22:43:35+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 21.0 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T224335Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261128T224335Z-phase1-full-size-proof.txt) |


### Phase 10 · A model of width 32,768 with its call lines refitted, to both — as expected

```sh
W=$(mktemp -d)
python3 -B "$FPAUDIT_REPO/tools/wider_model.py" --config examples/accepted-proof/config --dh 8192 \
  --verifier bin/cp_verify --second ~/second/fp-host --work "$W/config"
```

| | |
|---|---|
| when | 2026-11-28T22:43:40+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `the port: NO: w-shape-mW` |
| wall time | 1.0 s |
| full output | [results/transcripts/container-on-arm64/20261128T224340Z-phase10-wider-model-refitted.txt](results/transcripts/container-on-arm64/20261128T224340Z-phase10-wider-model-refitted.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-28T22:43:56+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.6 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T224356Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261128T224356Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-28T22:43:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 20.9 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261128T224358Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261128T224358Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-28T22:44:19+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.7 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261128T224419Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261128T224419Z-phase1-wrong-id.txt) |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-28T22:44:19+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.0 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/github-hosted-runner/20261128T224419Z-phase1-binary-digest.txt](results/transcripts/github-hosted-runner/20261128T224419Z-phase1-binary-digest.txt) |


### Phase 6 · FlashProve's parser on the honest full-size proof — as expected

```sh
E=examples/full-size
mkdir -p ~/two-readers
tools/parser/parse_files.sh $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK"
```

| | |
|---|---|
| when | 2026-11-28T22:44:19+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `PARSED AND READ BACK: /home/tester/two-readers/20261128T224419Z-phase6-parse-honest/parsed` |
| wall time | 129.7 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224419Z-phase6-parse-honest.txt](results/transcripts/github-hosted-runner/20261128T224419Z-phase6-parse-honest.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261128T224419Z-phase6-parse-honest` |


### Phase 10 · Every number of the parameter file altered, planning calls, to both — DIFFERS FROM THE DOCS

```sh
W=$(mktemp -d)/work
python3 "$FPAUDIT_REPO/tools/parameter_file_sweep.py" --verifier bin/cp_verify --second ~/second/fp-host \
  --config examples/accepted-proof/config --work ${W:?} --jobs 6 \
  --out "$FPAUDIT_REPO/results/second-verifier/$FPAUDIT_MACHINE/parameter-files.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:45:29+00:00 |
| machine | github-hosted-runner |
| exit code | 3 |
| last line | `2870 parameter files: the first verifier plans 243; the two differ on 1137; on 3 one plans and the other does not` |
| wall time | 222.5 s |
| expected | exit code 0; last line matching `^\d+ parameter files: the first verifier plans \d+; the two differ on 0; on 0 one plans and the other does not$` |
| full output | [results/transcripts/github-hosted-runner/20261128T224529Z-phase10-parameter-files.txt](results/transcripts/github-hosted-runner/20261128T224529Z-phase10-parameter-files.txt) |


### Phase 6 · The parser's own list of every item of the proof — as expected

```sh
E=examples/full-size
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
mkdir -m 700 -p "$FPAUDIT_WORK"
python3 -B tools/parser/parse_files.py "${tables:?no tables: run the step parse-honest}" $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK" --lines
```

| | |
|---|---|
| when | 2026-11-28T22:46:29+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `PARSED: 3 files` |
| wall time | 78.5 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224629Z-phase6-parser-lines.txt](results/transcripts/github-hosted-runner/20261128T224629Z-phase6-parser-lines.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261128T224629Z-phase6-parser-lines` |


### Phase 6 · Find the digests of the trees that are opened twice — as expected

```sh
lines=$(ls ~/two-readers/*-phase6-parser-lines/proof.lines.jsonl | tail -1)
python3 -B "$FPAUDIT_REPO/tools/twice_opened_digests.py" . "${lines:?no lines: run the step parser-lines}" examples/full-size/example.proof "$FPAUDIT_KEEP/places.tsv"
```

| | |
|---|---|
| when | 2026-11-28T22:47:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `FOUND: 276 digests (8832 bytes) that only cp_verify needs, in 2 of the 99 trees: 189 computed-by-lean, 87 second-copy; 16 of them leave no entry in the parsed form; with the 87 first copies, 363 rows` |
| wall time | 3.9 s |
| full output | [results/transcripts/github-hosted-runner/20261128T224747Z-phase6-places.txt](results/transcripts/github-hosted-runner/20261128T224747Z-phase6-places.txt) |
| kept files | [results/kept/github-hosted-runner/20261128T224747Z-phase6-places](results/kept/github-hosted-runner/20261128T224747Z-phase6-places) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261128T224747Z-phase6-places` |


### Phase 10 · The full-size stored proof, to each, with the memory it took — DIFFERS FROM THE DOCS

```sh
E=examples/full-size
memory=$(free -m | sed -n 2p | tr -s ' ' | cut -d' ' -f2)
echo "this machine: $(nproc) cores, $memory MB of memory"
verifiers="bin/cp_verify"; if [ "$memory" -ge 16000 ]; then verifiers="$verifiers $HOME/second/fp-host"; fi
for V in $verifiers; do
python3 - "$V" $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q <<'PY'
import resource, subprocess, sys
done = subprocess.run(sys.argv[1:], capture_output=True, text=True, check=False)
peak = resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss // 1024
lines = done.stdout.splitlines()
name = sys.argv[1].rsplit("/", 1)[-1]
print(f"{name}: exit code {done.returncode}, peak memory {peak} MB, last line: {lines[-1] if lines else ''}")
PY
done
if [ "$memory" -lt 16000 ]; then echo "fp-host: not asked: at full size it was killed at 7.5 GB, and this machine has $memory MB"; fi
```

| | |
|---|---|
| when | 2026-11-28T22:49:12+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `fp-host: not asked: at full size it was killed at 7.5 GB, and this machine has 7776 MB` |
| wall time | 21.0 s |
| expected | exit code 0; last line matching `^fp-host: exit code 0, peak memory \d+ MB, last line: YES$`; line 2 from the end matching `^cp_verify: exit code 0, peak memory \d+ MB, last line: YES$` |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| full output | [results/transcripts/github-hosted-runner/20261128T224912Z-phase10-full-size.txt](results/transcripts/github-hosted-runner/20261128T224912Z-phase10-full-size.txt) |


### Phase 6 · FlashProve's parser on the honest full-size proof — as expected

```sh
E=examples/full-size
mkdir -p ~/two-readers
tools/parser/parse_files.sh $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK"
```

| | |
|---|---|
| when | 2026-11-29T08:11:27+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `PARSED AND READ BACK: /home/tester/two-readers/20261129T081127Z-phase6-parse-honest/parsed` |
| wall time | 95.1 s |
| full output | [results/transcripts/container-on-arm64/20261129T081127Z-phase6-parse-honest.txt](results/transcripts/container-on-arm64/20261129T081127Z-phase6-parse-honest.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T081127Z-phase6-parse-honest` |


### Phase 6 · The parser's own list of every item of the proof — as expected

```sh
E=examples/full-size
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
mkdir -m 700 -p "$FPAUDIT_WORK"
python3 -B tools/parser/parse_files.py "${tables:?no tables: run the step parse-honest}" $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK" --lines
```

| | |
|---|---|
| when | 2026-11-29T08:13:02+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `PARSED: 3 files` |
| wall time | 48.7 s |
| full output | [results/transcripts/container-on-arm64/20261129T081302Z-phase6-parser-lines.txt](results/transcripts/container-on-arm64/20261129T081302Z-phase6-parser-lines.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T081302Z-phase6-parser-lines` |


### Phase 6 · Find the digests of the trees that are opened twice — as expected

```sh
lines=$(ls ~/two-readers/*-phase6-parser-lines/proof.lines.jsonl | tail -1)
python3 -B "$FPAUDIT_REPO/tools/twice_opened_digests.py" . "${lines:?no lines: run the step parser-lines}" examples/full-size/example.proof "$FPAUDIT_KEEP/places.tsv"
```

| | |
|---|---|
| when | 2026-11-29T08:13:51+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `FOUND: 276 digests (8832 bytes) that only cp_verify needs, in 2 of the 99 trees: 189 computed-by-lean, 87 second-copy; 16 of them leave no entry in the parsed form; with the 87 first copies, 363 rows` |
| wall time | 4.7 s |
| full output | [results/transcripts/container-on-arm64/20261129T081351Z-phase6-places.txt](results/transcripts/container-on-arm64/20261129T081351Z-phase6-places.txt) |
| kept files | [results/kept/container-on-arm64/20261129T081351Z-phase6-places](results/kept/container-on-arm64/20261129T081351Z-phase6-places) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T081351Z-phase6-places` |


### Phase 6 · One bit turned in each digest: cp_verify and the parser on every copy — as expected

```sh
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
places=$(ls "$FPAUDIT_REPO/results/kept/$FPAUDIT_MACHINE"/*-phase6-places/places.tsv | tail -1)
mkdir -p "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE"
part=(); out=readers.tsv; if [ -n "0-3" ]; then part=(--rows "0-3"); out="readers-rows-0-3.tsv"; fi
"$FPAUDIT_REPO/target/linux/release/two-readers" --verifier bin/cp_verify --parser tools/parser/parse_files.py \
  --tables "${tables:?}" --set examples/full-size --places "${places:?}" "${part[@]}" \
  --out "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE/$out"
```

| | |
|---|---|
| when | 2026-11-29T08:13:56+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `4 altered copies: cp_verify refused 4, the parser refused 4, both refused 4` |
| wall time | 113.9 s |
| full output | [results/transcripts/container-on-arm64/20261129T081356Z-phase6-two-readers.txt](results/transcripts/container-on-arm64/20261129T081356Z-phase6-two-readers.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T081356Z-phase6-two-readers` |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-29T08:58:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085828Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261129T085828Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-29T08:58:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085828Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261129T085828Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-29T08:58:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085828Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261129T085828Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-29T08:58:28+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 5.8 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085828Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261129T085828Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-29T08:58:34+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085834Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261129T085834Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-29T08:58:34+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 49.6 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261129T085834Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261129T085834Z-phase1-build.txt) |


### Phase 0 · The CPU has the SHA extensions — as expected

```sh
grep -m1 -o -w sha_ni /proc/cpuinfo
```

| | |
|---|---|
| when | 2026-11-29T08:58:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `sha_ni` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085855Z-phase0-sha-extensions.txt](results/transcripts/github-hosted-runner/20261129T085855Z-phase0-sha-extensions.txt) |
 (run in `..`)

### Phase 0 · Versions of the installed packages — as expected

```sh
dpkg-query --show g++ make python3 unzip git curl ca-certificates
```

| | |
|---|---|
| when | 2026-11-29T08:58:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `unzip	6.0-28ubuntu4.1` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085855Z-phase0-packages.txt](results/transcripts/github-hosted-runner/20261129T085855Z-phase0-packages.txt) |
 (run in `..`)

### Phase 0 · g++ is version 13 or later — as expected

```sh
g++ --version
```

| | |
|---|---|
| when | 2026-11-29T08:58:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `warranty; not even for MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.` |
| wall time | 0.0 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085855Z-phase0-compiler.txt](results/transcripts/github-hosted-runner/20261129T085855Z-phase0-compiler.txt) |
 (run in `..`)

### Phase 0 · Clone FlashProve and check out the pinned commit — as expected

```sh
git clone https://github.com/anthropics/FlashProve.git && cd FlashProve
git checkout 9e2bdd8ff5bf9c62f18263d7dac189b0400b260c
cat VERSION
```

| | |
|---|---|
| when | 2026-11-29T08:58:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0.16.0` |
| wall time | 9.0 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085855Z-phase0-clone.txt](results/transcripts/github-hosted-runner/20261129T085855Z-phase0-clone.txt) |
 (run in `..`)

### Phase 0 · The checkout is at the pinned commit, with no local changes — as expected

```sh
git rev-parse HEAD && git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-29T08:59:04+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.1 s |
| full output | [results/transcripts/github-hosted-runner/20261129T085904Z-phase0-commit.txt](results/transcripts/github-hosted-runner/20261129T085904Z-phase0-commit.txt) |


### Phase 1 · Build cp_verify — as expected

```sh
verifier/build.sh
```

| | |
|---|---|
| when | 2026-11-29T08:59:04+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `THE VERIFIER IS BUILT: /home/tester/FlashProve/bin/cp_verify` |
| wall time | 65.2 s |
| printed | `build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595 dw=8` |
| full output | [results/transcripts/github-hosted-runner/20261129T085904Z-phase1-build.txt](results/transcripts/github-hosted-runner/20261129T085904Z-phase1-build.txt) |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-29T08:59:24+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 1.5 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T085924Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261129T085924Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-29T08:59:25+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 19.9 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T085925Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261129T085925Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-29T08:59:45+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 1.6 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T085945Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261129T085945Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-29T08:59:47+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 20.1 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T085947Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261129T085947Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-29T09:00:07+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 0.7 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261129T090007Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261129T090007Z-phase1-wrong-id.txt) |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-29T09:00:08+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.0 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/github-hosted-runner/20261129T090008Z-phase1-binary-digest.txt](results/transcripts/github-hosted-runner/20261129T090008Z-phase1-binary-digest.txt) |


### Phase 6 · FlashProve's parser on the honest full-size proof — as expected

```sh
E=examples/full-size
mkdir -p ~/two-readers
tools/parser/parse_files.sh $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK"
```

| | |
|---|---|
| when | 2026-11-29T09:00:08+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `PARSED AND READ BACK: /home/tester/two-readers/20261129T090008Z-phase6-parse-honest/parsed` |
| wall time | 122.9 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090008Z-phase6-parse-honest.txt](results/transcripts/github-hosted-runner/20261129T090008Z-phase6-parse-honest.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090008Z-phase6-parse-honest` |


### Phase 1 · Small stored proof (4 MB), exact match — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)"
```

| | |
|---|---|
| when | 2026-11-29T09:00:10+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 2.2 s |
| commitment ID passed | `79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183` |
| printed | `covered: r=60 e=64 T=64 C=256 theta=256 cap=0 s=16 sh=8 positions=60..63 tokens=61..63 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=79a5a2bc7a469b40df73dedf40abeb740671e8ae8077738bd3743897aeb22183 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=60 e=64 T=64 tokens=61..63 y=yes policy=exact-match C=256 theta=256 cap=0 s=16 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T090010Z-phase1-small-proof.txt](results/transcripts/github-hosted-runner/20261129T090010Z-phase1-small-proof.txt) |


### Phase 1 · Full-size stored proof (19 MB), exact match — as expected

```sh
E=examples/full-size
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" -q
```

| | |
|---|---|
| when | 2026-11-29T09:00:12+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `YES` |
| wall time | 25.5 s |
| commitment ID passed | `7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe` |
| printed | `covered: r=23 e=1024 T=1024 C=256 theta=256 cap=0 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=exact-match above-clip=0 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=exact-match id=7a285919b43961861d9839530c26725accf26aa6d74e3c2afa31b9dc6bcd18fe bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=exact-match C=256 theta=256 cap=0 s=15 sh=8 sT=4 F=24 above-clip=0 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T090012Z-phase1-full-size-proof.txt](results/transcripts/github-hosted-runner/20261129T090012Z-phase1-full-size-proof.txt) |


### Phase 1 · Small stored proof under the clipped-gap policy — as expected

```sh
E=examples/accepted-proof-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,9244130,323343,1,16,8 -q
```

| | |
|---|---|
| when | 2026-11-29T09:00:37+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8` |
| wall time | 2.2 s |
| commitment ID passed | `8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6` |
| printed | `covered: r=15 e=47 T=64 C=9244130 theta=323343 cap=1 s=16 sh=8 positions=15..46 tokens=16..47 y=no next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 49 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 38 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=8df714349b76202d6f302bb80b33d6d0798bd81d987b9e387038b7fd24c55ae6 bits=128 work=32 work-rounds=38 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=49 record=1 r=15 e=47 T=64 tokens=16..47 y=no policy=clipped-gap C=9244130 theta=323343 cap=1 s=16 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T090037Z-phase1-small-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261129T090037Z-phase1-small-proof-clipped-gap.txt) |


### Phase 1 · Full-size stored proof under the clipped-gap policy — as expected

```sh
E=examples/full-size-clipped-gap
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(cat $E/ID.txt)" \
  -policy clipped-gap,25856,512,1,15,8 -q
```

| | |
|---|---|
| when | 2026-11-29T09:00:39+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `WITHIN LIMITS: clipped-gap C=25856 theta=512 cap=1 s=15 sh=8` |
| wall time | 25.5 s |
| commitment ID passed | `d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191` |
| printed | `covered: r=23 e=1024 T=1024 C=25856 theta=512 cap=1 s=15 sh=8 positions=23..1023 tokens=24..1023 y=yes next-token=no policy=clipped-gap above-clip=1 (places in the request, counted from 0; y=yes: the answer is about y too; it is about nothing else; above-clip: so many of the tokens named by tokens= may cost more than C, and such a token may be any token. It is no limit on the tokens that may be any token: one that costs C or less may be any token too where the committed model's logits lie close together, and no verifier sees that. All costs, each counted as at most C, add up to at most theta times the number of these tokens)` |
| printed | `commitment: 86 closeness rounds of the one-time files rest on another source than the bound within a third of the distance; the table has a record: the binding of the weights rests on the theorem on codes (ePrint 2025/2055, Theorem 4.6), taken as given` |
| printed | `proof of work: up to 32 bits counted in 71 rounds; with it the least round has 128.00 bits, without it 96.23 bits` |
| printed | `result-v1 status=0 claim=policy id=d62a9c1f6542db1e8ca422d0f50b2b9b40bf505c6bbfa87ec003bcae69c49191 bits=128 work=32 work-rounds=71 least-round=128.00 least-round-without-work=96.23 commitment-assumed-rounds=86 record=1 r=23 e=1024 T=1024 tokens=24..1023 y=yes policy=clipped-gap C=25856 theta=512 cap=1 s=15 sh=8 sT=4 F=24 above-clip=1 leaf=0 stages=key,leaf,request dw=8 build=93afdaf592393a54ebd17b681d1c03295eb883f0161ff0e6ab872a3b39939595` |
| full output | [results/transcripts/github-hosted-runner/20261129T090039Z-phase1-full-size-proof-clipped-gap.txt](results/transcripts/github-hosted-runner/20261129T090039Z-phase1-full-size-proof-clipped-gap.txt) |


### Phase 1 · The small stored proof with a wrong commitment ID is refused — as expected

```sh
E=examples/accepted-proof
bin/cp_verify $E/config $E/ivk $E/example.req $E/example.y $E/example.proof -id "$(printf '%064d' 0)"
```

| | |
|---|---|
| when | 2026-11-29T09:01:05+00:00 |
| machine | github-hosted-runner |
| exit code | 1 |
| last line | `NO: model-statement` |
| wall time | 1.0 s |
| commitment ID passed | `0000000000000000000000000000000000000000000000000000000000000000` |
| full output | [results/transcripts/github-hosted-runner/20261129T090105Z-phase1-wrong-id.txt](results/transcripts/github-hosted-runner/20261129T090105Z-phase1-wrong-id.txt) |


### Phase 1 · SHA-256 of the built cp_verify — as expected

```sh
sha256sum bin/cp_verify
```

| | |
|---|---|
| when | 2026-11-29T09:01:06+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| wall time | 0.0 s |
| printed | `7f9efc1e86a848a3715c6cc870e465ac2a1c5e8fd1eac09e4809023de7604394  bin/cp_verify` |
| full output | [results/transcripts/github-hosted-runner/20261129T090106Z-phase1-binary-digest.txt](results/transcripts/github-hosted-runner/20261129T090106Z-phase1-binary-digest.txt) |


### Phase 6 · FlashProve's parser on the honest full-size proof — as expected

```sh
E=examples/full-size
mkdir -p ~/two-readers
tools/parser/parse_files.sh $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK"
```

| | |
|---|---|
| when | 2026-11-29T09:01:06+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `PARSED AND READ BACK: /home/tester/two-readers/20261129T090106Z-phase6-parse-honest/parsed` |
| wall time | 160.4 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090106Z-phase6-parse-honest.txt](results/transcripts/github-hosted-runner/20261129T090106Z-phase6-parse-honest.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090106Z-phase6-parse-honest` |


### Phase 6 · The parser's own list of every item of the proof — as expected

```sh
E=examples/full-size
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
mkdir -m 700 -p "$FPAUDIT_WORK"
python3 -B tools/parser/parse_files.py "${tables:?no tables: run the step parse-honest}" $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK" --lines
```

| | |
|---|---|
| when | 2026-11-29T09:02:10+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `PARSED: 3 files` |
| wall time | 76.8 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090210Z-phase6-parser-lines.txt](results/transcripts/github-hosted-runner/20261129T090210Z-phase6-parser-lines.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090210Z-phase6-parser-lines` |


### Phase 6 · Find the digests of the trees that are opened twice — as expected

```sh
lines=$(ls ~/two-readers/*-phase6-parser-lines/proof.lines.jsonl | tail -1)
python3 -B "$FPAUDIT_REPO/tools/twice_opened_digests.py" . "${lines:?no lines: run the step parser-lines}" examples/full-size/example.proof "$FPAUDIT_KEEP/places.tsv"
```

| | |
|---|---|
| when | 2026-11-29T09:03:27+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `FOUND: 276 digests (8832 bytes) that only cp_verify needs, in 2 of the 99 trees: 189 computed-by-lean, 87 second-copy; 16 of them leave no entry in the parsed form; with the 87 first copies, 363 rows` |
| wall time | 3.9 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090327Z-phase6-places.txt](results/transcripts/github-hosted-runner/20261129T090327Z-phase6-places.txt) |
| kept files | [results/kept/github-hosted-runner/20261129T090327Z-phase6-places](results/kept/github-hosted-runner/20261129T090327Z-phase6-places) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090327Z-phase6-places` |


### Phase 6 · One bit turned in each digest: cp_verify and the parser on every copy — as expected

```sh
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
places=$(ls "$FPAUDIT_REPO/results/kept/$FPAUDIT_MACHINE"/*-phase6-places/places.tsv | tail -1)
mkdir -p "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE"
part=(); out=readers.tsv; if [ -n "182-362" ]; then part=(--rows "182-362"); out="readers-rows-182-362.tsv"; fi
"$FPAUDIT_REPO/target/linux/release/two-readers" --verifier bin/cp_verify --parser tools/parser/parse_files.py \
  --tables "${tables:?}" --set examples/full-size --places "${places:?}" "${part[@]}" \
  --out "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE/$out"
```

| | |
|---|---|
| when | 2026-11-29T09:03:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `181 altered copies: cp_verify refused 181, the parser refused 181, both refused 181` |
| wall time | 12084.1 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090331Z-phase6-two-readers.txt](results/transcripts/github-hosted-runner/20261129T090331Z-phase6-two-readers.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090331Z-phase6-two-readers` |


### Phase 6 · The parser's own list of every item of the proof — as expected

```sh
E=examples/full-size
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
mkdir -m 700 -p "$FPAUDIT_WORK"
python3 -B tools/parser/parse_files.py "${tables:?no tables: run the step parse-honest}" $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK" --lines
```

| | |
|---|---|
| when | 2026-11-29T09:03:46+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `PARSED: 3 files` |
| wall time | 98.8 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090346Z-phase6-parser-lines.txt](results/transcripts/github-hosted-runner/20261129T090346Z-phase6-parser-lines.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090346Z-phase6-parser-lines` |


### Phase 6 · Find the digests of the trees that are opened twice — as expected

```sh
lines=$(ls ~/two-readers/*-phase6-parser-lines/proof.lines.jsonl | tail -1)
python3 -B "$FPAUDIT_REPO/tools/twice_opened_digests.py" . "${lines:?no lines: run the step parser-lines}" examples/full-size/example.proof "$FPAUDIT_KEEP/places.tsv"
```

| | |
|---|---|
| when | 2026-11-29T09:05:25+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `FOUND: 276 digests (8832 bytes) that only cp_verify needs, in 2 of the 99 trees: 189 computed-by-lean, 87 second-copy; 16 of them leave no entry in the parsed form; with the 87 first copies, 363 rows` |
| wall time | 5.4 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090525Z-phase6-places.txt](results/transcripts/github-hosted-runner/20261129T090525Z-phase6-places.txt) |
| kept files | [results/kept/github-hosted-runner/20261129T090525Z-phase6-places](results/kept/github-hosted-runner/20261129T090525Z-phase6-places) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090525Z-phase6-places` |


### Phase 6 · One bit turned in each digest: cp_verify and the parser on every copy — as expected

```sh
tables=$(ls -d ~/two-readers/*-phase6-parse-honest/tables | tail -1)
places=$(ls "$FPAUDIT_REPO/results/kept/$FPAUDIT_MACHINE"/*-phase6-places/places.tsv | tail -1)
mkdir -p "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE"
part=(); out=readers.tsv; if [ -n "0-181" ]; then part=(--rows "0-181"); out="readers-rows-0-181.tsv"; fi
"$FPAUDIT_REPO/target/linux/release/two-readers" --verifier bin/cp_verify --parser tools/parser/parse_files.py \
  --tables "${tables:?}" --set examples/full-size --places "${places:?}" "${part[@]}" \
  --out "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE/$out"
```

| | |
|---|---|
| when | 2026-11-29T09:05:31+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `182 altered copies: cp_verify refused 182, the parser refused 182, both refused 182` |
| wall time | 16106.9 s |
| full output | [results/transcripts/github-hosted-runner/20261129T090531Z-phase6-two-readers.txt](results/transcripts/github-hosted-runner/20261129T090531Z-phase6-two-readers.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T090531Z-phase6-two-readers` |


### Phase 6 · Nothing in the checkout was changed — as expected

```sh
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-29T12:24:55+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.2 s |
| full output | [results/transcripts/github-hosted-runner/20261129T122455Z-phase6-checkout-unchanged.txt](results/transcripts/github-hosted-runner/20261129T122455Z-phase6-checkout-unchanged.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T122455Z-phase6-checkout-unchanged` |


### Phase 6 · Nothing in the checkout was changed — as expected

```sh
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-29T13:33:58+00:00 |
| machine | github-hosted-runner |
| exit code | 0 |
| last line | `0` |
| wall time | 0.3 s |
| full output | [results/transcripts/github-hosted-runner/20261129T133358Z-phase6-checkout-unchanged.txt](results/transcripts/github-hosted-runner/20261129T133358Z-phase6-checkout-unchanged.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261129T133358Z-phase6-checkout-unchanged` |


### Phase 6 · FlashProve's parser on the honest proof of the second set — as expected

```sh
E=examples/full-size-clipped-gap
mkdir -p ~/two-readers
tools/parser/parse_files.sh $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK"
```

| | |
|---|---|
| when | 2026-11-30T22:09:45+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `PARSED AND READ BACK: /home/tester/two-readers/20261130T220945Z-phase6-parse-honest-gap/parsed` |
| wall time | 88.7 s |
| full output | [results/transcripts/container-on-arm64/20261130T220945Z-phase6-parse-honest-gap.txt](results/transcripts/container-on-arm64/20261130T220945Z-phase6-parse-honest-gap.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261130T220945Z-phase6-parse-honest-gap` |


### Phase 6 · The parser's own list of every item of the second set's proof — as expected

```sh
E=examples/full-size-clipped-gap
tables=$(ls -d ~/two-readers/*-phase6-parse-honest-gap/tables | tail -1)
mkdir -m 700 -p "$FPAUDIT_WORK"
python3 -B tools/parser/parse_files.py "${tables:?no tables: run the step parse-honest-gap}" $E/config $E/ivk $E/example.req $E/example.proof "$FPAUDIT_WORK" --lines
```

| | |
|---|---|
| when | 2026-11-30T22:11:13+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `PARSED: 3 files` |
| wall time | 48.1 s |
| full output | [results/transcripts/container-on-arm64/20261130T221113Z-phase6-parser-lines-gap.txt](results/transcripts/container-on-arm64/20261130T221113Z-phase6-parser-lines-gap.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261130T221113Z-phase6-parser-lines-gap` |


### Phase 6 · Find the digests of the trees that are opened twice, at the second set — as expected

```sh
lines=$(ls ~/two-readers/*-phase6-parser-lines-gap/proof.lines.jsonl | tail -1)
python3 -B "$FPAUDIT_REPO/tools/twice_opened_digests.py" . "${lines:?no lines: run the step parser-lines-gap}" examples/full-size-clipped-gap/example.proof "$FPAUDIT_KEEP/places.tsv"
```

| | |
|---|---|
| when | 2026-11-30T22:12:01+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `FOUND: 250 digests (8000 bytes) that only cp_verify needs, in 2 of the 99 trees: 188 computed-by-lean, 62 second-copy; 0 of them leave no entry in the parsed form; with the 62 first copies, 312 rows` |
| wall time | 4.8 s |
| full output | [results/transcripts/container-on-arm64/20261130T221201Z-phase6-places-gap.txt](results/transcripts/container-on-arm64/20261130T221201Z-phase6-places-gap.txt) |
| kept files | [results/kept/container-on-arm64/20261130T221201Z-phase6-places-gap](results/kept/container-on-arm64/20261130T221201Z-phase6-places-gap) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261130T221201Z-phase6-places-gap` |


### Phase 6 · One bit turned in each digest of the second set: cp_verify and the parser on every copy — DIFFERS FROM THE DOCS

```sh
tables=$(ls -d ~/two-readers/*-phase6-parse-honest-gap/tables | tail -1)
places=$(ls "$FPAUDIT_REPO/results/kept/$FPAUDIT_MACHINE"/*-phase6-places-gap/places.tsv | tail -1)
mkdir -p "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE"
part=(); out=readers-gap.tsv; if [ -n "" ]; then part=(--rows ""); out="readers-gap-rows-.tsv"; fi
"$FPAUDIT_REPO/target/linux/release/two-readers" --verifier bin/cp_verify --parser tools/parser/parse_files.py \
  --tables "${tables:?}" --set examples/full-size-clipped-gap --policy clipped-gap,25856,512,1,15,8 \
  --places "${places:?}" "${part[@]}" \
  --out "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE/$out"
```

| | |
|---|---|
| when | 2026-11-30T22:12:06+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `312 altered copies: cp_verify refused 310, the parser refused 312, both refused 310` |
| wall time | 2568.3 s |
| expected | exit code 0; last line matching `^(\d+) altered copies: cp_verify refused \1, the parser refused \1, both refused \1$` |
| full output | [results/transcripts/container-on-arm64/20261130T221206Z-phase6-two-readers-gap.txt](results/transcripts/container-on-arm64/20261130T221206Z-phase6-two-readers-gap.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261130T221206Z-phase6-two-readers-gap` |


### Phase 6 · Nothing in the checkout was changed — as expected

```sh
git status --porcelain | wc -l
```

| | |
|---|---|
| when | 2026-11-30T22:54:54+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `0` |
| wall time | 0.3 s |
| full output | [results/transcripts/container-on-arm64/20261130T225454Z-phase6-checkout-unchanged.txt](results/transcripts/container-on-arm64/20261130T225454Z-phase6-checkout-unchanged.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261130T225454Z-phase6-checkout-unchanged` |


### Phase 6 · One bit turned in each digest of the second set: cp_verify and the parser on every copy — DIFFERS FROM THE DOCS

```sh
tables=$(ls -d ~/two-readers/*-phase6-parse-honest-gap/tables | tail -1)
places=$(ls "$FPAUDIT_REPO/results/kept/$FPAUDIT_MACHINE"/*-phase6-places-gap/places.tsv | tail -1)
mkdir -p "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE"
part=(); out=readers-gap.tsv; if [ -n "0-13" ]; then part=(--rows "0-13"); out="readers-gap-rows-0-13.tsv"; fi
"$FPAUDIT_REPO/target/linux/release/two-readers" --verifier bin/cp_verify --parser tools/parser/parse_files.py \
  --tables "${tables:?}" --set examples/full-size-clipped-gap --policy clipped-gap,25856,512,1,15,8 \
  --places "${places:?}" "${part[@]}" \
  --out "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE/$out"
```

| | |
|---|---|
| when | 2026-11-30T22:56:08+00:00 |
| machine | container-on-arm64 |
| exit code | 1 |
| last line | `14 altered copies: cp_verify refused 12, the parser refused 14, both refused 12` |
| wall time | 174.9 s |
| expected | exit code 0; last line matching `^(\d+) altered copies: cp_verify refused \1, the parser refused \1, both refused \1$` |
| full output | [results/transcripts/container-on-arm64/20261130T225608Z-phase6-two-readers-gap.txt](results/transcripts/container-on-arm64/20261130T225608Z-phase6-two-readers-gap.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261130T225608Z-phase6-two-readers-gap` |


### Phase 6 · One bit turned in each digest of the second set: cp_verify and the parser on every copy — as expected

```sh
tables=$(ls -d ~/two-readers/*-phase6-parse-honest-gap/tables | tail -1)
places=$(ls "$FPAUDIT_REPO/results/kept/$FPAUDIT_MACHINE"/*-phase6-places-gap/places.tsv | tail -1)
mkdir -p "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE"
part=(); out=readers-gap.tsv; if [ -n "0-13" ]; then part=(--rows "0-13"); out="readers-gap-rows-0-13.tsv"; fi
"$FPAUDIT_REPO/target/linux/release/two-readers" --verifier bin/cp_verify --parser tools/parser/parse_files.py \
  --tables "${tables:?}" --set examples/full-size-clipped-gap --policy clipped-gap,25856,512,1,15,8 \
  --places "${places:?}" "${part[@]}" \
  --out "$FPAUDIT_REPO/results/two-readers/$FPAUDIT_MACHINE/$out" --jobs 4
```

| | |
|---|---|
| when | 2026-11-30T22:59:10+00:00 |
| machine | container-on-arm64 |
| exit code | 0 |
| last line | `14 altered copies: cp_verify refused 14, the parser refused 14, both refused 14` |
| wall time | 286.7 s |
| full output | [results/transcripts/container-on-arm64/20261130T225910Z-phase6-two-readers-gap.txt](results/transcripts/container-on-arm64/20261130T225910Z-phase6-two-readers-gap.txt) |
| set for the command | `FPAUDIT_WORK=/home/tester/two-readers/20261130T225910Z-phase6-two-readers-gap` |

