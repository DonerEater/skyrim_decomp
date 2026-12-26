// Source exposure: mixed (the pinned image listing; unmapped/support/thirdparty/scaleform/GFxMovieRoot.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// GArrayBase, GArrayDataBase::data, GArrayDataBase::size, GArrayBase::data, GetSize, RemoveAt, operator[], gGlobalHeap, GMemoryHeap, Free: from thirdparty/scaleform/GFxMovieRoot.h, labelled there
// Ownere1eb70, ItemList_e1eb70, a_block, Itemxx_e1eb70, Functione1eb70, a_item, unk00, isList, single, list, value: GUESS(low) STANDIN; only what the code uses is declared
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxMovieRoot.h"

// What the owner holds; only its address is used.
struct Itemxx_e1eb70;

// guess: the list the owner keeps on the Scaleform heap; main's array with the release it needs.
struct ItemList_e1eb70 : GArrayBase<Itemxx_e1eb70*>
{
    // Frees the element buffer.
    ~ItemList_e1eb70() { gGlobalHeap->Free(data.data); }

    // Frees the list itself on the same heap.
    static void operator delete(void* a_block) { gGlobalHeap->Free(a_block); }
};

// guess: holds one item, or a list of them once there are several.
class Ownere1eb70
{
public:
    // guess: removes the item; a list left with one entry is released and that entry held alone.
    void Functione1eb70(Itemxx_e1eb70* a_item);

    std::uint8_t unk00[0x40];  // 00
    bool         isList;       // 40
    union
    {
        Itemxx_e1eb70*             single;
        ItemList_e1eb70*            list;
    } value;  // 48
};
static_assert(offsetof(Ownere1eb70, isList) == 0x40, "isList offset");
static_assert(offsetof(Ownere1eb70, value) == 0x48, "value offset");
