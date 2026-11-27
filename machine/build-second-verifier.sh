#!/usr/bin/env bash
# Builds a second verifier for Machine A: the Rust port of cp_verify from
# trustless-ai/flashprove-onchain-verifier, at a pinned commit.
#
#   machine/build-second-verifier.sh
#
# The port's program, fp-host, takes cp_verify's command line and is meant to
# give cp_verify's answer on every input. Its core is what that project
# compiles into a zkVM guest for its on-chain verifier.
#
# The port is not kept in this repository. It is cloned into
# target/neighbours/ and compiled in the same pinned Rust container as our own
# tools, into a static x86-64 Linux program: target/neighbours/fp-host. Its
# sources are mounted read-only, and none of its code runs outside a container.
set -euo pipefail

repo=$(cd "$(dirname "$0")/.." && pwd)
rust=rust@sha256:8d0e82abfdf9a38071e07cabc5afba4ddbe077631a80e4e742a760c38beadc33 # 1.100-alpine
origin=https://github.com/trustless-ai/flashprove-onchain-verifier.git
commit=fc30c96a42b0438306ba9c64542c1b433593595d

home=$repo/target/neighbours
src=$home/flashprove-onchain-verifier
mkdir -p "$home/build"
if [ ! -d "$src/.git" ]; then
  git clone --quiet "$origin" "$src"
fi
git -C "$src" checkout --quiet --detach "$commit"
if [ "$(git -C "$src" rev-parse HEAD)" != "$commit" ] || [ -n "$(git -C "$src" status --porcelain)" ]; then
  echo "build-second-verifier.sh: $src is not a clean checkout of $commit" >&2
  exit 1
fi

# The build runs as the caller, so the program belongs to the caller. Cargo
# needs a home it can write in; the port's one dependency (libm) lands there.
docker run --rm --platform linux/amd64 \
  --user "$(id -u):$(id -g)" --env CARGO_HOME=/tmp/cargo \
  --volume "$src/rust-verifier:/src:ro" --volume "$home:/out" --workdir /src \
  "$rust" sh -c '
    cargo build --locked --release --target-dir /out/build -p fp-host 2>&1 | tail -n 2 &&
    cp /out/build/release/fp-host /out/fp-host &&
    echo "the second verifier is built: target/neighbours/fp-host, sha256 $(sha256sum /out/fp-host | cut -c1-64)"'
