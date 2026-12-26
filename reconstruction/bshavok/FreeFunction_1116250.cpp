// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1116250 GetSegmentSphere1116250
// Adapted bodies: none
#include "FreeFunction_1116250.h"

// Copies one lane to all four. A plain number that is kept as a vector has the same value in every lane, so the results below are broadcast too.
template <int Lane>
inline __m128 Broadcast(const __m128& a_vector)
{
    return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // the same lane four times
}

// The length of the first three lanes.
inline float GetLength3(const __m128& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // the square of each lane
    __m128 sum = _mm_add_ss(Broadcast<1>(squares), squares);  // y added to x
    sum = _mm_add_ss(Broadcast<2>(squares), sum);  // z added to that
    const __m128 root = _mm_sqrt_ss(Broadcast<0>(sum));  // the root of the sum
    float length;
    _mm_store_ss(&length, Broadcast<0>(root));  // one lane as a plain number
    return length;
}

// The radius is half the distance between the centers plus that of the spheres.
hkVector4& GetSegmentSphere1116250(hkVector4& a_sphere, const hkVector4& a_start, const hkVector4& a_end, float a_radius)
{
    hkVector4 halfway;
    halfway.quad = _mm_sub_ps(a_end.quad, a_start.quad);  // the way from start to end
    halfway.quad = _mm_mul_ps(Broadcast<0>(g_half19ba490), halfway.quad);  // half of it
    hkVector4 center;
    center.quad = a_start.quad;
    center.quad = _mm_add_ps(center.quad, halfway.quad);  // the point in the middle
    const float length = GetLength3(halfway.quad);
    a_sphere = center;
    GetFourthLane(a_sphere) = length + a_radius;
    return a_sphere;
}
