// Source exposure: mixed (the pinned image listing; the included header bshavok/hkVector4.h, which draws on CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// MeasureTrianglec93f60, TriangleLengthsc93f60, inverseEdges, inverseNormal, normalLength, g_three19ba4a0, g_half19ba490, kYzxwc93f60, kZxywc93f60, kFirstPairsc93f60, kSecondPairsc93f60, kEvenLanesc93f60, kOddLanesc93f60, SetDifferencec93f60, SetCrossc93f60, SquareOfc93f60, SetSquaredLengthsc93f60, SetInverseRootsc93f60: GUESS(low); the two globals are not yet defined in this repository
// a_points, a_out, a_left, a_right, a_in, a_v0, a_v1, a_v2, a_v3, left, right, plus, minus, lanes, square0, square1, square2, square3, xy01, xy23, zw01, zw23, x, y, z, estimate, halfEstimate, product, edge0, edge1, edge2, normal, squares, inverse: GUESS(low)
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
#pragma once

#include <intrin.h>

#include "../../bshavok/hkVector4.h"

// guess: what is known about the size of a triangle.
struct TriangleLengthsc93f60
{
    float inverseEdges[3];  // 00; 1 divided by the length of the edge opposite point 0, 1 and 2
    float inverseNormal;    // 0C; 1 divided by the length of the normal
    float normalLength;     // 10
};

// The numbers of the step that refines an estimated inverse root, in all four lanes.
extern const hkVector4 g_three19ba4a0;
extern const hkVector4 g_half19ba490;

// The orders in which the shuffles below take the lanes x, y, z and w.
constexpr int kYzxwc93f60 = _MM_SHUFFLE(3, 0, 2, 1);         // y, z, x, w of one vector
constexpr int kZxywc93f60 = _MM_SHUFFLE(3, 1, 0, 2);         // z, x, y, w of one vector
constexpr int kFirstPairsc93f60 = _MM_SHUFFLE(1, 0, 1, 0);   // the first two lanes of each of two vectors
constexpr int kSecondPairsc93f60 = _MM_SHUFFLE(3, 2, 3, 2);  // the last two lanes of each of two vectors
constexpr int kEvenLanesc93f60 = _MM_SHUFFLE(2, 0, 2, 0);    // lanes 0 and 2 of each of two vectors
constexpr int kOddLanesc93f60 = _MM_SHUFFLE(3, 1, 3, 1);     // lanes 1 and 3 of each of two vectors

// a_out = a_left - a_right.
inline void SetDifferencec93f60(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    // four subtractions at once
    _mm_store_ps(a_out.quad, _mm_sub_ps(_mm_load_ps(a_left.quad), _mm_load_ps(a_right.quad)));
}

// a_out = the cross product of a_left and a_right.
inline void SetCrossc93f60(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    const __m128 right = _mm_load_ps(a_right.quad);  // the right operand's four lanes
    const __m128 left = _mm_load_ps(a_left.quad);    // the left operand's four lanes
    // (y, z, x) of the left times (z, x, y) of the right
    const __m128 plus = _mm_mul_ps(_mm_shuffle_ps(left, left, kYzxwc93f60), _mm_shuffle_ps(right, right, kZxywc93f60));
    // (z, x, y) of the left times (y, z, x) of the right
    const __m128 minus = _mm_mul_ps(_mm_shuffle_ps(left, left, kZxywc93f60), _mm_shuffle_ps(right, right, kYzxwc93f60));
    // the difference is the cross product
    _mm_store_ps(a_out.quad, _mm_sub_ps(plus, minus));
}

// Each lane of a_in multiplied by itself.
inline __m128 SquareOfc93f60(const hkVector4& a_in)
{
    const __m128 lanes = _mm_load_ps(a_in.quad);  // the vector's four lanes
    return _mm_mul_ps(lanes, lanes);              // four multiplications at once
}

// The four lanes of a_out become x * x + y * y + z * z of the four vectors, in their order.
inline void SetSquaredLengthsc93f60(hkVector4& a_out, const hkVector4& a_v0, const hkVector4& a_v1, const hkVector4& a_v2, const hkVector4& a_v3)
{
    const __m128 square0 = SquareOfc93f60(a_v0);
    const __m128 square1 = SquareOfc93f60(a_v1);
    const __m128 square2 = SquareOfc93f60(a_v2);
    const __m128 square3 = SquareOfc93f60(a_v3);
    // Four vectors of x, y, z and w become one vector of each letter; w is not needed.
    const __m128 xy01 = _mm_shuffle_ps(square0, square1, kFirstPairsc93f60);   // x and y of the first two
    const __m128 xy23 = _mm_shuffle_ps(square2, square3, kFirstPairsc93f60);   // x and y of the last two
    const __m128 zw01 = _mm_shuffle_ps(square0, square1, kSecondPairsc93f60);  // z and w of the first two
    const __m128 zw23 = _mm_shuffle_ps(square2, square3, kSecondPairsc93f60);  // z and w of the last two
    const __m128 x = _mm_shuffle_ps(xy01, xy23, kEvenLanesc93f60);  // x of all four
    const __m128 y = _mm_shuffle_ps(xy01, xy23, kOddLanesc93f60);   // y of all four
    const __m128 z = _mm_shuffle_ps(zw01, zw23, kEvenLanesc93f60);  // z of all four
    // the three sums, lane by lane
    _mm_store_ps(a_out.quad, _mm_add_ps(z, _mm_add_ps(y, x)));
}

// Each lane of a_out becomes 1 divided by the square root of the same lane of a_in: an estimate, refined once. A lane of
// zero does not give a number.
inline void SetInverseRootsc93f60(hkVector4& a_out, const hkVector4& a_in)
{
    const __m128 estimate = _mm_rsqrt_ps(_mm_load_ps(a_in.quad));  // estimates of the inverse roots
    // half of each estimate
    const __m128 halfEstimate = _mm_mul_ps(_mm_load_ps(g_half19ba490.quad), estimate);
    // the input times the squared estimate, close to 1
    const __m128 product = _mm_mul_ps(_mm_mul_ps(_mm_load_ps(a_in.quad), estimate), estimate);
    // half the estimate times (3 - product)
    _mm_store_ps(a_out.quad, _mm_mul_ps(halfEstimate, _mm_sub_ps(_mm_load_ps(g_three19ba4a0.quad), product)));
}

// Measures the triangle of the three points: the inverse lengths of its edges and of its normal, and the length of the
// normal, which is the cross product of two edges.
void MeasureTrianglec93f60(const hkVector4* a_points, TriangleLengthsc93f60* a_out);  // compared: 0xc93f60
