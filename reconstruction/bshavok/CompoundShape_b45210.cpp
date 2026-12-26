// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb45210 CompoundShape_b45210::SetCachedAabbEnabled
// Adapted bodies: none
#include "CompoundShape_b45210.h"

// Toggles AABB caching and recomputes the compound center and half-extents when enabled.
void CompoundShape_b45210::SetCachedAabbEnabled(bool a_enable)
{
    enableCachedAabb = a_enable;
    if (a_enable) {
        // Initialize inverted bounds before accumulating child boxes.
        __m128 maxV = _mm_set1_ps(-3.402820018375656e+38f);
        // Initialize minimum corner to the positive real limit.
        __m128 minV = _mm_set1_ps(3.402820018375656e+38f);
        for (std::int32_t i = 0; i < numChildren; ++i) {
            Aabb_b45210 childAabb;
            children[i]->GetAabb(gIdentityTransform_b45210, 0.0f, childAabb);
            // Expand the lower corner with the child AABB minimum.
            minV = _mm_min_ps(minV, childAabb.min);
            // Expand the upper corner with the child AABB maximum.
            maxV = _mm_max_ps(maxV, childAabb.max);
        }
        // Store the bounding box center as half the corner sum.
        aabbCenter = _mm_mul_ps(_mm_add_ps(minV, maxV), gHalf_b45210);
        // Store the half-extents as half the corner difference.
        aabbHalfExtents = _mm_mul_ps(_mm_sub_ps(maxV, minV), gHalf_b45210);
    }
}
