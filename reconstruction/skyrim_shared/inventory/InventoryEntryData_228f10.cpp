// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited fnv_decomp body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:4038
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x228f10 InventoryEntryData::RemoveLeveledItemExtra
// Adapted bodies: InventoryEntryData::RemoveLeveledItemExtra (momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:4038, CC0-1.0)
#include "InventoryEntryData_228f10.h"

// Takes the levelled-item record out of every extra list, drops the lists left empty and gives the last record.
BSExtraData* InventoryEntryData::RemoveLeveledItemExtra()
{
    BSSimpleList<ExtraDataList*>* node = extraLists;
    BSExtraData* leveledItem = nullptr;
    while (node && node->item) {
        ExtraDataList* extraList = node->item;
        if (extraList->GetLeveledItem()) {
            leveledItem = extraList->GetLeveledItem();
            extraList->RemoveExtra(leveledItem, false);
            if (extraList->IsEmpty()) {
                extraLists->Remove(extraList);
            }
            // NOTE: original: the walk goes back to the head and steps on at once, so the head is not looked at again.
            node = extraLists;
        }
        node = node->next;
    }
    return leveledItem;
}
