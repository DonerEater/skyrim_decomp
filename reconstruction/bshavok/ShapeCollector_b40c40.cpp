// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb40c40 ShapeCollector_b40c40::ShapeCollector_b40c40
// Adapted bodies: none
#include "ShapeCollector_b40c40.h"

// Computes the combined bounding box of the requested child shapes and queries the spatial tree.
ShapeCollector_b40c40::ShapeCollector_b40c40(void* a_tree, const ShapeContainer_b40c40* a_container, const KeyArray_b40c40& a_keys)
{
    if (a_keys.size != 0) {
        ShapeBuffer_b40c40 buf;
        const std::uint32_t firstKey = a_keys.data[0];
        const Shape_b40c40* const first = a_container->GetChildShape(firstKey, buf);
        Aabb_b40c40 totalAabb;
        first->GetAabb(gIdentityTransform_b40c40, 0.0f, totalAabb);

        for (std::int32_t i = 1; i < a_keys.size; ++i) {
            const Shape_b40c40* const child = a_container->GetChildShape(a_keys.data[i], buf);
            Aabb_b40c40 childAabb;
            child->GetAabb(gIdentityTransform_b40c40, 0.0f, childAabb);
            totalAabb.min = _mm_min_ps(totalAabb.min, childAabb.min);  // expand minimum bounds to include child
            totalAabb.max = _mm_max_ps(totalAabb.max, childAabb.max);  // expand maximum bounds to include child
        }

        keysPtr = &a_keys;
        QueryTree_b40c40(a_tree, totalAabb, static_cast<CollectorBase_b40c40*>(this));
        keysPtr = nullptr;
    }
}
