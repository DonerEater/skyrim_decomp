// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8277f0 CombatInventory::AddRangedWeapon
// CI hash: 0x8277f0 ?AddRangedWeapon@CombatInventory@@QEAA_NPEAVTESObjectWEAP@@PEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_1_o2.cpp:852-903 is the same function of a later game, CombatInventory::AddRangedWeapon (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatInventory_8277f0.h"

// Lists a weapon that shoots with its ammunition, when the actor may use it and it scores above zero.
bool CombatInventory::AddRangedWeapon(TESObjectWEAP* a_weapon, TESForm* a_ammo)
{
    bool result = false;
    const CombatActorLock attacker(parentController->GetAttacker());
    if (attacker.actor->CanUseWeapon(a_weapon, true)) {
        BGSEquipSlot* const slot = a_weapon->Function1d7470();
        if (CheckSlot(slot)) {
            float minimum;
            float maximum;
            CombatUtilities::CalculateItemRanges(attacker.actor, a_weapon, &minimum, &maximum, a_ammo);
            const float score = CombatInventoryItemRanged::CalculateScore(parentController, a_weapon, a_ammo, maximum);
            if (score > 0.0f) {
                result = AddItem(new CombatInventoryItemRanged(a_weapon, a_ammo, score, minimum, maximum), slot);
            }
        }
    }
    return result;
}
