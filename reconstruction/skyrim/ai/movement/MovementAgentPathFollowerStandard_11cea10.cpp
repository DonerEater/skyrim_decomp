// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling, with offsets, slots, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:59
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11cea10 MovementAgentPathFollowerStandard::Function11cea10
// Adapted bodies: the compared body from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:59 (CC0-1.0)
#include "MovementAgentPathFollowerStandard_11cea10.h"

// guess: asks the path for the best value over the stretch the actor would need to come to a stop.
bool MovementAgentPathFollowerStandard::Function11cea10(float turn, float turnSpeed, float acceleration, float limit,
                                                        float* result) const
{
    bool success;
    if (HasValidPath()) {
        const float speed = movementState->DoGetMovementSpeed();
        if (limit > 0.0f && acceleration > 0.0f) {
            success = true;

            float time = 0.0f;
            float distance = 0.0f;
            Function_120ff20(speed, acceleration, time, distance);
            *result = Function11da150(path, currentParameter, distance, turn, turnSpeed, acceleration, limit);
        } else {
            success = false;
        }
    } else {
        success = false;
    }
    return success;
}
