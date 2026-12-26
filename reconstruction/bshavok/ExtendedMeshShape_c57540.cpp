// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc57540 ExtendedMeshShape_c57540::AddTrianglesSubpart
// Adapted bodies: none
#include "ExtendedMeshShape_c57540.h"

// Appends a triangles subpart, expands the shape AABB, and updates the total triangle count.
std::int32_t ExtendedMeshShape_c57540::AddTrianglesSubpart(const SubpartDesc_c57540& a_desc)
{
    SubpartEntry_c57540* const entry = AllocSubpart();
    entry->Init(a_desc);

    Aabb_c57540 curAabb;
    // Recover current AABB minimum corner from center and half extents.
    curAabb.min.quad = _mm_sub_ps(aabbCenter.quad, aabbHalfExtents.quad);
    // Recover current AABB maximum corner from center and half extents.
    curAabb.max.quad = _mm_add_ps(aabbHalfExtents.quad, aabbCenter.quad);

    Aabb_c57540 subAabb;
    entry->CalcAabb(subAabb);

    // Expand minimum corner to include the new subpart AABB.
    curAabb.min.quad = _mm_min_ps(curAabb.min.quad, subAabb.min.quad);
    // Expand maximum corner to include the new subpart AABB.
    curAabb.max.quad = _mm_max_ps(curAabb.max.quad, subAabb.max.quad);
    // Recompute combined AABB center from merged bounds.
    aabbCenter.quad = _mm_mul_ps(_mm_add_ps(curAabb.max.quad, curAabb.min.quad), g_half_c57540);
    // Recompute combined AABB half extents from merged bounds.
    aabbHalfExtents.quad = _mm_mul_ps(_mm_sub_ps(curAabb.max.quad, curAabb.min.quad), g_half_c57540);

    numTriangles += CountTriangles(a_desc);
    return subpartCount - 1;
}
