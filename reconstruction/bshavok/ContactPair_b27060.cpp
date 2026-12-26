// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb27060 ContactPair_b27060::Compute
// Adapted bodies: none
#include "ContactPair_b27060.h"

// Negates vector pairs whose flip flag disagrees with swapOrder and invokes SolvePair_b27060.
void ContactPair_b27060::Compute()
{
    const __m128 signAll = _mm_set_ps(-0.0f, -0.0f, -0.0f, -0.0f);  // sign-bit mask for all four lanes
    const __m128 signXYZ = _mm_set_ps(0.0f, -0.0f, -0.0f, -0.0f);   // sign-bit mask for XYZ lanes only

    const std::int32_t swap = (swapOrder != 0) ? 1 : 0;

    __m128 ra0 = vecA0;
    __m128 ra1 = vecA1;
    if (((flipA != 0) ? 1 : 0) != swap) {
        ra0 = _mm_xor_ps(ra0, signAll);  // flip sign of all four lanes
        ra1 = _mm_xor_ps(ra1, signXYZ);  // flip sign of XYZ direction lanes
    }
    const __m128 a1 = ra1;
    const __m128 a0 = ra0;

    __m128 rb0 = vecB0;
    __m128 rb1 = vecB1;
    if (((flipB != 0) ? 1 : 0) != swap) {
        rb0 = _mm_xor_ps(rb0, signAll);  // flip sign of all four lanes
        rb1 = _mm_xor_ps(rb1, signXYZ);  // flip sign of XYZ direction lanes
    }
    const __m128 b1 = rb1;
    const __m128 b0 = rb0;

    if (swapOrder != 0) {
        SolvePair_b27060(b0, b1, a0, a1, out50, out60);
    } else {
        SolvePair_b27060(a0, a1, b0, b1, out50, out60);
    }
}
