#!/usr/bin/env bash
# Builds the cheating prover (cheating-prover/toy.cpp) in the Machine A container, against the
# FlashProve library in the container's checkout. The program lands in bin-cheating-prover/.
#
#   machine/build-cheating-prover.sh
#
# The program links against FlashProve's blocks/ headers, so it is built where that checkout is:
# inside the container, after plans/phase0.toml has cloned FlashProve. Nothing in the checkout is
# changed. The compile line is the library's own (blocks/Makefile): -std=c++17 -O2 -Wall -Wextra
# -fno-ipa-modref -DBLK_FIELD=2 -DBLK_HASH=1.
set -euo pipefail

machine/container.sh bash -c '
  set -e
  mkdir -p /audit/bin-cheating-prover
  cd ~/FlashProve
  g++ -std=c++17 -O2 -Wall -Wextra -fno-ipa-modref -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks \
    -o /audit/bin-cheating-prover/toy /audit/cheating-prover/toy.cpp
  echo "built bin-cheating-prover/toy"
'
