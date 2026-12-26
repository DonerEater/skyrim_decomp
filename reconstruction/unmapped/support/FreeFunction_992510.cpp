// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x992510 GetActorValueColor992510
// Adapted bodies: none
#include "FreeFunction_992510.h"

// Compares the value with what it would be with nothing but damage on it.
const char* GetActorValueColor992510(ActorValue a_value)
{
    constexpr float kTolerance = 0.001f;

    PlayerCharacter_992510* player = g_player3230778;
    const float current = player->valueOwner.GetActorValue(a_value);
    const float expected = player->valueOwner.GetBaseActorValue(a_value) + player->GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, a_value);
    const float difference = current - expected;
    if (difference < -kTolerance) {
        return g_loweredColor1985338;
    }
    if (difference > kTolerance) {
        return g_raisedColor1985340;
    }
    return g_normalColor1985330;
}
