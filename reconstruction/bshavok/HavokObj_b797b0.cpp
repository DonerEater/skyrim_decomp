// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb797b0 HavokObj_b797b0::ComputeAxisAngle
// Adapted bodies: none
#include "HavokObj_b797b0.h"

// Computes the signed angle between two orthogonal basis frames around a_axis using atan2.
float HavokObj_b797b0::ComputeAxisAngle(std::int32_t a_axis, const BasisPair_b797b0* a_pair)
{
    std::int32_t axis1 = g_nextAxis_b797b0[a_axis + 1];
    __m128 vecA = a_pair->basisA[axis1];
    std::int32_t axis2 = g_nextAxis_b797b0[a_axis + 2];

    __m128 prodY = _mm_mul_ps(a_pair->basisB[axis2], vecA);  // component-wise product for sine projection
    __m128 sumY = _mm_add_ss(_mm_shuffle_ps(prodY, prodY, 0x55), prodY);  // add y component to x
    sumY = _mm_add_ss(_mm_shuffle_ps(prodY, prodY, 0xAA), sumY);  // add z component for dot3
    float y;
    _mm_store_ss(&y, sumY);  // extract scalar sine dot product

    __m128 prodX = _mm_mul_ps(a_pair->basisB[axis1], vecA);  // component-wise product for cosine projection
    __m128 sumX = _mm_add_ss(_mm_shuffle_ps(prodX, prodX, 0x55), prodX);  // add y component to x
    sumX = _mm_add_ss(_mm_shuffle_ps(prodX, prodX, 0xAA), sumX);  // add z component for dot3
    float x;
    _mm_store_ss(&x, sumX);  // extract scalar cosine dot product

    return Atan2_b797b0(y, x);
}
