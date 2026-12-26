// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; CrashLogger PDB names; the pinned image listing; community declarations through the included header; bshavok/hkMemoryAllocator_aaa830.h labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: hkMapBase_c78f00::resizeTable adapted from this project's hkMapBase::resizeTable (bshavok/hkMapBase_c67ce0.h), which follows the sibling decompilation; the rest is original.
// hkMapBase, m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24)
// resizeTable, insert: SYMBOLS(tesv-2013-map)
// hkMapBase_c78f00, Value, Pair, unk00, unk08, key, value, a_alloc, a_key, a_value, a_capacity, keepOld, oldCapacity, oldElem, i: GUESS(low)
// hkMemoryAllocator, BlockAlloc, BlockFree: from bshavok/hkMemoryAllocator_aaa830.h, labelled there
// body of resizeTable: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through hkMapBase::resizeTable of bshavok/hkMapBase_c67ce0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase_c78f00::resizeTable follows the CC0 sibling body named above.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkMemoryAllocator_aaa830.h"

// An open-addressed hash map from one word to a value of two words.
class hkMapBase_c78f00
{
public:
    struct Value
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    // One place of the table; an empty one has every bit of its key set.
    struct Pair
    {
        std::uint64_t key;    // 00
        Value         value;  // 08
    };

    // Adds a_value under a_key, or replaces the value that is there.
    int insert(hkMemoryAllocator& a_alloc, std::uint64_t a_key, Value a_value);  // out of line, 0xc786c0

    // Moves all pairs into a new table with room for a_capacity of them, eight at least; the old table goes back to the
    // allocator only when the map owns it.
    void resizeTable(hkMemoryAllocator& a_alloc, int a_capacity);  // compared: 0xc78f00

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08, the top bit marks a table the map does not own
    std::int32_t m_hashMod;   // 0C, the number of places less one
};
static_assert(sizeof(hkMapBase_c78f00) == 0x10, "hkMapBase_c78f00 size");
static_assert(sizeof(hkMapBase_c78f00::Pair) == 0x18, "hkMapBase_c78f00::Pair size");
