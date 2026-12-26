// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x856ce0 CombatState::Function856ce0
// CI hash: 0x856ce0 ?Function856ce0@CombatState@@QEAA_NXZ
// Adapted bodies: none
#include "CombatState_856ce0.h"

// True for an attacker that is essential and down, or a child. Otherwise tells whether the value for its confidence is above the threat
// ratio. False without a target.
bool CombatState::Function856ce0()
{
    bool result = false;
    if (controller->targetHandle) {
        const CombatActorLock attacker(controller->GetAttacker());
        if (attacker.actor->GetLifeState() == ACTOR_LIFE_STATE::kEssentialDown || attacker.actor->IsChild()) {
            result = true;
        } else {
            float confidence = static_cast<float>(currentConfidence);
            if (currentConfidence != 0 && currentConfidence != 4) {
                confidence += confidenceModifier;
            }
            result = Function1dea40(confidence) > threatRatio;
        }
    }
    return result;
}
