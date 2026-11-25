#!/usr/bin/env bash
# Runs a command on Machine A, the x86-64 Ubuntu 24.04 container in machine/Dockerfile.
#
#   machine/container.sh python3 -m fpaudit run plans/phase1.toml
#   machine/container.sh                 # an interactive shell
#
# This repository is mounted at /audit, so the log and results land here.
# The account's home is a Docker volume, so the FlashProve checkout and what is
# built in it survive between calls. To start again from a clean machine:
#   docker volume rm flashprove-audit-home
#
# On a host that is not x86-64 (an Apple Silicon Mac, say) the container runs
# through a translator. The log then marks the machine as "translated": a
# rehearsal, not the x86-64 machine with SHA extensions that the docs ask for.
set -euo pipefail

repo=$(cd "$(dirname "$0")/.." && pwd)
image=flashprove-audit-machine-a

docker build --quiet --platform linux/amd64 --build-arg "UID=$(id -u)" \
  --tag "$image" "$repo/machine" > /dev/null

terminal=()
if [ -t 0 ] && [ -t 1 ]; then terminal=(--interactive --tty); fi

# --shm-size: Docker gives /dev/shm 64 MB by default; an ordinary Linux machine
# gives it half its memory, and some of FlashProve's tests write files there.
exec docker run --rm --init --platform linux/amd64 \
  ${terminal[@]+"${terminal[@]}"} \
  --shm-size 4g \
  --env "FPAUDIT_MACHINE=${FPAUDIT_MACHINE:-container-on-$(uname -m)}" \
  --volume flashprove-audit-home:/home/tester \
  --volume "$repo:/audit" \
  "$image" "$@"
