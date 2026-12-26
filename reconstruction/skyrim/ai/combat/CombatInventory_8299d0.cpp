// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8299d0 CombatInventory::VerifyEquippedItems
// CI hash: 0x8299d0 ?VerifyEquippedItems@CombatInventory@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141044810.cpp:231-256 is the same function of a later game, CombatInventory::VerifyEquippedItems (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatInventory_8299d0.h"

// Unequips and forgets each equipped item that the actor no longer holds in the item's slot. Unarmed counts as an empty slot.
void CombatInventory::VerifyEquippedItems()
{
    const CombatActorLock attacker(parentController->GetAttacker());
    for (std::uint32_t i = 0; i < equippedItems.size(); ++i) {
        const EquippedItem& equipped = equippedItems[i];
        TESForm* const item = equipped.item->item;
        if (item->Function1d7470()) {
            TESForm* form = nullptr;
            if (equipped.item->item != g_unarmedWeapon) {
                form = equipped.item->item;
            }
            if (attacker.actor->currentProcess->GetEquippedItem(equipped.item->itemSlot.equipSlot) != form) {
                equipped.item->Unequip(parentController);
                equippedItems.RemoveAt(i, 1);
                --i;
            }
        }
    }
}
