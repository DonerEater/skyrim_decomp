// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaab280 HavokObj_aab280::GetDeterminant
// Adapted bodies: none
#include "HavokObj_aab280.h"

// Computes the determinant of a 3x3 matrix as the scalar triple product of its rows.
SimdReal_aab280 HavokObj_aab280::GetDeterminant() const
{
    __m128 row1 = _mm_set_ps(0.0f, col2.y, col1.y, col0.y);  // gather second row of matrix
    __m128 row2 = _mm_set_ps(0.0f, col2.z, col1.z, col0.z);  // gather third row of matrix

    // Compute 3D cross product of row1 and row2.
    __m128 cross = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(row2, row2, 0xD2), _mm_shuffle_ps(row1, row1, 0xC9)),  // positive cross product terms
        _mm_mul_ps(_mm_shuffle_ps(row2, row2, 0xC9), _mm_shuffle_ps(row1, row1, 0xD2)));  // negative cross product terms

    __m128 row0 = _mm_set_ps(0.0f, col2.x, col1.x, col0.x);  // gather first row of matrix
    __m128 prod = _mm_mul_ps(cross, row0);  // component-wise triple product terms
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);  // add y term to x
    sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum);  // add z term for determinant
    return SimdReal_aab280(_mm_shuffle_ps(sum, sum, 0x00));  // broadcast scalar determinant across lanes
}
