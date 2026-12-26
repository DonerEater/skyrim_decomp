// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x832f60 CombatMagicItemData::CalculateCost
// CI hash: 0x832f60 ?CalculateCost@CombatMagicItemData@@QEAAMXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_3_o2.cpp:1053-1209 holds CombatMagicItemData::operator(), the visitor of the effects, not this function (read right after the first draft here, to take over names of members; the last factor was read again as a setting then; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatMagicItemData_832f60.h"

// What one use of the item costs its caster, times the shortest time it is cast for when Function5d53a0 holds. Zero without a best effect or
// without a value that pays.
float CombatMagicItemData::CalculateCost()
{
    const ActorValue costValue = magic->GetCostActorValue(0);
    if (bestEffect && costValue != ActorValue::kNone) {
        const CombatActorLock caster(combatController->GetAttacker());
        float cost = magic->CalculateCost(caster.actor);
        if (magic->Function5d53a0(0)) {
            cost *= bestEffectData->minimumCastTime->GetFloat();
        }
        return cost;
    }
    return 0.0f;
}
