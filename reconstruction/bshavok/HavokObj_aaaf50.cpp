// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaaaf50 HavokObj_aaaf50::Functionaaaf50
// Adapted bodies: none
#include "HavokObj_aaaf50.h"

// Multiplies the transpose of the left matrix by the right matrix and stores the result.
void HavokObj_aaaf50::Functionaaaf50(const HavokObj_aaaf50& a_lhs, const HavokObj_aaaf50& a_rhs)
{
    __m128 c2 = a_lhs.cols[2];
    __m128 c0 = a_lhs.cols[0];
    // Interleave the lower two components of the first two columns.
    __m128 t0 = _mm_unpacklo_ps(c0, a_lhs.cols[1]);
    // Interleave the upper two components of the first two columns.
    __m128 t1 = _mm_unpackhi_ps(c0, a_lhs.cols[1]);
    // Combine the third components from all three columns into the third transposed column.
    __m128 r2 = _mm_shuffle_ps(t1, c2, 0xE4);
    // Combine the first components from all three columns into the first transposed column.
    __m128 r0 = _mm_movelh_ps(t0, c2);
    // Combine the second components from all three columns into the second transposed column.
    __m128 r1 = _mm_shuffle_ps(_mm_movehl_ps(r0, t0), c2, 0xD4);

    for (int i = 0; i < 3; ++i) {
        __m128 v = a_rhs.cols[i];
        // Scale the first transposed column by the column x component.
        __m128 px = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), r0);
        // Scale the second transposed column by the column y component.
        __m128 py = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), r1);
        // Scale the third transposed column by the column z component.
        __m128 pz = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), r2);
        // Sum the three scaled columns to form the output column.
        cols[i] = _mm_add_ps(_mm_add_ps(py, px), pz);
    }
}
