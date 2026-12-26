// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the loop and stand-ins follow the merged units skyrim_shared/inventory/InventoryChanges_234b90 and InventoryEntryData_228e90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryEntryData::IsQuestObject (InventoryEntryData_228e90.cpp of this repository) and InventoryChanges::Function234b90 (InventoryChanges_234b90.cpp of this repository)
// 0x234c20 InventoryChanges::HasQuestItem
#include "InventoryChanges_234c20.h"

// True when some entry with an object and a positive count carries a quest item.
bool InventoryChanges::HasQuestItem()
{
    bool found = false;
    for (auto* node = entryList; node; node = node->next) {
        if ((!node->next && !node->item) || found) {
            break;
        }
        const InventoryEntryData* const entry = node->item;
        if (entry && entry->object && entry->IsQuestObject() && entry->countDelta > 0) {
            found = true;
        }
    }
    return found;
}
