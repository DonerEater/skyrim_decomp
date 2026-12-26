// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0x11cf430 PathFollower_11cf430::TrySteer
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_11cf430.h"

// For path kinds 1 to 8 and 13 with a non-empty path, steer along it by the offset from the owner to the goal.
bool PathFollower_11cf430::TrySteer(Context_11cf430* a_context)
{
    if ((pathKind < 1 || pathKind > 8) && pathKind != 13) {
        return false;
    }
    if (!path || !path->nodeCount) {
        return false;
    }
    Point3_11cf430 position = {0.0f, 0.0f, 0.0f};
    static_cast<MovementAgentPathFollowerStandard_11cf430*>(this)->owner->GetPosition(position);
    return path->Steer(goal - position, speed, goal, a_context);
}
