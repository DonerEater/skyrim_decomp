// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x827fb0 CombatInventory::AddStaff
// CI hash: 0x827fb0 ?AddStaff@CombatInventory@@QEAA_NPEAVTESObjectWEAP@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f4.cpp:671-905 is the same function of a later game, CombatInventory::AddStaff (read while drafting; CC0-1.0)
// Adapted bodies: CombatInventory::AddStaff, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatInventory_827fb0.h"

// Lists a staff with an enchantment that the actor may use. An actor that can hold a weapon in either hand gets it for another
// slot than the right hand.
bool CombatInventory::AddStaff(TESObjectWEAP* a_staff)
{
    bool result = false;
    const CombatActorLock attacker(parentController->GetAttacker());
    if (attacker.actor->CanUseWeapon(a_staff, true) && a_staff->formEnchanting) {
        BGSEquipSlot* slot = a_staff->Function1d7470();
        if (attacker.actor->race->CanDualWield() && slot == BGSDefaultObjectManager::GetRightHandEquip()) {
            slot = BGSDefaultObjectManager::Function38fa50();
        }
        if (CheckSlot(slot)) {
            CombatInventoryItem* const item = CreateMagicInventoryItem(CombatInventoryItem::TYPE::kStaff, a_staff, a_staff->formEnchanting);
            result = AddItem(item, slot);
        }
    }
    return result;
}
