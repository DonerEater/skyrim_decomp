// Source exposure: mixed (this project's unit for 0x1334e60; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ItemList_1345ec0, ListPair_1345ec0: GUESS(low) STANDIN
// Room, a_other, heap, count, Assign, clear, empty, i, room, objects, numbers: GUESS(low)
// ContainerAllocator_126cb90, Entry_1335350: from the included headers, labelled there
#pragma once

#include "std/ContainerAllocator_126cb90.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// A list with room for some of its items in place; a longer list is in the vector. As the merged EntryList_1334e60, for any item.
template <class T, std::size_t Room>
class ItemList_1345ec0
{
public:
    ItemList_1345ec0(const ItemList_1345ec0& a_other) :
        heap(a_other.heap),
        count(0)
    {
        Assign(a_other);
    }

    // Removes all items. There is nothing to destroy for the ones in place.
    void clear()
    {
        if (!heap.empty()) {
            heap.clear();
        }
        count = 0;
    }

    // Replaces the items by those of a_other.
    // NOTE: original quirk: the copy constructor copies the vector and then calls this, which copies it a second time.
    void Assign(const ItemList_1345ec0& a_other)
    {
        clear();
        heap = a_other.heap;
        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                room[i] = a_other.room[i];
            }
        }
        count = a_other.count;
    }

    std::vector<T, ContainerAllocator_126cb90<T>> heap;        // 00
    std::size_t                                   count;       // 18
    T                                             room[Room];  // 20
};

// guess: objects and the numbers that go with them.
struct ListPair_1345ec0
{
    ListPair_1345ec0(const ListPair_1345ec0& a_other);  // compared: 0x1345ec0

    ItemList_1345ec0<Entry_1335350*, 4> objects;  // 00
    ItemList_1345ec0<std::uint32_t, 1>  numbers;  // 40; guess: how many fit in place
};
static_assert(offsetof(ListPair_1345ec0, numbers) == 0x40, "numbers offset");
