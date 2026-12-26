// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc462f0 HavokObj_c462f0::Functionc462f0
// Adapted bodies: none
#include "HavokObj_c462f0.h"

// Computes the squared Euclidean length of the vector and returns it splatted across all lanes.
SimdReal_c462f0 HavokObj_c462f0::Functionc462f0() const
{
    const __m128* cur = data;
    const __m128* end = cur + ((size + 3) >> 2);
    // Square the four components of the first vector block.
    __m128 acc = _mm_mul_ps(*cur, *cur);
    ++cur;
    while (cur != end) {
        // Accumulate component-wise squares for each remaining block.
        acc = _mm_add_ps(acc, _mm_mul_ps(*cur, *cur));
        ++cur;
    }
    // Fold upper and lower lane pairs into two partial sums.
    __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(acc, acc, 0x4E), acc);
    // Fold adjacent partial sums into the total squared length.
    __m128 sum4 = _mm_add_ps(_mm_shuffle_ps(sum2, sum2, 0xB1), sum2);
    SimdReal_c462f0 result;
    // Broadcast the scalar total across all four vector lanes.
    result.value = _mm_shuffle_ps(sum4, sum4, 0x00);
    return result;
}
