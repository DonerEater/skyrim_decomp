// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcc64a0 ClipDistancecc64a0
// CI hash: 0xcc64a0 ?ClipDistancecc64a0@@YA?AW4ClipResultcc64a0@@AEBUPlanecc64a0@@AEBUhkVector4@@AEAM2@Z
// Adapted bodies: none.
#include "FreeFunction_cc64a0.h"

// Narrows the range of allowed distances with the distance of a position from the plane.
ClipResultcc64a0 ClipDistancecc64a0(const Planecc64a0& a_plane, const hkVector4& a_position, float& a_lower, float& a_upper)
{
    // The distance along the normal: the products of the first three components, added up.
    const __m128 products = _mm_mul_ps(_mm_sub_ps(a_position.quad, a_plane.point->quad), a_plane.normal.quad);
    const __m128 firstTwo = _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products);  // the second plus the first
    float        distance;
    _mm_store_ss(&distance, _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), firstTwo));  // the third is added last
    ClipResultcc64a0 result = kAboveLowerEnd;
    if (distance > a_lower) {
        if (distance < a_upper) {
            a_upper = distance;
        }
    } else {
        const float raised = distance + 1.0e-7f;
        if (raised > a_lower) {
            a_lower = raised;
        }
        result = kReachedLowerEnd;
    }
    if (a_upper <= a_lower) {
        result = kNothingLeft;
    }
    return result;
}
