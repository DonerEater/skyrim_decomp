// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1165550 Function1165550
// Adapted bodies: none
#include "Unit_1165550.h"

// Checks whether all selected components of three vector pairs share uniform sign ordering.
Unit_1165550* Function1165550(
    Unit_1165550* a_out,
    const __m128* a_lhs,
    const __m128* a_rhs,
    std::int32_t a_mask)
{
    a_out->value = 1;
    // Four-lane zero vector for componentwise sign tests.
    const __m128 zero = _mm_setzero_ps();
    for (int i = 0; i < 3; ++i) {
        // Vector subtraction across all four float lanes.
        const __m128 diff = _mm_sub_ps(a_rhs[i], a_lhs[i]);
        // Lane comparison mask for strictly negative differences.
        const bool less = (_mm_movemask_ps(_mm_cmplt_ps(diff, zero)) & a_mask) == a_mask;
        // Lane comparison mask for exactly zero differences.
        const bool equal = (_mm_movemask_ps(_mm_cmpeq_ps(diff, zero)) & a_mask) == a_mask;
        // Lane comparison mask for strictly positive differences.
        const bool greater = (_mm_movemask_ps(_mm_cmplt_ps(zero, diff)) & a_mask) == a_mask;
        const bool ok = less || equal || greater;
        const bool combined = (a_out->value != 0) && ok;
        a_out->value = combined;
    }
    return a_out;
}
