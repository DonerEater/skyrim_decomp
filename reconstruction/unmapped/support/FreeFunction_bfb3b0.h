// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/LocalPointerArray_1b2b10.h; unmapped/support/FreeFunction_aa77d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionbfb3b0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// array, items, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// data, size, capacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// Object_bfb3b0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Item_bfb3b0: STANDIN GUESS(low)
// value08, unk00: GUESS(low); names chosen here
// BlockFree, GetArrayHeap: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// Functionaa77d0: from unmapped/support/FreeFunction_aa77d0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "FreeFunction_aa77d0.h"

// What the code uses of Item: value08; the unknown members only keep the places.
struct Item_bfb3b0
{
    std::uint64_t unk00;    // 00
    std::uint64_t value08;  // 08
};
static_assert(sizeof(Item_bfb3b0) == 0x10, "Item_bfb3b0 size");

// What the code uses of Object: data, size and capacity; the unknown members only keep the places.
struct Object_bfb3b0
{
    std::uint64_t unk00;     // 00
    Item_bfb3b0*  data;      // 08
    std::uint32_t size;      // 10
    std::uint32_t capacity;  // 14
};

// Releases each item's member from the last to the first, frees the item storage and then releases the object itself.
void Functionbfb3b0(Object_bfb3b0* array);
