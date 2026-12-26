// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107c690 bhkCollisionFilter_107c690::IsRayCollisionEnabled
// CI hash: 0x107c690 ?IsRayCollisionEnabled@bhkCollisionFilter_107c690@@UEBA?AUhkBool107c690@@AEBURayInput107c690@@PEBXAEBVShapeContainer107c690@@I@Z
// Adapted bodies: none.
#include "bhkCollisionFilter_107c690.h"

// Tests the ray against one child of the shape, by the filter values of both.
hkBool107c690 bhkCollisionFilter_107c690::IsRayCollisionEnabled(const RayInput107c690& a_input, const void* /*a_shape*/, const ShapeContainer107c690& a_container, std::uint32_t a_key) const
{
    return IsCollisionEnabled(a_input.collisionFilterInfo, a_container.GetCollisionFilterInfo(a_key));
}
