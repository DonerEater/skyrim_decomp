// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_c461a0, SimdReal_c461a0, Functionc461a0, value, data, size, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Stand-in wrapper for a splatted scalar returned in a SIMD register block.
struct SimdReal_c461a0
{
    __m128 value;  // 00
};
static_assert(sizeof(SimdReal_c461a0) == 0x10, "SimdReal_c461a0 size");

// Stand-in for an N-element SIMD float vector.
class HavokObj_c461a0
{
public:
    SimdReal_c461a0 Functionc461a0(const HavokObj_c461a0& a_other) const;

    const __m128* data;  // 00
    std::int32_t  size;  // 08
};
static_assert(offsetof(HavokObj_c461a0, data) == 0x00, "data offset");
static_assert(offsetof(HavokObj_c461a0, size) == 0x08, "size offset");
