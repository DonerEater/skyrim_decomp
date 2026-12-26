// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaa7bb0 ComputeAabbaa7bb0
// 0xaa7c30 ComputeAabbaa7c30
// CI hash: 0xaa7bb0 ?ComputeAabbaa7bb0@@YAXPEBUhkVector4@@HAEAUhkAabb@@@Z
// CI hash: 0xaa7c30 ?ComputeAabbaa7c30@@YAXPEBQEBUhkVector4@@HAEAUhkAabb@@@Z
// Adapted bodies: none.
#include "FreeFunction_aa7bb0.h"

// Finds the box around an array of points; the fourth lanes of the points are ignored.
void ComputeAabbaa7bb0(const hkVector4* a_points, std::int32_t a_count, hkAabb& a_result)
{
    if (a_count == 0) {
        a_result = hkAabb{ g_emptyMin1867480.quad, g_emptyMax1867490.quad };
        return;
    }

    hkVector4 min(a_points[0]);
    hkVector4 max(a_points[0]);
    for (std::int32_t i = 1; i < a_count; i++) {
        const hkVector4& point = a_points[i];
        // The smaller number of each lane.
        min.quad = _mm_min_ps(min.quad, point.quad);
        // The larger number of each lane.
        max.quad = _mm_max_ps(max.quad, point.quad);
    }

    // The mask clears the fourth lane of the lower corner.
    a_result.min = _mm_and_ps(min.quad, g_xyzMask);
    // The same for the upper corner.
    a_result.max = _mm_and_ps(max.quad, g_xyzMask);
}

// Finds the box around the points that an array of pointers names; the fourth lanes of the points are ignored.
void ComputeAabbaa7c30(const hkVector4* const* a_points, std::int32_t a_count, hkAabb& a_result)
{
    if (a_count == 0) {
        a_result = hkAabb{ g_emptyMin1867480.quad, g_emptyMax1867490.quad };
        return;
    }

    a_result.min = a_points[0]->quad;
    a_result.max = a_points[0]->quad;
    for (std::int32_t i = 1; i < a_count; i++) {
        // The smaller number of each lane.
        a_result.min = _mm_min_ps(a_points[i]->quad, a_result.min);
        // The larger number of each lane.
        a_result.max = _mm_max_ps(a_points[i]->quad, a_result.max);
    }

    a_result.min.m128_f32[3] = 0.0f;
    a_result.max.m128_f32[3] = 0.0f;
}
