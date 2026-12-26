// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xca56e0 HavokObj_ca56e0::MultiplyVectorBlocks
// Adapted bodies: none
#include "HavokObj_ca56e0.h"

// Multiplies pairs of four-vector blocks element-wise across ceil(a_count / 4) groups.
void HavokObj_ca56e0::MultiplyVectorBlocks(
    __m128* a_dst,
    const __m128* a_lhs,
    const __m128* a_rhs,
    int a_count)
{
    int groups = (a_count + 3) / 4;
    for (int i = 0; i < groups; ++i) {
        a_dst[0] = _mm_mul_ps(a_lhs[0], a_rhs[0]);  // multiply first four-float lane vector
        a_dst[1] = _mm_mul_ps(a_rhs[1], a_lhs[1]);  // multiply second four-float lane vector
        a_dst[2] = _mm_mul_ps(a_rhs[2], a_lhs[2]);  // multiply third four-float lane vector
        a_dst[3] = _mm_mul_ps(a_rhs[3], a_lhs[3]);  // multiply fourth four-float lane vector
        a_dst += 4;
        a_lhs += 4;
        a_rhs += 4;
    }
}
