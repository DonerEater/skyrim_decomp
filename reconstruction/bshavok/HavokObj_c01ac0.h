// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_c01ac0, Functionc01ac0, quad, a_segStart, a_segEnd, a_closestOut: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

// Stand-in 4-lane SIMD vector wrapper.
class HavokObj_c01ac0
{
public:
    std::int32_t Functionc01ac0(const __m128& a_segStart, const __m128& a_segEnd, __m128& a_closestOut) const;

    __m128 quad;  // 00
};
static_assert(sizeof(HavokObj_c01ac0) == 0x10, "HavokObj_c01ac0 size");
