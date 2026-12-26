// Source exposure: mixed (the pinned image listing; through BSTScatterTableKernel_12b7770.h, sibling game-code names).
// Code origin: the table follows the merged 0x1f8e20 (bscore/HashMap_1f8e20); the entry type, the end marker and the two members after the table differ.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, EntryType, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from the included header
// HashMap_1f9640, ScatterTable_1f9640, ScatterTableTraits_1f9640, Entry_1f9640, g_chainEnd_20791f4, unk00, table, pSentinel, unk18, pTable, unk30, unk38, a_flag: GUESS(low) STANDIN; the key and value types and the meaning of the last two members are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTScatterTableKernel_12b7770.h"

struct Entry_1f9640;

extern Entry_1f9640 g_chainEnd_20791f4;  // 0x20791f4; the address that ends every chain of this table type

struct ScatterTableTraits_1f9640
{
    typedef Entry_1f9640 EntryType;
};

// A chained hash table that has no storage yet.
struct ScatterTable_1f9640 : public BSTScatterTableKernel<ScatterTableTraits_1f9640>
{
    ScatterTable_1f9640()
    {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
        pSentinel = &g_chainEnd_20791f4;
        pTable = nullptr;
    }

    Entry_1f9640* pSentinel;  // 10
    std::uint64_t unk18;  // 18, not set by the constructor
    Entry_1f9640* pTable;  // 20
};
static_assert(offsetof(ScatterTable_1f9640, pTable) == 0x20, "ScatterTable_1f9640 pTable offset");

class HashMap_1f9640
{
public:
    explicit HashMap_1f9640(bool a_flag);

    std::uint64_t unk00;  // 00, not set by the constructor
    ScatterTable_1f9640 table;  // 08
    void* unk30;  // 30
    bool unk38;  // 38
};
static_assert(offsetof(HashMap_1f9640, unk30) == 0x30, "HashMap_1f9640 unk30 offset");
static_assert(offsetof(HashMap_1f9640, unk38) == 0x38, "HashMap_1f9640 unk38 offset");
