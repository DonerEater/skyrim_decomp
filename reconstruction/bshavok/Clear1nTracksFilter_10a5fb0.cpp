// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10a5fb0 Clear1nTracksFilter::IsCollisionEnabled
// CI hash: 0x10a5fb0 ?IsCollisionEnabled@Clear1nTracksFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@2II@Z
// 0x10a6060 Clear1nTracksFilter::IsCollisionEnabled
// CI hash: 0x10a6060 ?IsCollisionEnabled@Clear1nTracksFilter@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@I@Z
// Adapted bodies: none
#include "Clear1nTracksFilter_10a5fb0.h"

namespace
{
    // Tells whether the body's shape is one of the two bounding volume trees.
    inline bool HasTree(const hkpCdBody& a_body)
    {
        return a_body.shape->type == hkpShapeType::kBVTree || a_body.shape->type == hkpShapeType::kMOPP;
    }
}

// Forbids the collision when either body has a tree shape, else asks the other filter.
hkBool Clear1nTracksFilter::IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                                               const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB,
                                               hkpShapeKey a_keyA, hkpShapeKey a_keyB) const
{
    if (!HasTree(a_bodyA)) {
        if (!HasTree(a_bodyB)) {
            return filter->IsCollisionEnabled(a_input, a_bodyA, a_bodyB, a_shapeA, a_shapeB, a_keyA, a_keyB);
        }
        return false;
    }
    return false;
}

// The same for one shape against a collection; only the body with the collection is tested.
hkBool Clear1nTracksFilter::IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                                               const hkpShapeContainer& a_shapeB, hkpShapeKey a_key) const
{
    if (!HasTree(a_bodyB)) {
        return filter->IsCollisionEnabled(a_input, a_bodyA, a_bodyB, a_shapeB, a_key);
    }
    return false;
}
