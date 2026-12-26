// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x824a00 CombatInventory::Function824a00
// CI hash: 0x824a00 ?Function824a00@CombatInventory@@QEAAMXZ
// Adapted bodies: none
#include "CombatInventory_824a00.h"

// How far the first offensive item reaches, or zero without one. Only an item of the ranged type brings ammunition.
float CombatInventory::Function824a00()
{
    const BSTArray<NiPointer<CombatInventoryItem>>& items = inventoryItems[static_cast<std::uint32_t>(CombatInventoryItem::CATEGORY::kOffensive)];
    if (!items.empty()) {
        const NiPointer<CombatInventoryItem>& first = items[0];
        const CombatActorLock attacker(parentController->GetAttacker());
        CombatInventoryItem* const item = first.get();
        TESForm* const ammo = item->GetType() == CombatInventoryItem::TYPE::kRanged ? static_cast<CombatInventoryItemRanged*>(item)->ammo : nullptr;
        TESForm* const weapon = first->item;
        return CombatUtilities::Function86b020(attacker.actor, weapon, ammo);
    }
    return 0.0f;
}
