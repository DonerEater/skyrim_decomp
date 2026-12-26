// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via declarations/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c71f0 TESNPC_3c71f0::GetActorValue
// Adapted bodies: none.
#include "TESNPC_3c71f0.h"

// Skills come from the skill block (plus the offsets unless auto-calculated). Health, magicka and
// stamina come from the block when auto-calculated, otherwise from the base value plus the race's
// starting value. Carry weight and mass come from the race, voice points from the class.
float TESNPC_3c71f0::GetActorValue(std::int32_t a_actorValue)
{
    const bool autoCalc = IsAutoCalc();
    float value;
    if (a_actorValue >= kFirstSkill && a_actorValue <= kLastSkill) {
        const std::int32_t skill = a_actorValue - kFirstSkill;
        value = playerSkills.values[skill];
        if (!autoCalc) {
            value += playerSkills.offsets[skill];
        }
    } else {
        switch (a_actorValue) {
        case kHealth:
            if (autoCalc) {
                value = playerSkills.health;
            } else {
                const float start = race ? race->unk10C : 0.0f;
                value = ActorBase_3c71f0::GetActorValue(a_actorValue) + start;
            }
            break;
        case kStamina:
            if (autoCalc) {
                value = playerSkills.stamina;
            } else {
                const float start = race ? race->unk114 : 0.0f;
                value = ActorBase_3c71f0::GetActorValue(a_actorValue) + start;
            }
            break;
        case kMagicka:
            if (autoCalc) {
                value = playerSkills.magicka;
            } else {
                const float start = race ? race->unk110 : 0.0f;
                value = ActorBase_3c71f0::GetActorValue(a_actorValue) + start;
            }
            break;
        case kCarryWeight:
            value = race ? race->unk118 : 0.0f;
            break;
        case kMass:
            value = race ? race->unk11C : 0.0f;
            break;
        case kVoicePoints:
            if (npcClass) {
                value = static_cast<float>(npcClass->voicePoints);
            } else {
                value = static_cast<float>(g_defaultVoicePoints_20a12a0);
            }
            break;
        default:
            value = ActorBase_3c71f0::GetActorValue(a_actorValue);
            break;
        }
    }
    return value;
}
