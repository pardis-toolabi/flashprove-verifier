#!/usr/bin/env bash
# Builds the programs of cheating-prover/ in the Machine A container, against the FlashProve
# library in the container's checkout. They land in bin-cheating-prover/.
#
#   machine/build-cheating-prover.sh
#
# The programs build on FlashProve's blocks/ headers, so they are built where that checkout is:
# inside the container, after plans/phase0.toml has cloned FlashProve. Nothing in the checkout is
# changed. The compile line is the library's own (blocks/Makefile): -std=c++17 -O2 -Wall -Wextra
# -fno-ipa-modref -DBLK_FIELD=2 -DBLK_HASH=1.
set -euo pipefail

machine/container.sh bash -c '
  set -e
  mkdir -p /audit/bin-cheating-prover
  cd ~/FlashProve
  flags="-std=c++17 -O2 -Wall -Wextra -fno-ipa-modref -DBLK_FIELD=2 -DBLK_HASH=1 -I blocks"
  g++ $flags -o /audit/bin-cheating-prover/toy /audit/cheating-prover/toy.cpp
  # lawful_count.cpp uses a fixture of the library that defines helpers for its own test;
  # the ones this program does not call would each give a warning.
  g++ $flags -Wno-unused-function -o /audit/bin-cheating-prover/lawful_count /audit/cheating-prover/lawful_count.cpp
  g++ $flags -o /audit/bin-cheating-prover/far_from_code /audit/cheating-prover/far_from_code.cpp
  # key_and_leaf.cpp uses fixtures of the library too.
  g++ $flags -Wno-unused-function -o /audit/bin-cheating-prover/key_and_leaf /audit/cheating-prover/key_and_leaf.cpp
  # whole_proof.cpp uses the test header of the toy instance, as handover_proof.cpp does.
  # (No apostrophe may stand in these comments: they are inside a quoted string.)
  g++ $flags -Wno-unused-function -o /audit/bin-cheating-prover/whole_proof /audit/cheating-prover/whole_proof.cpp
  g++ $flags -o /audit/bin-cheating-prover/false_product /audit/cheating-prover/false_product.cpp
  g++ $flags -o /audit/bin-cheating-prover/links_second_sending /audit/cheating-prover/links_second_sending.cpp
  echo "built bin-cheating-prover/: toy, lawful_count, far_from_code, key_and_leaf, whole_proof, false_product, links_second_sending"
'
