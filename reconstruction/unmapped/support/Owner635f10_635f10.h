// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from bscore/Unlockce0f40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_2_o2.cpp:172
// Adapted bodies: Owner635f10::Function635f10, from src/f4staging/f4blk_140d00000_2_o2.cpp (0x140d024c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner635f10, Function635f10, Entry635f10, Array635f10, SortBySize635f10, unk00, unk08, unk10, a_array, a_order, a_low, a_high, a_item, a_pivot: GUESS(low)
// size, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry635f10
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t size;   // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Entry635f10) == 0x18, "entry stride");

struct Array635f10
{
    std::uint64_t unk00;  // 00
    Entry635f10* data;    // 08
};

struct SortBySize635f10
{
    // True when the pivot's size is larger than the item's.
    bool operator()(const Entry635f10& a_item, const Entry635f10& a_pivot) const { return a_pivot.size > a_item.size; }
};

class Owner635f10
{
public:
    // Partitions the entries from a_low to a_high around the entry at a_low: sizes not below its size go before it,
    // smaller ones after it. Returns the index where that entry ends up.
    static std::uint32_t Function635f10(
        Array635f10& a_array, const SortBySize635f10& a_order, std::uint32_t a_low,
        std::uint32_t a_high);  // compared: 0x635f10
};
