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

