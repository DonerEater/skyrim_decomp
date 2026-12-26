// Source exposure: mixed (sibling game-code names through the included shared header; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x1033c50 (reconstruction/std/StdAllocator1033c50_1033c50.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// StdAllocator12b4140, Element12b4140, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; an element of the size that the code multiplies the count by
// MemoryManager, operator new: declared and labelled in the included bscore/BSTScatterTableHeapAllocator_14c9830.h
#pragma once

#include <cstdint>
#include <memory>

#include "bscore/BSTScatterTableHeapAllocator_14c9830.h"

struct Element12b4140
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocator12b4140
{
};
