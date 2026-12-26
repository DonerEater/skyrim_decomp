// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_aaaf50, Functionaaaf50, cols, a_lhs, a_rhs: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <intrin.h>

// Stand-in three-column matrix storing three SIMD vectors.
class HavokObj_aaaf50
{
public:
    void Functionaaaf50(const HavokObj_aaaf50& a_lhs, const HavokObj_aaaf50& a_rhs);

    __m128 cols[3];  // 00
};
static_assert(offsetof(HavokObj_aaaf50, cols) == 0x00, "cols offset");
static_assert(sizeof(HavokObj_aaaf50) == 0x30, "HavokObj_aaaf50 size");
