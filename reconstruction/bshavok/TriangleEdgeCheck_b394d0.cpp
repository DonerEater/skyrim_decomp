// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb394d0 TriangleEdgeCheck_b394d0::HasEdge
// Adapted bodies: none
#include "TriangleEdgeCheck_b394d0.h"

// Checks whether the first three lanes of two vectors agree within the tolerance.
static inline bool Close3(__m128 a_a, __m128 a_b, __m128 a_eps)
{
    // Compare absolute per-lane difference against the vector tolerance across XYZ.
    const __m128       diff = _mm_and_ps(_mm_sub_ps(a_a, a_b), g_absMask_b394d0);  // componentwise absolute difference
    const std::int32_t mask = _mm_movemask_ps(_mm_cmple_ps(diff, a_eps));          // pack per-lane comparison mask
    return (mask & 7) == 7;
}

// Returns true if both endpoints match any vertex of the triangle within tolerance.
BoolResult_b394d0 TriangleEdgeCheck_b394d0::HasEdge(const __m128& a_v0, const __m128& a_v1, const Triangle_b394d0& a_tri)
{
    const __m128 eps = g_epsilon_b394d0;
    const __m128 triV0 = a_tri.v0;
    const __m128 point0 = a_v0;
    if (Close3(triV0, point0, eps) || Close3(a_tri.v1, point0, eps) || Close3(a_tri.v2, point0, eps)) {
        const __m128 point1 = a_v1;
        if (Close3(triV0, point1, eps) || Close3(a_tri.v1, point1, eps) || Close3(a_tri.v2, point1, eps)) {
            return BoolResult_b394d0(true);
        }
    }
    return BoolResult_b394d0(false);
}
