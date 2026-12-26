// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through MovementPathManagerAgentStaticAvoider_121c810.h; names from a sibling symbol file through MovementMessageMovementTypeChange_7a70f0.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x121c810 MovementPathManagerAgentStaticAvoider::SetNewPath
// CI hash: 0x121c810 ?SetNewPath@MovementPathManagerAgentStaticAvoider@@UEAAXAEBV?$BSTSmartPointer@VBSPathingRequest@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_e_o2.cpp:366 MovementPathManagerAgentStaticAvoider::SetNewPath (CC0-1.0)
// Adapted bodies: MovementPathManagerAgentStaticAvoider::SetNewPath
// scale, minDistance, parameters, maxSpeeds, speed, acceleration, deceleration: GUESS(low)
#include "MovementPathManagerAgentStaticAvoider_121c810.h"

// Works out how far, in distance and in time, the actor may be off its new path: the way it needs to reach its speed and to
// stop again, but not less than a fixed amount.
void MovementPathManagerAgentStaticAvoider::SetNewPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>&)
{
    request = a_request;

    const float                      scale = movementState->GetScale();
    const float                      minDistance = g_minErrorDistance20d4458 * scale;
    const IMovementParameters* const parameters = request ? request->movementParameters : nullptr;

    // BUG: without a request there are no parameters, and they are read below all the same.
    Movement::MaxSpeeds maxSpeeds;
    movementState->DoGetCurrentMaxSpeeds(maxSpeeds);

    const float speed = MovementUtils::DenormalizeSpeed(parameters->GetDefaultSpeed(), maxSpeeds);
    const float acceleration = MovementUtils::DenormalizeAcceleration(parameters->GetAcceleration(), maxSpeeds);
    const float deceleration = MovementUtils::DenormalizeAcceleration(parameters->GetDeceleration(), maxSpeeds);
    if (acceleration > 0.0f && deceleration > 0.0f) {
        Function120f0d0(movementState->DoGetMovementSpeed(), speed, acceleration, deceleration, errorDistanceThreshold, errorTimeThreshold);
        if (minDistance > errorDistanceThreshold) {
            errorDistanceThreshold = minDistance;
        }
        if (g_minErrorTime20d4428 > errorTimeThreshold) {
            errorTimeThreshold = g_minErrorTime20d4428;
        }
    } else {
        errorDistanceThreshold = minDistance;
        errorTimeThreshold = g_minErrorTime20d4428;
    }
    UpdateAvoidance();
}
