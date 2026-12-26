// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through an included shared header; sibling source fnv_decomp through the merged unit that Append follows; the pinned image listing).
// Code origin: the list class follows the merged InventoryEntryData_227ef0.h and the append step the merged bsscript/Script_344620.h; the copy itself is written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227f70 InventoryEntryData::InventoryEntryData
// CI hash: 0x227f70 ??0InventoryEntryData@@QEAA@AEBV0@@Z
// Adapted bodies: BSSimpleList::Append follows BSSimpleList::Append of the merged bsscript/Script_344620.h (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (cited by the merged bsscript/Script_344620.h, which Append follows; not opened here)
#include "InventoryEntryData_227f70.h"

// Copies an entry for the same object and count, with a new list that holds a copy of every extra data list up to the first empty node.
InventoryEntryData::InventoryEntryData(const InventoryEntryData& a_rhs) :
    object(nullptr),
    extraLists(nullptr)
{
    object = a_rhs.object;
    extraLists = new BSSimpleList<ExtraDataList*>;
    for (const BSSimpleList<ExtraDataList*>* node = a_rhs.extraLists; node && node->item; node = node->next) {
        ExtraDataList* const copy = new ExtraDataList;
        copy->Function15a520(node->item);
        extraLists->Append(copy);
    }
    countDelta = a_rhs.countDelta;
}
