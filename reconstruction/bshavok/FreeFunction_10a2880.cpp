// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10a2880 IsSlower
// Adapted bodies: none
#include "FreeFunction_10a2880.h"

// The squared length of the first three lanes, in all four lanes.
inline __m128 GetLengthSquared3(const __m128& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // the square of each lane
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 1, 1, 1)), squares);  // y added to x
    sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(2, 2, 2, 2)), sum);  // z added to that
    return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));  // the sum in every lane
}

// The fourth lanes do not count.
inline float VelocityRecord_10a2880::GetSquareSum() const
{
    float sum;
    _mm_store_ss(&sum, _mm_add_ps(GetLengthSquared3(vectorD0.quad), GetLengthSquared3(vectorE0.quad)));  // one lane of the sum
    return sum;
}

// Compares the sums; no root is needed for an order.
bool IsSlower(const VelocityRecord_10a2880& a_left, const VelocityRecord_10a2880& a_right)
{
    return a_left.GetSquareSum() < a_right.GetSquareSum();
}
