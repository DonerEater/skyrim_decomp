// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11ed70 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// StdAllocator13cc80, Element13cc80, unk08, text58, text78, unk98: GUESS(low) STANDIN; the copy constructor at 0x15f4b00 sets up a virtual table and the two strings
// MemoryManager, operator new: declared and labelled in the included bscore/BSTScatterTableHeapAllocator_14c9830.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../bscore/BSTScatterTableHeapAllocator_14c9830.h"

struct Element13cc80
{
    virtual ~Element13cc80();  // 00

    std::uint64_t unk08[0xA];  // 08
    std::string   text58;      // 58
    std::string   text78;      // 78
    std::uint64_t unk98[0xA];  // 98
};
static_assert(sizeof(Element13cc80) == 0xE8, "Element13cc80 size");

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocator13cc80
{
};
