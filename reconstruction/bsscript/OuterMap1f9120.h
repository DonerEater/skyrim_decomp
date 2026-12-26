// Source exposure: mixed (sibling decompilation code; community headers through BSTScatterTableBase_1f9120.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Clear, table: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Key1f9120, Key1fd730, Value1fd730, InnerMap1f9120, a_freeMemory, OuterMap1f9120, DeleteValue, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTScatterTableBase_1f9120.h"

struct Key1f9120;
struct Key1fd730;
struct Value1fd730;

// What a slot of the outer map points to.
class InnerMap1f9120
{
public:
    ~InnerMap1f9120() { Clear(true); }

    void Clear(bool a_freeMemory);  // callee at 0x1fc460

private:
    std::uint64_t                                 unk00;  // 00
    BSTScatterTableBase<Key1fd730*, Value1fd730*> table;  // 08
};
static_assert(sizeof(InnerMap1f9120) == 0x30, "InnerMap1f9120 size");

// A map that owns the maps it points to.
class OuterMap1f9120
{
public:
    ~OuterMap1f9120();  // compared: 0x1f9120

private:
    static void DeleteValue(InnerMap1f9120* a_value) { delete a_value; }

    std::uint64_t                                    unk00;  // 00
    BSTScatterTableBase<Key1f9120*, InnerMap1f9120*> table;  // 08
};
