// Source exposure: mixed (this project's unit for 0x11ddf30, which follows the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from that unit, for another array type.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Swap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScrapIndexArray4bebd0: GUESS(low) STANDIN
// heap, data, capacity, unk14, size, Partition4bebd0, a_array, a_functor, a_low, a_high, At, a_index, a_left, a_right, left, right, item, low, high, pivot: GUESS(low)
// ArrayQuickSortFunctor: from the included headers, labelled there
#pragma once

#include "skyrim_shared/pathfinding/FreeFunction_11ddf30.h"

#include <cstdint>

// guess: an array of the engine whose memory comes from the scratch heap.
struct ScrapIndexArray4bebd0
{
    void*          heap;      // 00
    std::uint16_t* data;      // 08
    std::uint32_t  capacity;  // 10
    std::uint32_t  unk14;     // 14
    std::uint32_t  size;      // 18
};

std::uint32_t Partition4bebd0(ScrapIndexArray4bebd0& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x4bebd0
