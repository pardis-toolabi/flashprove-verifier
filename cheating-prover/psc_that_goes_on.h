// Copyright 2026 the FlashProve verifier check
// SPDX-License-Identifier: Apache-2.0
//
// Parts of this file are copied from FlashProve 0.16.0, Copyright 2026 Anthropic PBC, licensed
// under the Apache License, Version 2.0: psc_prove() (blocks/iop/psc.h), changed in the one line
// that a comment marks. See NOTICE.
//
// A sum-check that goes on with a lie.
//
// FlashProve's sum-check with a hiding polynomial, psc_prove() (blocks/iop/psc.h), ends the
// process when a round polynomial does not sum to the running claim. With a false claim, or with
// a value that is not the one the sum-check is about, that is so at once: the honest code will
// not go on with a lie. A prover that means to lie has no such self-check.
//
// Some routines of the library call psc_prove() by name, so no other routine can be handed to
// them. A program here that has to lie inside such a routine reads that routine's header with the
// name psc_prove standing for psc_prove_where_a_lie_may_go_on(), below:
//
//     #include "psc_that_goes_on.h"
//     (the headers that the routine's header includes, so that only it sees the other name)
//     #define psc_prove psc_prove_where_a_lie_may_go_on
//     #include "iop/lkp.h"
//     #undef psc_prove
//
// That routine is the library's own psc_prove() at all times but one: while `a_lie_goes_on` is
// set it is a copy without the self-check. So every honest file of such a program is still made
// by the library's own routine, and the programs check that it is the stored honest file.
#pragma once
#include <utility>
#include <vector>

#include "iop/psc.h"

namespace blk {
inline bool a_lie_goes_on = false;  // a program sets it only while it makes a lie that needs it

// psc_prove() (blocks/iop/psc.h, lines 200 to 263), copied unchanged but for the one marked line.
template <class K, class Ch>
PscOutput<K> psc_prove_without_its_self_check(Ch& ch, SumClaim<K>&& claim, const Summand<K>& S, SumcheckProver<K>& inner,
                       std::vector<MaskSlot>&& fresh, const MaskValues<K>& masks) {
  const std::vector<Weight<K>> vars = psc_vars(claim, S);
  const size_t entries = hp_entries(vars);
  BLK_REQUIRE(fresh.size() == entries + S.shown, "psc: wrong number of fresh mask entries");
  const size_t k = claim.vars.size();

  std::vector<K> w(entries), c(S.shown);
  for (size_t i = 0; i < entries; ++i) w[i] = masks(fresh[i].oracle(), fresh[i].index());
  for (size_t j = 0; j < c.size(); ++j) c[j] = masks(fresh[entries + j].oracle(), fresh[entries + j].index());
  K sigma = K::zero();  // the value of the claim's mask form
  for (const MaskTerm<K>& m : claim.masks) sigma = sigma + m.coeff * masks(m.slot.oracle(), m.slot.index());

  HidingPolynomial<K> U(vars, w);
  K mu = U.sum();
  ch.send_hiding_sum(mu);
  const K eps = ch.close_epsilon(R_PSC_EPSILON);

  K running = mu + eps * claim.target;
  K psis = K::one();  // prod_{t<j} psi_t(gamma_t)
  std::vector<K> challenges, ends;
  for (size_t j = 0; j < vars.size(); ++j) {
    std::vector<K> s;  // the summand's own round polynomial
    if (j < k) {
      s = inner.round();
    } else {
      // Round of Y: S(gamma, F_j(gamma) + c_j Y, kept values) as a polynomial in Y, from its values
      // at Y = 0 .. S.degree.
      ends = inner.end_values();
      BLK_REQUIRE(ends.size() == size_t(S.shown) + S.kept, "psc: one end value for each map");
      const std::vector<K> u(ends.begin() + S.shown, ends.end());
      std::vector<K> values, y(S.shown);
      for (unsigned n = 0; n <= S.degree; ++n) {
        for (unsigned i = 0; i < S.shown; ++i) y[i] = ends[i] + c[i] * small_int<K>(n);
        values.push_back(S.at_values(challenges, y, u));
      }
      s = poly_from_values_at_0_1_2(std::move(values));
    }
    BLK_REQUIRE(s.size() <= vars[j].d, "psc: the summand's round polynomial has too many coefficients");
    std::vector<K> q = U.round();
    for (size_t t = 0; t < s.size(); ++t) q[t] = q[t] + eps * s[t];
    for (size_t t = 0; t < vars[j].psi.size(); ++t) q[t] = q[t] + eps * sigma * psis * vars[j].psi[t];
    // The coefficient that is not sent is the right one only if the polynomial sums to the running
    // claim. If not, the claim is false or `inner` computes something other than what summand.h
    // asks for.
    // THE ONE CHANGED LINE: the self-check that stands here in psc_prove() is left out. It would end
    // the process: BLK_REQUIRE(vars[j].apply(q) == running, "psc: the round polynomial does not sum ..").
    for (size_t t = 0; t < q.size(); ++t)
      if (t != vars[j].fixed) ch.send(q[t]);
    auto draw = ch.close_algebraic(j < k ? R_PSC_ROUND : R_PSC_Y);
    challenges.push_back(j < k ? draw.draw() : draw.draw_nonzero());
    const K& g = challenges.back();
    running = poly_at(q, g);
    U.bind(g);
    psis = psis * poly_at(vars[j].psi, g);
    if (j < k) inner.bind(g);
  }
  std::vector<K> end_values(S.shown);
  for (unsigned i = 0; i < S.shown; ++i) end_values[i] = ends[i] + challenges.back() * c[i];
  for (const K& v : end_values) ch.send(v);
  if (S.shown) ch.close_empty(R_PSC_VALUES);

  return psc_rows(std::move(claim), S, vars, std::move(fresh), eps, challenges, running, end_values);
}

template <class K, class Ch>
PscOutput<K> psc_prove_where_a_lie_may_go_on(Ch& ch, SumClaim<K>&& claim, const Summand<K>& S, SumcheckProver<K>& inner, std::vector<MaskSlot>&& fresh,
                                  const MaskValues<K>& masks) {
  if (!a_lie_goes_on) return psc_prove<K>(ch, std::move(claim), S, inner, std::move(fresh), masks);
  return psc_prove_without_its_self_check<K>(ch, std::move(claim), S, inner, std::move(fresh), masks);
}
}  // namespace blk
