// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_b39460, BoolResult_b39460, Triangle_b39460, Functionb39460, kAbsMask_b39460, value, v0, v1, v2, unk00, a_lhs, a_rhs, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 kAbsMask_b39460;

// Stand-in non-trivial boolean wrapper returned via hidden output pointer.
struct BoolResult_b39460
{
    BoolResult_b39460(bool a_value) : value(a_value ? 1 : 0) {}

    std::uint8_t value;  // 00
};
static_assert(sizeof(BoolResult_b39460) == 1, "BoolResult_b39460 size");

// Stand-in shape block carrying three vertex vectors starting at offset 0x30.
struct Triangle_b39460
{
    std::uint8_t unk00[0x30];  // 00
    __m128       v0;           // 30
    __m128       v1;           // 40
    __m128       v2;           // 50
};
static_assert(offsetof(Triangle_b39460, v0) == 0x30, "v0 offset");
static_assert(offsetof(Triangle_b39460, v1) == 0x40, "v1 offset");
static_assert(offsetof(Triangle_b39460, v2) == 0x50, "v2 offset");

// Stand-in scope for comparing two triangle vertex triples within a fixed tolerance.
class HavokObj_b39460
{
public:
    static BoolResult_b39460 Functionb39460(const Triangle_b39460& a_lhs, const Triangle_b39460& a_rhs);
};
