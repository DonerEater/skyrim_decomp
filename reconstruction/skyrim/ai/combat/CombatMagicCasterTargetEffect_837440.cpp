// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x837440 CombatMagicCasterTargetEffect::CheckShouldEquip
// CI hash: 0x837440 ?CheckShouldEquip@CombatMagicCasterTargetEffect@@SA_NPEAVCombatController@@PEAVCombatInventoryItemMagic@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_o2.cpp:609-837 is the same function of a later game, CombatMagicCasterTargetEffect::CheckShouldEquip (read while drafting; CC0-1.0)
// Adapted bodies: CombatMagicCasterTargetEffect::CheckShouldEquip, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatMagicCasterTargetEffect_837440.h"

// Whether an effect spell is worth taking up: not while fleeing, and only for a target that is valid and not under the spell yet.
bool CombatMagicCasterTargetEffect::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    if (!a_controller->IsFleeing()) {
        const CombatActorLock target(GetDeliveryTarget(a_controller, a_item));
        if (CheckCost(a_controller, a_item) && !CheckAlreadyCast(target.actor, a_item->GetMagic()) &&
            CheckTargetValid(a_controller, target.actor, a_item)) {
            result = true;
        }
    }
    return result;
}
