// Source exposure: mixed (community headers; the pinned image listing; unmapped/support/FreeFunction_14fd90.h labelled there; fo4-pdb symbol names).
// Code origin: adapted from this project's reconstruction of 0x14fd90 (reconstruction/unmapped/support/FreeFunction_14fd90.h); sizes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Key, pNext: SYMBOLS(fo4-pdb) STANDIN
// Function106a720, ScatterTable106a720, BSTScatterTableEntry106a720, unk08, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, GetNewEntry: GUESS(low)
// a_table, i, pCandidate, pDest, pEntry, pHome, pInit, pNew, pNewTable, pOldTable, pPrev, uiDestHash, uiFreeCount, uiHash, uiMask, uiNewSize, uiOldSize: GUESS(low) STANDIN; placeholder names
// CRC32Calculator, SizeOf64: from unmapped/support/FreeFunction_14fd90.h, labelled there
#pragma once
#include "FreeFunction_14fd90.h"

// One slot of the scatter table: a key, its value data and the chain link.
struct BSTScatterTableEntry106a720
{
    std::uint64_t Key;
    std::uint64_t unk08[6];
    BSTScatterTableEntry106a720* pNext;
};

// The chained scatter table that grows by doubling.
struct ScatterTable106a720
{
    BSTScatterTableEntry106a720* GetNewEntry(BSTScatterTableEntry106a720* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry106a720* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry106a720* pTable;
};

// Finds an unused slot by walking down from the last one handed out.
inline BSTScatterTableEntry106a720* ScatterTable106a720::GetNewEntry(BSTScatterTableEntry106a720* a_table)
{
    BSTScatterTableEntry106a720* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry106a720* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

// compared: 0x106a720
void Function106a720(ScatterTable106a720* a_table);
