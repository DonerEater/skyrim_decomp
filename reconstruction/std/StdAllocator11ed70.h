// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit std/StdAllocatora81b90_a81b90; the instantiated template and the element type differ.
// SPDX-License-Identifier: CC0-1.0
// StdAllocator11ed70, Element11ed70, text00, text20, text40, unk60: GUESS(low) STANDIN; the destructor at 0x15bfad0 frees the three strings
// MemoryManager, operator new: declared and labelled in the included bscore/BSTScatterTableHeapAllocator_14c9830.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../bscore/BSTScatterTableHeapAllocator_14c9830.h"

struct Element11ed70
{
    std::string   text00;        // 00
    std::string   text20;        // 20
    std::string   text40;        // 40
    std::uint64_t unk60[0x13];  // 60
};
static_assert(offsetof(Element11ed70, text40) == 0x40, "Element11ed70::text40 offset");
static_assert(sizeof(Element11ed70) == 0xF8, "Element11ed70 size");

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocator11ed70
{
};
