// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaaaa50 HavokObj_aaaa50::Functionaaaa50
// Adapted bodies: none
#include "HavokObj_aaaa50.h"

// Checks whether all three rotation columns match another matrix within an epsilon tolerance.
BoolResult_aaaa50 HavokObj_aaaa50::Functionaaaa50(const HavokObj_aaaa50& a_other, float a_epsilon) const
{
    // Broadcast the scalar tolerance across all four vector lanes.
    __m128 eps = _mm_set1_ps(a_epsilon);
    __m128 mask = kAbsMask_aaaa50;
    // Compare absolute xyz differences of the first column against the tolerance.
    if ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(col0, a_other.col0), mask), eps)) & 7) == 7 &&
        // Compare absolute xyz differences of the second column against the tolerance.
        (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(col1, a_other.col1), mask), eps)) & 7) == 7 &&
        // Compare absolute xyz differences of the third column against the tolerance.
        (_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(col2, a_other.col2), mask), eps)) & 7) == 7) {
        return BoolResult_aaaa50(true);
    }
    return BoolResult_aaaa50(false);
}
