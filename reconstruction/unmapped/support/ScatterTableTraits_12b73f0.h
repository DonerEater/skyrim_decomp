// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is shared with ScatterTableTraits_12b71d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_12b73f0: GUESS(low)
// KeyType, ValueType, EntryType, HashPolicy, StorageType, Rehash: from the included header, labelled there
#pragma once

#include "ScatterTableTraits_12b71d0.h"

// The table of 0x12b73f0: the same types as the one of 0x12b71d0, in a second table with functions of its own.
struct ScatterTableTraits_12b73f0
{
    typedef std::uint32_t KeyType;
    typedef std::uint64_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 0x100> StorageType;
};

// This table's growth step is the shared one.
template <>
inline void BSTScatterTable<ScatterTableTraits_12b73f0>::Rehash()
{
    RehashAndReinsert(*this);
}
