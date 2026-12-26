// Source exposure: mixed (this project's unit for 0x1263d20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item1263b90, Text1263b90: GUESS(low) STANDIN
// a_other, _Buy, _Destroy_range, _Ucopy, _Copy_unchecked, _Assign_range, forward_iterator_tag, Room, first, last, blockEnd, length, local, text: GUESS(low)
#pragma once

#include "unmapped/support/HookedVectorAllocator_1263b90.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// guess: a text with room for Room characters in place; a longer one is kept in a block of its own.
template <std::size_t Room>
struct Text1263b90
{
    char*       first;        // 00
    char*       last;         // 08
    char*       blockEnd;     // 10
    std::size_t length;       // 18
    char        local[Room];  // 20
};

class Item1263b90
{
public:
    Item1263b90(const Item1263b90& a_other);
    ~Item1263b90();

    Item1263b90& operator=(const Item1263b90& a_other);

    Text1263b90<0x40> text;  // 00
};

// noinline: the target calls this copy out of line, at 0x1273450.
template <>
bool HookedVector<Item1263b90>::_Buy(const std::size_t);
// noinline: the target calls this copy out of line, at 0x1264ee0.
template <>
void std::_Destroy_range<HookedVectorAllocator<Item1263b90>>(Item1263b90*, Item1263b90*, HookedVectorAllocator<Item1263b90>&);
// noinline: the target calls this copy out of line, at 0x1268810.
template <>
template <>
Item1263b90* HookedVector<Item1263b90>::_Ucopy<const Item1263b90*>(const Item1263b90*, const Item1263b90*, Item1263b90*);
// noinline: the target calls this copy out of line, at 0x12648f0.
template <>
Item1263b90* std::_Copy_unchecked<const Item1263b90*, Item1263b90*>(const Item1263b90*, const Item1263b90*, Item1263b90*);
