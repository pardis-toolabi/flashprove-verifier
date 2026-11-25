#!/usr/bin/env bash
# Builds this repository's Rust tools for Machine A and runs their tests.
#
#   machine/build-tools.sh
#
# Machine A stays as FlashProve's docs describe it: no Rust is installed there.
# The tools are compiled in a separate, pinned Rust container into static
# x86-64 Linux programs, which run on Machine A as they are. They land in
# target/linux/release/, for example target/linux/release/refusal-sites.
set -euo pipefail

repo=$(cd "$(dirname "$0")/.." && pwd)
rust=rust@sha256:8d0e82abfdf9a38071e07cabc5afba4ddbe077631a80e4e742a760c38beadc33 # 1.100-alpine

# The build runs as the caller, so the programs belong to the caller. Cargo
# then needs a home it can write in; with no dependencies it stays empty.
docker run --rm --platform linux/amd64 \
  --user "$(id -u):$(id -g)" --env CARGO_HOME=/tmp/cargo \
  --volume "$repo:/src" --workdir /src \
  "$rust" sh -c '
    cargo test --locked --release --target-dir target/linux &&
    cargo build --locked --release --target-dir target/linux'
