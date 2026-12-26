// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EntryList_1334e60, Assign, clear, heap, count, room, a_other: GUESS(low) STANDIN; the layout is that of the merged FixedVector1281c90.h
// Entry_1335270, ContainerAllocator_126cb90: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <vector>

#include "std/ContainerAllocator_126cb90.h"

// A list of pointers with room for some of them in place; a longer list is in the vector.
class EntryList_1334e60
{
public:
    EntryList_1334e60(const EntryList_1334e60& a_other);  // compared: 0x1334e60

    // Removes all entries, as FixedVector1281c90 does; pointers need no destroying, so nothing is done for the ones in place.
    void clear()
    {
        if (!heap.empty())
        {
            heap.clear();
        }
        count = 0;
    }

    // Replaces the entries by those of a_other.
    // NOTE: original quirk: the copy constructor copies the vector and then calls this, which copies it a second time.
    void Assign(const EntryList_1334e60& a_other)
    {
        clear();
        heap = a_other.heap;
        if (a_other.heap.empty())
        {
            for (std::size_t i = 0; i < a_other.count; ++i)
            {
                room[i] = a_other.room[i];
            }
        }
        count = a_other.count;
    }

    std::vector<Entry_1335270*, ContainerAllocator_126cb90<Entry_1335270*>> heap;     // 00
    std::size_t                                                             count;    // 18
    Entry_1335270*                                                          room[1];  // 20; guess: how many fit in place
};
static_assert(offsetof(EntryList_1334e60, count) == 0x18, "EntryList_1334e60::count offset");
static_assert(offsetof(EntryList_1334e60, room) == 0x20, "EntryList_1334e60::room offset");
