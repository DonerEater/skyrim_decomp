// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4: declared and labelled in the included header
// SimdRealc4e440, SimdVectorc4e440, value, quad, Broadcast, Div, SetInterpolated, a_divisor, a_from, a_to, a_fraction, VectorInterpolation_c4e440, InterpolateLinear, g_vectorOne, a_value, a_other, a_time, a_interval, a_values, a_result: GUESS(low)
#pragma once

#include <intrin.h>

#include "hkVector4.h"

extern const __m128 g_vectorOne;  // external: 0x183dd50; four times 1.0

// One number in a vector register. Only its first part counts, so a vector operation has to spread it.
struct SimdRealc4e440
{
    explicit SimdRealc4e440(float a_value) : value(_mm_set1_ps(a_value)) {}  // one number, held in a vector register
    explicit SimdRealc4e440(__m128 a_value) : value(a_value) {}

    SimdRealc4e440 operator+(const SimdRealc4e440& a_other) const { return SimdRealc4e440(_mm_add_ps(value, a_other.value)); }  // adds two numbers

    __m128 Broadcast() const { return _mm_shuffle_ps(value, value, _MM_SHUFFLE(0, 0, 0, 0)); }  // the first part, four times

    __m128 value;  // 00
};

// The vector operations this function uses, each with one number for all four parts.
struct SimdVectorc4e440
{
    void Div(const SimdRealc4e440& a_divisor) { quad = _mm_div_ps(quad, a_divisor.Broadcast()); }  // divides all four parts

    void SetInterpolated(__m128 a_from, __m128 a_to, const SimdRealc4e440& a_fraction)
    {
        const __m128 fraction = a_fraction.Broadcast();
        quad = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(g_vectorOne, fraction), a_from), _mm_mul_ps(a_to, fraction));  // all four parts at once
    }

    __m128 quad;  // 00
};

// guess: the host of a function that a table of interpolators names.
class VectorInterpolation_c4e440
{
public:
    static void InterpolateLinear(float a_time, const void*, const float* a_interval, const hkVector4* a_values, hkVector4* a_result);  // compared: 0xc4e440
};
