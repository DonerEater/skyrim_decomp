// Source exposure: mixed (the pinned image listing; through BlockList_10ebfc0.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; the block list comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1151fd0 ItemList1151fd0::AppendCopy
// CI hash: 0x1151fd0 ?AppendCopy@ItemList1151fd0@@QEAAPEAUListItem1151fd0@@AEBU2@@Z
// Adapted bodies: none; Owner1152190::Function1152190 in unmapped/support/Owner1152190_1152190.cpp does the same for a smaller item.
#include "ItemList1151fd0.h"

// Takes a free slot from the first block, or from a new one when that block is full, and links the copy behind the last item.
ListItem1151fd0* ItemList1151fd0::AppendCopy(const ListItem1151fd0& a_source)
{
    Block* block = head;
    if (!block || !block->freeSlots) {
        block = AddBlock();
    }
    Slot* slot = block->freeSlots;
    block->freeSlots = slot->nextFree;

    ListItem1151fd0* item = &slot->item;
    item->block = block;
    ++block->used;

    item->first = a_source.first;
    item->second = a_source.second;
    item->flags.kind = a_source.flags.kind;
    item->flags.flagA = a_source.flags.flagA;
    item->flags.flagB = a_source.flags.flagB;
    item->flags.rest = a_source.flags.rest;
    item->unk44 = a_source.unk44;

    item->next = nullptr;
    item->prev = GetLast();
    if (GetLast()) {
        GetLast()->next = item;
    }
    ++count;
    current = item;
    return item;
}
