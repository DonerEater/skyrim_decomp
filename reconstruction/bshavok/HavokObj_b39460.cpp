// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb39460 HavokObj_b39460::Functionb39460
// Adapted bodies: none
#include "HavokObj_b39460.h"

// Checks whether two three-vector blocks agree component-wise within 0.001 on xyz.
BoolResult_b39460 HavokObj_b39460::Functionb39460(const Triangle_b39460& a_lhs, const Triangle_b39460& a_rhs)
{
    // Broadcast the fixed 0.001 tolerance across all four vector lanes.
    __m128 eps = _mm_set1_ps(0.001f);
    __m128 mask = kAbsMask_b39460;
    // Compare absolute xyz differences of the first vertex against the tolerance.
    if ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(a_lhs.v0, a_rhs.v0), mask), eps)) & 7) == 7 &&
        // Compare absolute xyz differences of the second vertex against the tolerance.
        (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(a_lhs.v1, a_rhs.v1), mask), eps)) & 7) == 7 &&
        // Compare absolute xyz differences of the third vertex against the tolerance.
        (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(a_lhs.v2, a_rhs.v2), mask), eps)) & 7) == 7) {
        return BoolResult_b39460(true);
    }
    return BoolResult_b39460(false);
}
