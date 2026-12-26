// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling names through the included headers; sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x404480 GetMaterialAt404480
// CI hash: 0x404480 ?GetMaterialAt404480@@YAIPEBUhkpCdBody@@AEBVNiPoint3@@@Z
// Adapted bodies: none.
#include "hkpCollidable_404480.h"

// The shape knows its own material, except for the ground, whose material depends on the point.
std::uint32_t GetMaterialAt404480(const hkpCdBody* a_collidable, const NiPoint3& a_point)
{
    if (a_collidable->shape && a_collidable->shape->userData) {
        return a_collidable->shape->userData->materialID;
    }

    // Only the root of the collision tree has filter info.
    const hkpCdBody* root = a_collidable;
    while (root->parent) {
        root = root->parent;
    }
    const std::uint32_t filterInfo = static_cast<const hkpCollidable*>(root)->broadPhaseHandle.collisionFilterInfo;
    if ((filterInfo & hkpCollidable::kLayerMask) == hkpCollidable::kLayerGround) {
        return g_tes32303b8->GetLandMaterialType(a_point);
    }
    return GetFallbackMaterial1051d50(a_collidable, a_point);
}
