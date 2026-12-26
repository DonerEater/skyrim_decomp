// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_11196a0, g_zeroTriplet_11196a0, MatCol_11196a0, PointVec_11196a0, Float3_11196a0, Matrix3_11196a0, VecArray_11196a0, quad, f, x, y, z, w, col0, col1, col2, data, size, Add, Matrix3Mul_11196a0, ScaleAndTranslatePoints_11196a0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern float g_zeroTriplet_11196a0[3];

union MatCol_11196a0
{
    __m128 quad; // 00
    float  f[4]; // 00
};

union PointVec_11196a0
{
    // Adds a translation vector to this four-lane vector.
    inline void Add(const __m128& a_delta)
    {
        quad = _mm_add_ps(quad, a_delta); // translate vector by offset
    }

    __m128 quad; // 00
    struct
    {
        float x; // 00
        float y; // 04
        float z; // 08
        float w; // 0C
    };
};

struct Float3_11196a0
{
    float x; // 00
    float y; // 04
    float z; // 08
};

struct Matrix3_11196a0
{
    MatCol_11196a0 col0; // 00
    MatCol_11196a0 col1; // 10
    MatCol_11196a0 col2; // 20
};

struct VecArray_11196a0
{
    PointVec_11196a0* data; // 00
    std::int32_t      size; // 08
};

void Matrix3Mul_11196a0(Matrix3_11196a0* a_lhs, const Matrix3_11196a0* a_rhs);

void ScaleAndTranslatePoints_11196a0(
    VecArray_11196a0&     a_points,
    const Float3_11196a0& a_scale,
    const __m128&         a_offset);
