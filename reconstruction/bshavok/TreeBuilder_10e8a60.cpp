// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e8a60 TreeBuilder_10e8a60::BuildNode
// Adapted bodies: none
#include "TreeBuilder_10e8a60.h"

// Computes the bounding box of the items and splits along its longest axis at the midpoint.
void TreeBuilder_10e8a60::BuildNode(const ItemArray_10e8a60& a_items, void* a_arg2, void* a_arg3)
{
    Aabb_10e8a60 aabb;
    ComputeAabb_10e8a60(a_items.data, a_items.size, &aabb);

    // Mask to clear sign bits for absolute box extents.
    const __m128 absMask = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));
    // Mask to zero the fourth lane before axis comparison.
    const __m128 xyzMask = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
    // Half-scale vector for bounding box midpoint computation.
    const __m128 half = _mm_set1_ps(0.5f);

    // Compute unsigned XYZ extents of the bounding box.
    __m128 extent = _mm_sub_ps(aabb.max, aabb.min);
    // Drop sign bits on the extent components.
    extent = _mm_and_ps(extent, absMask);
    // Clear the unused W lane of the extent vector.
    extent = _mm_and_ps(extent, xyzMask);

    // Reduce the maximum extent across all four lanes.
    const __m128 m1 = _mm_max_ps(_mm_shuffle_ps(extent, extent, 0x4E), extent);
    // Broadcast the overall maximum extent to every lane.
    const __m128 m2 = _mm_max_ps(m1, _mm_shuffle_ps(m1, m1, 0xB1));
    // Extract the bitmask of lanes achieving the maximum extent.
    const std::int32_t mask = _mm_movemask_ps(_mm_cmple_ps(m2, extent));
    const std::int32_t axis = (0xAA50 >> (mask * 2)) & 3;

    Vec4_10e8a60 center;
    // Compute the midpoint of the bounding box along each axis.
    center.quad = _mm_mul_ps(_mm_add_ps(aabb.max, aabb.min), half);

    SplitNode(a_items, a_arg2, a_arg3, axis, center.f[axis], nullptr);
}
