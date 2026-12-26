// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CountTarget399680, CountList399680, CountedItem399680, CountEntry399680, AddCount, GetCount, a_item, a_target, context, count, entries, entry, id, kMemoryContext, unk00: GUESS(low)
// BSTArray, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

class CountTarget399680;

class CountedItem399680
{
public:
    std::uint32_t GetCount(CountTarget399680* a_target) const;  // callee at 0x399800

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t id;           // 18
};

struct CountEntry399680
{
    std::uint32_t id;     // 00
    std::uint32_t count;  // 04
};

class CountList399680
{
public:
    // Adds how many of an item there are, unless there are none.
    void AddCount(const CountedItem399680* a_item, CountTarget399680* a_target);  // compared: 0x399680

    std::uint64_t                                     unk00;    // 00
    BSTArray<CountEntry399680, BSTArrayHeapAllocator> entries;  // 08
};
