// Source exposure: mixed (the pinned image listing; through the included headers, sibling game-code names and body, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry43cc90, EntryArray43cc90, AddCopiesTo, a_target, a_size, i, source, copy, unk00, unk08, unk0C, unk10: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"

// One entry: a pointer and three numbers whose meaning is not known.
struct Entry43cc90
{
    Entry43cc90() : unk00(nullptr), unk08(-1), unk0C(0), unk10(0) {}
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void*         unk00;  // 00
    std::int32_t  unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Entry43cc90) == 0x18, "Entry43cc90 size");

class EntryArray43cc90 : public BSTArray<Entry43cc90*, BSTArrayHeapAllocator>
{
public:
    // Adds a copy of every entry to another array.
    void AddCopiesTo(EntryArray43cc90& a_target);  // compared: 0x43cc90
};
