// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_1_o2_mbstarrayheap.cpp:11
// Adapted bodies: MoveDown, from src/f4staging/f4blk_140f60000_1_o2_mbstarrayheap.cpp (0x140f61820) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// MoveDown, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner7c61e0, Item7c61e0, Stamp7c61e0, value, GetStamp, unk00, unk0C, unk44, data, capacity, Compare, a_left, a_right, a_index, original, temp, left, child, Element7c61e0, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Stamp7c61e0
{
    // Returns the value.
    operator float() const { return value; }

    float value;  // 00
};

struct Item7c61e0
{
    // Returns the item's value.
    Stamp7c61e0 GetStamp() const { return unk44; }

    std::uint8_t unk00[0x44];  // 00
    Stamp7c61e0  unk44;        // 44
};
static_assert(offsetof(Item7c61e0, unk44) == 0x44, "unk44 offset");

struct Element7c61e0
{
    Item7c61e0* item;  // 00
};

class Owner7c61e0
{
public:
    // Returns whether the left element's value is greater than the right one's.
    static bool Compare(const Element7c61e0& a_left, const Element7c61e0& a_right)
    {
        return a_left.item->GetStamp() > a_right.item->GetStamp();
    }

    // Sinks the element at a_index below the children that compare before it and returns its final index; an index at or past
    // half the size is returned unchanged.
    std::uint32_t MoveDown(std::uint32_t a_index);  // compared: 0x7c61e0

    Element7c61e0* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
static_assert(offsetof(Owner7c61e0, size) == 0x10, "size offset");
