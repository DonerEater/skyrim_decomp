// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_aaaa50, BoolResult_aaaa50, Functionaaaa50, kAbsMask_aaaa50, value, col0, col1, col2, a_other, a_epsilon, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 kAbsMask_aaaa50;

// Stand-in non-trivial boolean wrapper returned via hidden output pointer.
struct BoolResult_aaaa50
{
    BoolResult_aaaa50(bool a_value) : value(a_value ? 1 : 0) {}

    std::uint8_t value;  // 00
};
static_assert(sizeof(BoolResult_aaaa50) == 1, "BoolResult_aaaa50 size");

// Stand-in three-column matrix supporting approximate equality testing.
class HavokObj_aaaa50
{
public:
    BoolResult_aaaa50 Functionaaaa50(const HavokObj_aaaa50& a_other, float a_epsilon) const;

    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
};
static_assert(offsetof(HavokObj_aaaa50, col0) == 0x00, "col0 offset");
static_assert(offsetof(HavokObj_aaaa50, col1) == 0x10, "col1 offset");
static_assert(offsetof(HavokObj_aaaa50, col2) == 0x20, "col2 offset");
