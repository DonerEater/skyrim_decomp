// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc461a0 HavokObj_c461a0::Functionc461a0
// Adapted bodies: none
#include "HavokObj_c461a0.h"

// Computes the dot product of two N-element vectors and returns it splatted across all lanes.
SimdReal_c461a0 HavokObj_c461a0::Functionc461a0(const HavokObj_c461a0& a_other) const
{
    const __m128* lhs = data;
    const __m128* rhs = a_other.data;
    std::int64_t  count = static_cast<std::int64_t>(size + 3) >> 2;
    // Multiply the first four-component blocks of both vectors.
    __m128 acc = _mm_mul_ps(rhs[0], lhs[0]);
    for (std::int64_t i = 1; i < count; ++i) {
        // Accumulate component-wise products for each remaining block.
        acc = _mm_add_ps(acc, _mm_mul_ps(rhs[i], lhs[i]));
    }
    // Fold upper and lower lane pairs into two partial sums.
    __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(acc, acc, 0x4E), acc);
    // Fold adjacent partial sums into the total dot product.
    __m128 sum4 = _mm_add_ps(_mm_shuffle_ps(sum2, sum2, 0xB1), sum2);
    SimdReal_c461a0 result;
    // Broadcast the scalar dot product across all four lanes.
    result.value = _mm_shuffle_ps(sum4, sum4, 0x00);
    return result;
}
