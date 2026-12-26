// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; solved units of this project; sibling sources, not opened).
// Code origin: original reconstruction from the pinned image listing, except the constructor of Movement::MaxSpeeds, which follows the solved Character_685cd0.h; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x692800 Actor::Function692800
// Adapted bodies: none in this file; the header names one
#include "Actor_692800.h"

#include <cmath>

namespace
{
    constexpr float kPercent = 0.01f;
}

// The forward speed of the actor for a movement type at a walk or a run, with the race, the carried weight, the scale
// and the speed actor value taken into account; an actor that cannot run walks.
float Actor::Function692800(std::int32_t a_movementType, std::int32_t a_speed)
{
    using Movement::MaxSpeeds;
    using Movement::SPEED_DIRECTIONS;

    float speed = 0.0f;
    if (TESRace* actorRace = race) {
        BGSMovementType* type = actorRace->GetMovementType(a_movementType);
        MaxSpeeds        data;
        if (actorRace->Function3e6390(type, data)) {
            if (!CanRun()) {
                speed = data.speeds[SPEED_DIRECTIONS::kForward][MaxSpeeds::kWalk];
            } else {
                speed = data.speeds[SPEED_DIRECTIONS::kForward][a_speed];
                if (a_speed > MaxSpeeds::kWalk) {
                    speed *= GetMovementWeightEffect(Function6bdda0(), IsWeaponDrawn());
                }
            }
            speed *= GetScale();
            float speedMult = std::fabs(GetActorValue(ActorValue::kSpeedMult)) * kPercent;
            if (speedMult == 0.0f) {
                speedMult = 1.0f;
            }
            speed *= speedMult;
        }
    }
    return speed;
}
