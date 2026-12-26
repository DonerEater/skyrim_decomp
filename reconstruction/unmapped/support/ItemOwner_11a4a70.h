// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/GFxMovieRoot.h and the sources labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: twins of the matched 0xe1eb70 (unmapped/support/Ownere1eb70_e1eb70) with the members 0x18 bytes earlier: one template written from that source.
// Adapted bodies: Remove follows the matched Ownere1eb70::Functione1eb70 in unmapped/support/Ownere1eb70_e1eb70.cpp.
// GArrayBase, GArrayDataBase::data, GArrayDataBase::size, GArrayBase::data, GetSize, RemoveAt, operator[], gGlobalHeap, GMemoryHeap, Free: from thirdparty/scaleform/GFxMovieRoot.h, labelled there
// ItemOwner, ItemOwnerList, Remove, a_block, a_item, unk00, isList, value, single, list, last, i, Held_11a4a70, Held_11a4b90: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxMovieRoot.h"

// What the owner at 0x11a4a70 holds; only its address is used.
struct Held_11a4a70;

// What the owner at 0x11a4b90 holds; only its address is used.
struct Held_11a4b90;

// The list the owner keeps on the Scaleform heap, with the release it needs.
template <class Item>
struct ItemOwnerList : GArrayBase<Item*>
{
    // Frees the element buffer.
    ~ItemOwnerList() { gGlobalHeap->Free(this->data.data); }

    // Frees the list itself on the same heap.
    static void operator delete(void* a_block) { gGlobalHeap->Free(a_block); }
};

// Holds one item, or a list of them once there are several.
template <class Item>
class ItemOwner
{
public:
    // Removes the item; a list left with one entry is released and that entry held alone.
    void Remove(Item* a_item);

    std::uint8_t unk00[0x28];  // 00
    bool         isList;       // 28
    union
    {
        Item*                single;
        ItemOwnerList<Item>* list;
    } value;  // 30
};

// Stands for the owners of either item type in the layout checks.
struct ItemOwnerProbe;
static_assert(offsetof(ItemOwner<ItemOwnerProbe>, isList) == 0x28, "isList offset");
static_assert(offsetof(ItemOwner<ItemOwnerProbe>, value) == 0x30, "value offset");
