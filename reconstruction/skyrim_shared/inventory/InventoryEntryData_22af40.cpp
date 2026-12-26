// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; 2013 linker map names; sibling bodies through merged units of this project; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing, except the list's RemoveAll, which is adapted; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x22af40 InventoryEntryData::Function22af40
// CI hash: 0x22af40 ?Function22af40@InventoryEntryData@@QEAAHXZ
// Adapted bodies: RemoveAll of the list in the header, from the sibling body cited there (CC0-1.0).
#include "InventoryEntryData_22af40.h"

// Counts the copies whose extra data has the record. Each empty list on the way is deleted and the count starts again.
std::int32_t InventoryEntryData::Function22af40()
{
    std::int32_t                 count = 0;
    BSSimpleList_4a31a0<ExtraDataList22af40*>* node = extraLists;
    while (node && node->m_item) {
        ExtraDataList22af40* const list = node->m_item;
        if (list->HasRecord15f0b0(true)) {
            count += list->GetCount();
        }
        node = node->m_pkNext;
        if (!list->firstExtra) {
            extraLists->Remove(list, nullptr, nullptr);
            delete list;
            node = extraLists;
            count = 0;
        }
    }
    return count;
}
