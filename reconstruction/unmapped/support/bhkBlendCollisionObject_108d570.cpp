// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x108d570 bhkBlendCollisionObject_108d570::UpdateWorldTransform
// CI hash: 0x108d570 ?UpdateWorldTransform@bhkBlendCollisionObject_108d570@@QEAAXXZ
// Adapted bodies: none
// kStageLocked, kStageMoving: GUESS(low)
#include "bhkBlendCollisionObject_108d570.h"

namespace
{
    constexpr std::int32_t kStageMoving = 2;
    constexpr std::int32_t kStageLocked = 3;
}

// Brings the scene object to its place: from the physics body when the body leads, otherwise from its parent.
void bhkBlendCollisionObject_108d570::UpdateWorldTransform()
{
    if (IsActive()) {
        const std::int32_t stage = g_physicsStage_tls_0x9e8;
        if (stage == kStageLocked) {
            return;
        }
        if (NeedsPlacement()) {
            if (stage != kStageMoving) {
                MoveToBody();
                flags &= ~kNeedsPlacement;
                return;
            }
        } else if (IsFollowingBody()) {
            FollowBody();
            return;
        }
    }
    if (sceneObject) {
        sceneObject->RecalculateWorldTransform();
    }
}
