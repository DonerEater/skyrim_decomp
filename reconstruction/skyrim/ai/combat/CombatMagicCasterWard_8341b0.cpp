// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8341b0 CombatMagicCasterWard::CheckShouldEquip
// CI hash: 0x8341b0 ?CheckShouldEquip@CombatMagicCasterWard@@SA_NPEAVCombatController@@PEAVCombatInventoryItemMagic@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_o2.cpp:334-530 is the same function of a later game, CombatMagicCasterWard::CheckShouldEquip (read while drafting; CC0-1.0)
// Adapted bodies: CombatMagicCasterWard::CheckShouldEquip, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatMagicCasterWard_8341b0.h"

// Whether a ward is worth taking up against a target within a set range, by an actor with enough magicka. A ward that lasts long
// only needs a target that is detected, a shorter one a target that is engaged, and a very short one a target that faces the actor.
bool CombatMagicCasterWard::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    const CombatActorLock attacker(a_controller->GetAttacker());
    if (attacker.actor->Function679a00(ActorValue::kMagicka) > fCombatMagicWardMagickaEquipLimit.GetFloat() &&
        !CheckAlreadyCast(attacker.actor, a_item->GetMagic()) &&
        CheckTargetValid(a_controller, attacker.actor, a_item)) {
        const CombatActorLock target(a_controller->GetTarget());
        if (CombatUtilities::IsInAttackRange(target.actor, attacker.actor, fCombatMagicWardAttackRangeDistance.GetFloat())) {
            if (a_item->tacticalDuration > fCombatMagicDefaultLongDuration.GetFloat()) {
                result = a_controller->state->isDetected;
            } else if (a_item->tacticalDuration > fCombatMagicDefaultShortDuration.GetFloat()) {
                result = a_controller->state->CheckTargetEngaged();
            } else {
                result = target.actor->IsWithinHeadingAngle(attacker.actor->position, 2.0943952f);
            }
        }
    }
    return result;
}
