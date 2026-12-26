// Source exposure: mixed (sibling game-code names through the included shared header; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x1033c50 (reconstruction/std/StdAllocator1033c50_1033c50.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// StdAllocator12a3560, Element12a3560, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low) STANDIN; an element of the size that the code multiplies the count by
// MemoryManager, operator new: declared and labelled in the included bscore/BSTScatterTableHeapAllocator_14c9830.h
#pragma once

#include <cstdint>
#include <memory>

#include "bscore/BSTScatterTableHeapAllocator_14c9830.h"

struct Element12a3560
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocator12a3560
{
};
