// Source exposure: mixed (the pinned image listing; sibling sources; community headers; CrashLogger names).
// Code origin: adapted from the cited sibling bodies; layouts, the lock and the calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:414
// 0x22ad60 InventoryEntryData::CountAndPruneEntries
// Adapted bodies: InventoryEntryData::CountAndPruneEntries follows the cited function (CC0-1.0).
#include "InventoryEntryData_22ad60.h"

// Counts the extra lists that set their items apart. A list that holds nothing but a count of several items is dropped, and
// the count starts again.
std::int32_t InventoryEntryData::CountAndPruneEntries()
{
    BSSimpleList<ExtraDataList*>* node = extraLists;
    std::int32_t                  count = 0;

    while (node && node->GetItem()) {
        ExtraDataList* extra = node->GetItem();
        if (!extra->IsExtraDefaultforContainer(true) && extra->GetCount() > 0) {
            ++count;
        }

        node = node->GetNext();
        if (extra->BaseExtraList_ItemsInList() == 1 && extra->GetCount() > 1) {
            extra->RemoveCount();
            extraLists->Remove(extra);
            delete extra;
            node = extraLists;
            count = 0;
        }
    }

    return count;
}
