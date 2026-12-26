// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc503a0 GetAverage
// CI hash: 0xc503a0 ?GetAverage@@YA?AUhkVector4@@AEBU?$hkArray@UhkVector4@@@@@Z
// Adapted bodies: none.
#include "FreeFunction_c503a0.h"

// Adds all vectors and divides by their number, in four lanes at once.
hkVector4 GetAverage(const hkArray<hkVector4>& a_points)
{
    hkVector4 sum;
    // Start with four zero lanes.
    sum.quad = _mm_setzero_ps();
    for (std::int32_t i = 0; i < a_points._size; ++i) {
        // Add one vector, lane by lane.
        sum.quad = _mm_add_ps(sum.quad, a_points._data[i].quad);
    }
    const float scale = 1.0f / static_cast<float>(a_points._size);
    // Scale every lane by the same factor.
    sum.quad = _mm_mul_ps(_mm_set1_ps(scale), sum.quad);
    return sum;
}
