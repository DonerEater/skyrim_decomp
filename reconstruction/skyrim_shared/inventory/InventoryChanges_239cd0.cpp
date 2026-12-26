// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/forms/TESContainer.h and skyrim_shared/inventory/InventoryChanges.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x239cd0 InventoryChanges_239cd0::RemoveGold
// Adapted bodies: none.
#include "InventoryChanges_239cd0.h"

// Looks for the gold object, first in the base container and then among the changed entries, and removes the
// amount from it; the player is told about it.
void InventoryChanges_239cd0::RemoveGold(TESObjectREFR* a_reference, std::int32_t a_count, TESObjectREFR* a_moveTo)
{
    TESContainer* container = GetContainer();
    const std::uint32_t numObjects = container->numContainerObjects;
    ContainerObject** objects = container->containerObjects;
    for (std::uint32_t i = 0; i < numObjects; ++i) {
        TESBoundObject* object = objects[i]->obj;
        if (object && IsGold(object)) {
            if (a_reference == unk31df300) {
                ShowItemRemoved_935d60(object, a_count, false, true, nullptr);
            }
            RemoveItem(a_reference, object, a_count, kRemoveReason, nullptr, a_moveTo, nullptr, nullptr);
            return;
        }
    }
    for (BSSimpleList<InventoryEntryData*>* node = entryList; node && (node->next || node->item); node = node->next) {
        TESBoundObject* object = node->item->object;
        if (object && IsGold(object)) {
            if (a_reference == unk31df300) {
                ShowItemRemoved_935d60(object, a_count, false, true, nullptr);
            }
            RemoveItem(a_reference, object, a_count, kRemoveReason, nullptr, a_moveTo, nullptr, nullptr);
            return;
        }
    }
}
