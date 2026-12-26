// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x836c00 CombatMagicCasterBoundItem::CheckShouldEquip
// CI hash: 0x836c00 ?CheckShouldEquip@CombatMagicCasterBoundItem@@SA_NPEAVCombatController@@PEAVCombatInventoryItemMagic@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_o2.cpp:11-337 is the same function of a later game, CombatMagicCasterBoundItem::CheckShouldEquip (read while drafting; CC0-1.0)
// Adapted bodies: CombatMagicCasterBoundItem::CheckShouldEquip, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatMagicCasterBoundItem_836c00.h"

// Whether to conjure a bound weapon: not while fleeing, and only when it beats the equipped item by more than a set bonus, the
// fight is near enough for it, and its range reaches the target.
bool CombatMagicCasterBoundItem::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    if (!a_controller->IsFleeing() && CheckCost(a_controller, a_item)) {
        const CombatActorLock attacker(a_controller->GetAttacker());
        if (!CheckAlreadyCast(attacker.actor, a_item->GetMagic()) && CheckTargetValid(a_controller, attacker.actor, a_item)) {
            TESForm* const weapon = a_item->effect->baseEffect->associatedForm;
            if (weapon) {
                // NOTE: the original takes the inventory here for the distance below, and asks the controller for it again in between.
                const CombatInventory* const inventory = a_controller->inventory;
                TESForm* ammo = nullptr;
                if (IsRangedWeapon(weapon)) {
                    ammo = a_controller->inventory->Function825150();
                }
                float score = a_controller->inventory->CalculateItemScore(weapon, ammo);
                score -= fCombatBoundWeaponDPSBonus.GetFloat();
                if (score > a_controller->inventory->GetEquippedItemScore(0)) {
                    float minimum = 0.0f;
                    float maximum = 0.0f;
                    CombatUtilities::CalculateItemRanges(attacker.actor, weapon, &minimum, &maximum, ammo);
                    const float distance = inventory->minimumEffectiveDistance;
                    // NOTE: tested the other way round, as in the original; a distance that is not a number counts as near.
                    if (!(distance >= fCombatMagicBoundItemDistance.GetFloat() + maximum) && a_controller->IsTargetReachable(maximum)) {
                        result = true;
                    }
                }
            }
        }
    }
    return result;
}
