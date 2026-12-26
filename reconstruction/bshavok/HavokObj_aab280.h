// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_aab280, SimdReal_aab280, Vec3_aab280, GetDeterminant, col0, col1, col2, x, y, z, w, quad, a_q: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct SimdReal_aab280
{
    explicit SimdReal_aab280(__m128 a_q) : quad(a_q) {}
    __m128 quad;
};

struct Vec3_aab280
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec3_aab280) == 0x10, "Vec3 size");

// Stand-in 3x3 column-major matrix view for computing its determinant.
class HavokObj_aab280
{
public:
    SimdReal_aab280 GetDeterminant() const;

    Vec3_aab280 col0;  // 00
    Vec3_aab280 col1;  // 10
    Vec3_aab280 col2;  // 20
};
static_assert(offsetof(HavokObj_aab280, col1) == 0x10, "col1 offset");
static_assert(offsetof(HavokObj_aab280, col2) == 0x20, "col2 offset");
