// Source exposure: mixed (the pinned image listing; through BlockList_10ebfc0.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; the block list comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// ItemList1151fd0, ListItem1151fd0, ItemWords1151fd0, ItemFlags1151fd0, AppendCopy, GetLast: GUESS(low) STANDIN; what the list stores is not known
// prev, next, first, second, flags, block, kind, flagA, flagB, rest, unk00, unk08, unk10, unk40, unk44, unk46, unk48, unk58, a_source, source, slot, item: GUESS(low)
// BlockList, head, current, count, freeSlots, nextFree, used, AddBlock: from BlockList_10ebfc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BlockList_10ebfc0.h"

// Three words that are copied together here.
struct ItemWords1151fd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// Four bit fields, copied one by one.
struct ItemFlags1151fd0
{
    std::uint16_t kind : 3;
    std::uint16_t flagA : 1;
    std::uint16_t flagB : 1;
    std::uint16_t rest : 11;
};
static_assert(sizeof(ItemFlags1151fd0) == 2, "ItemFlags1151fd0 size");

// An item of a doubly linked list. It remembers the block it was taken from.
struct ListItem1151fd0
{
    ListItem1151fd0*                   prev;    // 00
    ListItem1151fd0*                   next;    // 08
    ItemWords1151fd0                   first;   // 10
    ItemWords1151fd0                   second;  // 28
    std::uint16_t                      unk40;   // 40, not copied
    ItemFlags1151fd0                   flags;   // 42
    std::uint16_t                      unk44;   // 44
    std::uint16_t                      unk46;   // 46, not copied
    std::uint64_t                      unk48;   // 48, not copied
    BlockList<ListItem1151fd0>::Block* block;   // 50
    std::uint64_t                      unk58;   // 58, not copied
};
static_assert(sizeof(ListItem1151fd0) == 0x60, "ListItem1151fd0 size");
static_assert(offsetof(ListItem1151fd0, flags) == 0x42, "flags offset");
static_assert(offsetof(ListItem1151fd0, block) == 0x50, "block offset");

// The list that Item1152370 stands for in BlockList_10ebfc0.cpp, whose AddBlock is the callee at 0x1152370.
class ItemList1151fd0 : public BlockList<ListItem1151fd0>
{
public:
    // Puts a copy of an item at the end of the list and returns the copy.
    ListItem1151fd0* AppendCopy(const ListItem1151fd0& a_source);  // compared: 0x1151fd0

private:
    // The item that was added last.
    ListItem1151fd0* GetLast() const { return static_cast<ListItem1151fd0*>(current); }
};
