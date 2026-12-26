// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x836f60 CombatMagicCasterArmor::CheckShouldEquip
// CI hash: 0x836f60 ?CheckShouldEquip@CombatMagicCasterArmor@@SA_NPEAVCombatController@@PEAVCombatInventoryItemMagic@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_o2.cpp:381-568 is the same function of a later game, CombatMagicCasterArmor::CheckShouldEquip (read while drafting; CC0-1.0)
// Adapted bodies: CombatMagicCasterArmor::CheckShouldEquip, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatMagicCasterArmor_836f60.h"

// Whether an armor spell is worth taking up: never while fleeing, and only when the actor can pay for it and does not have it on.
// It must last a set time, or the target must be far enough away for the cast.
bool CombatMagicCasterArmor::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    if (!a_controller->IsFleeing()) {
        const CombatActorLock attacker(a_controller->GetAttacker());
        if (CheckCost(a_controller, a_item) && !CheckAlreadyCast(attacker.actor, a_item->GetMagic())) {
            const CombatActorLock target(a_controller->GetTarget());
            const float range = CombatUtilities::Function837350(target.actor, attacker.actor);
            if (range > 0.0f) {
                if (a_item->tacticalDuration >= fCombatMagicTacticalDuration.GetFloat()) {
                    result = true;
                } else if (a_controller->inventory->minimumEffectiveDistance < fCombatMagicArmorDistanceMin.GetFloat() + range) {
                    result = true;
                }
            }
        }
    }
    return result;
}
