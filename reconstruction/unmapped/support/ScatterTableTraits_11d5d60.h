// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTScatterTable.h and bscore/BSFixedString.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// ScatterTableTraits_11d5d60: GUESS(low) STANDIN; that the key is a BSFixedString and the value a pointer is a guess, the function only shows eight bytes for each
// KeyType, ValueType, EntryType, HashPolicy, StorageType, BSTScatterTable, Rehash, ScatterTableCRCHash, ScatterTableEntry, ScatterTableFixedStorage: from bscore/BSTScatterTable.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

// The table of 0x11d5d60. That it goes from a pooled string to a pointer is a guess: the function only shows a key and a
// value of eight bytes each. Its 32 entries lie inside the table itself.
struct ScatterTableTraits_11d5d60
{
    typedef BSFixedString KeyType;
    typedef void* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 32> StorageType;
};
