// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140db0000_0_o2.cpp:342 and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_o2.cpp:342
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_0_f2.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_c_f4.cpp:519
// 0x6a7360 Actor::ComputePathLookAtPoint
// Adapted bodies: Actor::ComputePathLookAtPoint, from f4blk_140db0000_0_o2.cpp:342.
#include "Actor_6a7360.h"

// Finds the point to look at on the path ahead, at eye height; false without a path or a point.
bool Actor::ComputePathLookAtPoint(float afMinDistance, float afMaxDistance, float afLookAhead, NiPoint3& arPoint) const
{
    const IMovementQueryPathFollowing* path = movementController ?
        static_cast<const IMovementQueryPathFollowing*>(movementController->QueryInterface(&g_movementInterfaceKey3350950)) : nullptr;
    bool found = path != nullptr;
    if (found) {
        float distance = DoGetMovementSpeed() * afLookAhead;
        if (distance > afMaxDistance) {
            distance = afMaxDistance;
        } else if (distance < afMinDistance) {
            distance = afMinDistance;
        }

        found = path->GetPointAtPathDistance(distance, arPoint);
        if (!found) {
            float goalDistance = 0.0f;
            if (path->GetDistanceToCurrentGoal(goalDistance) && goalDistance >= afMinDistance) {
                float goalRadius = 0.0f;
                found = path->GetCurrentGoalAndRadius(arPoint, goalRadius);
            }
        }
        if (found) {
            float eyeZ = GetEyeLocationZ();
            arPoint.z += eyeZ - GetLocationOnActor().z;
        }
    }
    return found;
}
