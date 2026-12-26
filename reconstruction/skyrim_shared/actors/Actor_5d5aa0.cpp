// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d5aa0 Actor::DispelWornItemEnchantments
// CI hash: 0x5d5aa0 ?DispelWornItemEnchantments@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_5d5aa0.h"

namespace
{
    // Visits each worn item and dispels its enchantment on the target.
    class DispelWornItemEnchantsVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        explicit DispelWornItemEnchantsVisitor(MagicTarget* a_target) : target(a_target) {}

        InventoryChanges::VisitResult Visit(InventoryEntryData* a_entryData) override;

        MagicTarget* target;  // 08
    };
}

// Dispels the enchantment of every worn item on this actor's own magic target. An actor
// without inventory changes has nothing to visit.
void Actor::DispelWornItemEnchantments()
{
    DispelWornItemEnchantsVisitor visitor(&magicTarget);
    InventoryChanges* changes = GetInventoryChanges();
    if (changes) {
        changes->VisitWornItems(visitor);
    }
}
