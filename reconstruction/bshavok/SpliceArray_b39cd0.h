// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through the included bshavok headers).
// Code origin: written from the pinned image listing; the body follows SpliceArray_ac1ed0::SpliceInto (reconstruction/bshavok/SpliceArray_ac1ed0.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpliceArray_b39cd0, SpliceArray_b39cd0::Functionb39cd0, a_allocator, a_index, a_removed, a_items, a_added: GUESS(low)
// Element_b39cd0, unk00, unk04, unk08: GUESS(low) STANDIN; only the size is known, and that the three words are copied together
// newSize, behind, gap, i: GUESS(low)
// SpliceArray_ac1ed0, Capacity, Reserve, MoveMemory_ac1ed0: from bshavok/SpliceArray_ac1ed0.h, labelled there
#pragma once

#include <cstdint>

#include "SpliceArray_ac1ed0.h"

// An element of twelve bytes.
struct Element_b39cd0
{
    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
};
static_assert(sizeof(Element_b39cd0) == 0xC, "Element_b39cd0 size");

// An array that can replace a part of itself. No data members of its own.
struct SpliceArray_b39cd0 : public SpliceArray_ac1ed0<Element_b39cd0>
{
    // Removes some elements from the middle and builds copies of others in their place.
    void Functionb39cd0(hkMemoryAllocator& a_allocator, int a_index, int a_removed, const Element_b39cd0* a_items, int a_added);  // compared: 0xb39cd0
};
static_assert(sizeof(SpliceArray_b39cd0) == 0x10, "SpliceArray_b39cd0 size");
