#!/usr/bin/env bash
# Runs a command on Machine A, the x86-64 Ubuntu 24.04 container in machine/Dockerfile.
#
#   machine/container.sh python3 -m fpaudit run plans/phase1.toml
#   machine/container.sh                 # an interactive shell
#   WITH_CLANG=1 machine/container.sh python3 -m fpaudit run plans/phase4.toml
#
# WITH_CLANG=1 uses Machine A plus clang and LLVM's coverage tools
# (machine/Dockerfile.coverage). Only Phase 4 needs it, and the log names the
# machine "...-with-clang" so its results are not mistaken for plain Machine A's.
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

# Builds an image and prints nothing, unless the build fails: then the end of its log, which says
# why (a package mirror that did not answer, say). A quiet build would hide that.
build() {
  local log
  log=$(mktemp)
  if ! docker build --progress=plain --platform linux/amd64 "$@" > "$log" 2>&1; then
    echo "container.sh: the image was not built; the end of its log:" >&2
    tail -n 30 "$log" >&2
    rm -f "$log"
    exit 1
  fi
  rm -f "$log"
}

build --build-arg "UID=$(id -u)" --tag "$image" "$repo/machine"

label=${FPAUDIT_MACHINE:-container-on-$(uname -m)}
if [ -n "${WITH_CLANG:-}" ] || [ -n "${WITH_EXTRAS:-}" ]; then
  build --file "$repo/machine/Dockerfile.coverage" --tag "$image-with-clang" "$repo/machine"
  image=$image-with-clang
  label=$label-with-clang
fi
# WITH_EXTRAS=1: Machine A plus clang plus the Python packages of machine/Dockerfile.extras, for
# the suite rows that need them. The log names the machine "...-with-extras".
if [ -n "${WITH_EXTRAS:-}" ]; then
  build --file "$repo/machine/Dockerfile.extras" --tag "flashprove-audit-machine-a-with-extras" "$repo/machine"
  image=flashprove-audit-machine-a-with-extras
  label=${label%-with-clang}-with-extras
fi

terminal=()
if [ -t 0 ] && [ -t 1 ]; then terminal=(--interactive --tty); fi

# --shm-size: Docker gives /dev/shm 64 MB by default; an ordinary Linux machine
# gives it half its memory, and some of FlashProve's tests write files there.
exec docker run --rm --init --platform linux/amd64 \
  ${terminal[@]+"${terminal[@]}"} \
  --shm-size 4g \
  --env "FPAUDIT_MACHINE=$label" \
  --volume flashprove-audit-home:/home/tester \
  --volume "$repo:/audit" \
  "$image" "$@"
