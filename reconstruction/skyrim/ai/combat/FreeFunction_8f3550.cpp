// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name; community and sibling declarations through Setting.h).
// Code origin: original reconstruction from the pinned image listing; the random number is made as in the merged 0x8f3410 (reconstruction/unmapped/support/FreeFunction_8f3410.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f3550 GetStrafeDistance_8f3550
// CI hash: 0x8f3550 ?GetStrafeDistance_8f3550@@YAMPEBVActor@@@Z
// Adapted bodies: RandomBetween_8f3550, from Function8f3410 in reconstruction/unmapped/support/FreeFunction_8f3410.cpp
#include "FreeFunction_8f3550.h"

namespace
{
    // A random number between two bounds. guess: the generator belongs to this step; whether others share it is not known.
    inline float RandomBetween_8f3550(float a_minimum, float a_maximum)
    {
        static Generator_ce4400 generator;
        constexpr float         kUnitScale = 2.3283064365386963e-10f;  // one over 2 to the 32
        return static_cast<float>(generator.Functionce44e0(0xFFFFFFFFu)) * kUnitScale * (a_maximum - a_minimum) + a_minimum;
    }
}

// How far an actor steps to the side in a fight: a random distance, but not less than a multiple of the actor's size.
float GetStrafeDistance_8f3550(const Actor* a_actor)
{
    const float distance = RandomBetween_8f3550(fCombatStrafeDistanceMin.GetFloat(), fCombatStrafeDistanceMax.GetFloat());
    const float leastDistance = fCombatStrafeMinDistanceRadiusMult.GetFloat() * a_actor->GetBoundRadius();
    return leastDistance > distance ? leastDistance : distance;
}
