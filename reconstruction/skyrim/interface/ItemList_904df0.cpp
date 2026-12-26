// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x904df0 ItemList::Function904df0
// CI hash: 0x904df0 ?Function904df0@ItemList@@QEAAPEAVStandardItemData@@PEAXAEBI@Z
// Adapted bodies: none
#include "ItemList_904df0.h"

// Makes the list's item for an inventory entry, in the interface's allocation context, and appends it.
StandardItemData* ItemList::Function904df0(void* a_entry, const std::uint32_t& a_id)
{
    ContextScope904df0 context(kInterfaceContext904df0);
    StandardItemData* const item = new StandardItemData(unk00, a_entry, a_id);
    items.Push(item);
    return item;
}
