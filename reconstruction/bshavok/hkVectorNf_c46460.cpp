// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc46460 hkVectorNf_c46460::GetSum
// Adapted bodies: none
#include "hkVectorNf_c46460.h"

// Adds whole vectors first, then the four lanes of the result.
hkVector4f hkVectorNf_c46460::GetSum() const
{
    const hkVector4f* source = vectors;
    __m128 sum = _mm_setzero_ps();  // starts with four zeros
    const std::int64_t vectorCount = (floatCount + 3) >> 2;
    for (std::int64_t i = 0; i < vectorCount; i++) {
        sum = _mm_add_ps(sum, source[i].m_quad);  // adds four floats at once
    }
    // Adds the upper two lanes to the lower two, then the two sums to each other.
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(sum, sum, _MM_SHUFFLE(1, 0, 3, 2)), sum);
    const __m128 total = _mm_add_ps(pairs, _mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)));  // the neighbour of each lane
    hkVector4f result;
    result.m_quad = _mm_shuffle_ps(total, total, _MM_SHUFFLE(0, 0, 0, 0));  // the first lane in all four
    return result;
}
