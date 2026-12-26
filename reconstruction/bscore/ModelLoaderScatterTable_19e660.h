// Source exposure: mixed (community headers and symbol-table names through the included ExteriorCellLoader_2a1aa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x2a3290 (reconstruction/skyrim_shared/world/ExteriorCellScatterTable_2a3290.cpp).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveAtImpl: SYMBOLS(tesv-2013-map) STANDIN; the name of the method only, the name of the class is a guess
// uiSize, uiFree, pNext, Key, Value: GUESS(low); the names of the same members in the included ExteriorCellLoader_2a1aa0.h
// ModelLoaderScatterTable, ModelLoaderEntry, Iterator, cur, end, unk00, uiLastFree, pSentinel, unk18, pTable, a_it: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/world/ExteriorCellLoader_2a1aa0.h"

// One slot of the table: a form ID and the task queued for it.
struct ModelLoaderEntry
{
    std::uint32_t      Key;    // 00
    NiPointer<IOTask>  Value;  // 08
    ModelLoaderEntry*  pNext;  // 10, null in a free slot
};
static_assert(sizeof(ModelLoaderEntry) == 0x18, "ModelLoaderEntry size");

// The hash table of one of the model loader's maps; a partial view.
class ModelLoaderScatterTable
{
public:
    // A position in the slot array.
    struct Iterator
    {
        ModelLoaderEntry* cur;  // 00
        ModelLoaderEntry* end;  // 08
    };

    Iterator RemoveAtImpl(const Iterator& a_it);  // compared: 0x19e660

    std::uint32_t     unk00;       // 00
    std::uint32_t     uiSize;      // 04
    std::uint32_t     uiFree;      // 08
    std::uint32_t     uiLastFree;  // 0C
    ModelLoaderEntry* pSentinel;   // 10
    std::uint64_t     unk18;       // 18
    ModelLoaderEntry* pTable;      // 20
};
static_assert(sizeof(ModelLoaderScatterTable) == 0x28, "ModelLoaderScatterTable size");
