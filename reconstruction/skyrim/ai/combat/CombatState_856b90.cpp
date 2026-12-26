// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x856b90 CombatState::UpdateThreatRatio
// CI hash: 0x856b90 ?UpdateThreatRatio@CombatState@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_e_f5.cpp:207-227 is the same function of a later game, CombatState::UpdateThreatRatio (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatState_856b90.h"

// Works out the attacker's part of its group's strength. The value is 100 when the group gives none, for the highest aggression, and
// from 120 seconds after the last attack on. An attacker that flees along a path keeps the old value.
void CombatState::UpdateThreatRatio()
{
    const CombatActorLock attacker(controller->GetAttacker());
    if (!isFleeing || !attacker.actor->IsPathing()) {
        threatRatio = 100.0f;
        if (g_clock324430c - lastAttackedTimeStamp < 120.0f && attacker.actor->GetActorValue(ActorValue::kAggression) != 3.0f) {
            CombatGroup* const group = controller->combatGroup;
            const float value = group->GetTargetStrength(attacker.actor);
            group->UpdateCombatStrength();
            const float total = group->groupStrength;
            if (value >= 0.0f && total > 0.0f) {
                threatRatio = value / total;
            }
        }
    }
}
