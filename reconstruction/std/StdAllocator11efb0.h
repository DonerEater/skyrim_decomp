// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11ed70 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// StdAllocator11efb0, Element11efb0, text00, text20, text40, text60, unk80, items, unk128: GUESS(low) STANDIN; the destructor at 0x15bdb80 frees the four strings and the vector
// MemoryManager, operator new: declared and labelled in the included bscore/BSTScatterTableHeapAllocator_14c9830.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../bscore/BSTScatterTableHeapAllocator_14c9830.h"

struct Element11efb0
{
    std::string        text00;       // 00
    std::string        text20;       // 20
    std::string        text40;       // 40
    std::string        text60;       // 60
    std::uint64_t      unk80[0x12];  // 80
    std::vector<void*> items;        // 110
    std::uint64_t      unk128[9];    // 128
};
static_assert(offsetof(Element11efb0, items) == 0x110, "Element11efb0::items offset");
static_assert(sizeof(Element11efb0) == 0x170, "Element11efb0 size");

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocator11efb0
{
};
