// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function17b16c0.
// sub: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
// Object_17b16c0: GUESS(low); a reference counted block named for its role
// g_pointer32766f8, value08, unk00, kTagMask: GUESS(low); names chosen here
// Function17b16c0: GUESS(low); names chosen here
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextImpl_d7d810.h"

constexpr std::uintptr_t kTagMask = 3;

// Counted block; unk00 only keeps the offset.
struct Object_17b16c0
{
    std::uint64_t unk00;    // 00
    long          value08;  // 08
};

// Tagged pointer to the counted block; defined in the image, outside this unit.
extern std::uintptr_t g_pointer32766f8;  // address 0x32766f8

// Lowers the count of the block behind the tagged global pointer and returns the block to the global heap when the count reaches zero.
void Function17b16c0();
