// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x107c720 bhkCollisionFilter::IsCollisionEnabled
// CI hash: 0x107c720 ?IsCollisionEnabled@bhkCollisionFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@2II@Z
// Adapted bodies: none
// a_container, a_key, a_body, buffer, child, wrapper, infoA, infoB: GUESS(low)
#include "bhkCollisionFilter_107c720.h"

namespace
{
    // Sets every body part bit when the named child of a character controller's list shape has the one material.
    inline void MarkMaterial(const hkpCdBody& a_body, const hkpShapeContainer& a_container, hkpShapeKey a_key, std::uint32_t& a_info)
    {
        if (a_key != HK_INVALID_SHAPE_KEY && (a_info & bhkCollisionFilter::kLayerMask) == bhkCollisionFilter::kCharController &&
            a_body.shape->type == hkpShapeType::kList) {
            hkpShapeBuffer buffer;
            const hkpShape* const child = a_container.GetChildShape(a_key, buffer);
            if (child) {
                const bhkShape* const wrapper = static_cast<const bhkShape*>(child->userData);
                if (wrapper && wrapper->materialID == g_material33376c8) {
                    a_info |= bhkCollisionFilter::kBodyPartMask;
                }
            }
        }
    }
}

// Compares the filter information of the two bodies, after a look at the child shape each key names.
hkBool bhkCollisionFilter::IsCollisionEnabled(const hkpCollisionInput&, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                                              const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB,
                                              hkpShapeKey a_keyA, hkpShapeKey a_keyB) const
{
    std::uint32_t infoB = GetRootCollidable(a_bodyB).broadPhaseHandle.collisionFilterInfo;
    std::uint32_t infoA = GetRootCollidable(a_bodyA).broadPhaseHandle.collisionFilterInfo;
    MarkMaterial(a_bodyA, a_shapeA, a_keyA, infoA);
    MarkMaterial(a_bodyB, a_shapeB, a_keyB, infoB);
    return Function107c870(infoA, infoB);
}
