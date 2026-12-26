// Source exposure: mixed (a sibling decompilation; this project's unit for 0x1245020; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_2_o2.cpp:696
// ItemList10991f0::Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body has the form of the cited function, the name is ours
// ItemCount10991f0, Item10991f0, Item10992b0, ItemList10991f0: GUESS(low) STANDIN
// Move, a_items, a_target, a_source, a_count, a_bytes, size, kNotFound, a_item, capacity, inlineItems, heapItems, count, found, index, moved, behind, source: GUESS(low)
#pragma once

#include <cstdint>

// The size at the end of an array.
struct ItemCount10991f0
{
    // Moves a_count items of a_bytes bytes each inside a_items; the size is left alone.
    void Move(void* a_items, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_bytes);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// What the two lists hold: pointers, seen only through comparing them.
struct Item10991f0;
struct Item10992b0;

// A list with room for 20 items in place; the top bit of the capacity tells that they are stored there.
template <class T>
struct ItemList10991f0
{
    static constexpr std::uint32_t kNotFound = 0xffffffff;

    // Removes the first item that equals the given one and fills its place with the last. Returns whether there was one.
    bool Remove(T* const& a_item);

    std::int32_t capacity;  // 00
    union
    {
        T*  inlineItems[20];
        T** heapItems;
    };                       // 08
    ItemCount10991f0 count;  // A8
};
