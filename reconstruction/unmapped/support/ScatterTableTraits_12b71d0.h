// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; RehashAndReinsert is adapted from BSTScatterTable<Traits>::Rehash of bscore/BSTScatterTable.h, whose insert step is its own function here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_12b71d0, ReinsertScatterEntry, RehashAndReinsert, arTable, apEntries, auiHash, apOld, uiOldSize, pOldTable, uiNewSize, pNewTable, pInit, i, pEntry: GUESS(low)
// KeyType, ValueType, EntryType, HashPolicy, StorageType, Rehash: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The table of 0x12b71d0: from a 32-bit number to a 64-bit value. Its entries lie inside the table itself.
struct ScatterTableTraits_12b71d0
{
    typedef std::uint32_t KeyType;
    typedef std::uint64_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 0x100> StorageType;
};

// Puts one entry of the old block into the new one. The two tables have it at 0x12b7850 and 0x12b7a60.
template <class Traits>
bool ReinsertScatterEntry(BSTScatterTable<Traits>& arTable, typename Traits::EntryType* apEntries, std::uint32_t auiHash, typename Traits::EntryType* apOld);  // declared only

// Gives the table its first block or a doubled one and puts the old entries into it. The entries lie inside the table, so
// Free of its storage does nothing.
template <class Traits>
inline void RehashAndReinsert(BSTScatterTable<Traits>& arTable)
{
    typedef typename Traits::EntryType EntryType;
    std::uint32_t uiOldSize = arTable.uiSize;
    EntryType* const pOldTable = arTable.kStorage.pTable;
    const std::uint32_t uiNewSize = uiOldSize ? uiOldSize * 2 : Traits::StorageType::kFirstSize;

    EntryType* const pNewTable = arTable.kStorage.Allocate(uiNewSize);
    arTable.kStorage.pTable = pNewTable;
    arTable.uiSize = uiNewSize;
    arTable.uiFree = uiNewSize;
    arTable.uiLastFree = uiNewSize;
    if (pNewTable) {
        EntryType* pInit = pNewTable;
        for (std::uint32_t i = uiNewSize; i != 0; --i) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        EntryType* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                ReinsertScatterEntry(arTable, arTable.kStorage.pTable, BSTScatterTable<Traits>::HashOf(pEntry->GetKey()), pEntry);
            }
            ++pEntry;
        }
        arTable.kStorage.Free(pOldTable);
    }
}

// This table's growth step is the one above.
template <>
inline void BSTScatterTable<ScatterTableTraits_12b71d0>::Rehash()
{
    RehashAndReinsert(*this);
}
