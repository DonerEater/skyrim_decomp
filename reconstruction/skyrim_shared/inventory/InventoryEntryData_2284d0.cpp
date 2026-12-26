// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling body and the merged headers named below, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:1003
// 0x2284d0 InventoryEntryData::Function2284d0
// Adapted bodies: Function2284d0 from the merge loop of the cited sibling source (CC0-1.0); BSSimpleList::Remove from the merged bscore/BSSimpleList_4a2b70.h, BSSimpleList::RemoveAll from the merged leaves/SimpleListDeletingDtor.h, BSSimpleList::AddTail from the merged bscore/BSSimpleList_240a90.h
#include "InventoryEntryData_2284d0.h"

// Takes over a list of extra data: joins it with a stack that has the same data, or adds it as a stack of its own.
void InventoryEntryData::Function2284d0(ExtraDataList* a_extra)
{
    if (!a_extra) {
        return;
    }

    bool                          isNew = true;
    BSSimpleList<ExtraDataList*>* node = extraLists;
    if (!node) {
        extraLists = new BSSimpleList<ExtraDataList*>;
    }
    while (node && node->item && isNew) {
        ExtraDataList* const existing = node->item;
        if (!a_extra->Function15ad80(existing, false) && !existing->Function15ad80(a_extra, false)) {
            std::uint16_t count = existing->GetCount();
            count += a_extra->GetCount();
            existing->SetCount(count);
            if (existing->IsEmpty()) {
                extraLists->Remove(existing);
                delete existing;
            }
            isNew = false;
        } else {
            node = node->next;
        }
    }
    if (isNew) {
        extraLists->AddTail(a_extra, nullptr, nullptr);
    } else {
        delete a_extra;
    }
}
