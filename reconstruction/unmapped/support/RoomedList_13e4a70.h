// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RoomedList_13e4a70, Item13e4a70, GetCurrent, IsEmpty, GetItem, kRoom, begin, end, capacity, count, room, current, unk members, a_slot, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item13e4a70
{
    std::uint64_t unk000[0x680 / 8];  // 000
};

// A list that uses its own room until it gets a longer one; it remembers the current item of each slot.
class RoomedList_13e4a70
{
public:
    static constexpr std::size_t kRoom = 20;

    Item13e4a70* GetCurrent(int a_slot);  // compared: 0x13e4a70; a virtual table names it

    std::uint64_t unk0000;      // 0000
    Item13e4a70*  begin;        // 0008
    Item13e4a70*  end;          // 0010
    Item13e4a70*  capacity;     // 0018
    std::size_t   count;        // 0020
    Item13e4a70   room[kRoom];  // 0028
    std::size_t   current[1];   // 8228; guess: more slots follow

private:
    bool IsEmpty() const { return begin == end; }

    Item13e4a70& GetItem(std::size_t a_index)
    {
        return IsEmpty() ? room[a_index] : begin[a_index];
    }
};
static_assert(offsetof(RoomedList_13e4a70, current) == 0x8228, "RoomedList_13e4a70::current offset");
