// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x111ffe0 GetPlaneCut111ffe0
// Adapted bodies: none
#include "FreeFunction_111ffe0.h"

// The sum of the first three lanes, in the first lane.
inline __m128 AddLanes3(const __m128& a_vector)
{
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(1, 1, 1, 1)), a_vector);  // y added to x
    return _mm_add_ss(_mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(2, 2, 2, 2)), sum);                   // z added to that
}

// The first lane in all four, the way a plain number is kept as a vector.
inline __m128 Broadcast(const __m128& a_vector)
{
    return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0));  // the same lane four times
}

// Divides the height of the start by the slope of the line, both measured along the normal.
bool GetPlaneCut111ffe0(const hkVector4& a_start, const hkVector4& a_end, const hkVector4& a_plane, float& a_fraction)
{
    float slope;
    // How far the line gets along the normal: the dot product of the way and the normal.
    _mm_store_ss(&slope, AddLanes3(_mm_mul_ps(_mm_sub_ps(a_end.quad, a_start.quad), a_plane.quad)));
    if (slope * slope > kSmallestSquare) {
        float height;
        const __m128 distance = _mm_shuffle_ps(a_plane.quad, a_plane.quad, _MM_SHUFFLE(3, 3, 3, 3));  // the fourth lane
        // The height of the start over the plane: a dot product plus the distance.
        _mm_store_ss(&height, _mm_add_ps(Broadcast(AddLanes3(_mm_mul_ps(a_plane.quad, a_start.quad))), Broadcast(distance)));
        a_fraction = -(height / slope);
        return true;
    }
    return false;
}
