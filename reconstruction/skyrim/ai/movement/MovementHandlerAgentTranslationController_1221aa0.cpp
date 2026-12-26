// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1221aa0 MovementHandlerAgentTranslationController::ModifyDesiredVector
// Adapted bodies: none.
#include "MovementHandlerAgentTranslationController_1221aa0.h"

#include <algorithm>

#include "../../../unmapped/support/FreeFunction_120f1b0.h"

// Moves the speed towards the one that still lets the agent reach the target speed over the remaining distance.
void MovementHandlerAgentTranslationController::ModifyDesiredVector(const MovementHandlerAgentUpdateDataSmallDelta& a_data, MovementVector& a_vector) const
{
    const TranslationSettings* settings = a_data.settings;
    if (!settings->hasTarget) {
        return;
    }
    const float distance = settings->distance;
    if (!(distance > 0.0f)) {
        a_vector.speed = 0.0f;
        return;
    }

    // an agent that may not stop at the target still has to arrive with some speed
    const float wantedSpeed = settings->targetSpeed;
    const float targetSpeed = settings->mayStop ? wantedSpeed : std::max(wantedSpeed, 5.0f);
    float startSpeed = a_vector.speed;
    float time = 0.0f;
    Function120f1b0(settings->acceleration, settings->deceleration, a_vector.speed, targetSpeed, distance, time, startSpeed);
    if ((a_vector.speed > targetSpeed && a_vector.speed > startSpeed) || (a_vector.speed < targetSpeed && a_vector.speed < startSpeed)) {
        a_vector.speed = startSpeed;
    }
}
