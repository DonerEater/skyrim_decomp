// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bsscript/BSTScatterTableBase_1f3f0.h, bsscript/BSTScatterTableBase_1f400.h, bsscript/BSTScatterTableBase_1f410.h, bsscript/BSTScatterTableBase_1f420.h, bsscript/BSTScatterTableBase_1f430.h, bsscript/BSTScatterTableBase_1f440.h, bsscript/BSTScatterTableBase_1f450.h, bsscript/BSTScatterTableBase_1f460.h, bsscript/BSTScatterTableBase_9bb380.h, bsscript/Key3a2860.h, bsscript/Key3a2920.h, bsscript/Key3a29e0.h, bsscript/Key3a2aa0.h, bsscript/Key3a2b60.h, bsscript/Key3a2c20.h, bsscript/Key3a2ce0.h and bsscript/Key3a2da0.h, labelled there).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, whose steps for one table a helper of this file follows; BSTScatterTableBase::ClearEachImpl of bsscript/BSTScatterTableBase_9bb380.h is not used.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_3_o2.cpp:837
// ClearEightTables_39f970, ClearTable_39f970, FreeTableEntries_39f970: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names from the first, the body from the second
// a_entries, a_table, a_destroy, remaining, Key, Value: GUESS(low)
// entry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_table209a3b0, g_table209a4a0, g_table209a410, g_table209a380, g_table209a470, g_table209a4d0, g_table209a440, g_table209a3e0, BSTScatterTableBase, EnsureInit, Free, g_memoryManager, g_memoryManagerState, MemoryManagerReady, capacity, entries, freeCount, key, lastFree, next, value: from bsscript/BSTScatterTableBase_9bb380.h, bsscript/BSTScatterTableBase_1f3f0.h, bsscript/BSTScatterTableBase_1f400.h, bsscript/BSTScatterTableBase_1f410.h, bsscript/BSTScatterTableBase_1f420.h, bsscript/BSTScatterTableBase_1f430.h, bsscript/BSTScatterTableBase_1f440.h, bsscript/BSTScatterTableBase_1f450.h, bsscript/BSTScatterTableBase_1f460.h, labelled there
// DestroyEntry3a2860, DestroyEntry3a2920, DestroyEntry3a29e0, DestroyEntry3a2aa0, DestroyEntry3a2b60, DestroyEntry3a2c20, DestroyEntry3a2ce0, DestroyEntry3a2da0: from bsscript/Key3a2860.h, bsscript/Key3a2920.h, bsscript/Key3a29e0.h, bsscript/Key3a2aa0.h, bsscript/Key3a2b60.h, bsscript/Key3a2c20.h, bsscript/Key3a2ce0.h, bsscript/Key3a2da0.h, labelled there
#pragma once

#include <cstdint>

#include "bsscript/BSTScatterTableBase_9bb380.h"
#include "bsscript/BSTScatterTableBase_1f3f0.h"
#include "bsscript/BSTScatterTableBase_1f400.h"
#include "bsscript/BSTScatterTableBase_1f410.h"
#include "bsscript/BSTScatterTableBase_1f420.h"
#include "bsscript/BSTScatterTableBase_1f430.h"
#include "bsscript/BSTScatterTableBase_1f440.h"
#include "bsscript/BSTScatterTableBase_1f450.h"
#include "bsscript/BSTScatterTableBase_1f460.h"
#include "bsscript/Key3a2860.h"
#include "bsscript/Key3a2920.h"
#include "bsscript/Key3a29e0.h"
#include "bsscript/Key3a2aa0.h"
#include "bsscript/Key3a2b60.h"
#include "bsscript/Key3a2c20.h"
#include "bsscript/Key3a2ce0.h"
#include "bsscript/Key3a2da0.h"

// Gives a block of table entries back to the heap that it came from.
inline void FreeTableEntries_39f970(void* a_entries)
{
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(a_entries, false);
}

// Destroys every used entry of a table, gives the block of entries back and leaves the table without room.
// BSTScatterTableBase::ClearEachImpl of main is not used: it releases through the table's own ReleaseEntries and returns
// right after that, whereas here both arms go on to set the two counters.
template <class Key, class Value>
inline void ClearTable_39f970(BSTScatterTableBase<Key, Value>& a_table, void (&a_destroy)(const Key& key, const Value& value))
{
    auto* entry = a_table.entries;
    if (entry) {
        for (std::uint32_t remaining = a_table.capacity; remaining--; ++entry) {
            if (entry->next) {
                a_destroy(entry->key, entry->value);
                entry->next = nullptr;
            }
        }
        FreeTableEntries_39f970(a_table.entries);
        a_table.entries = nullptr;
        a_table.capacity = 0;
    } else {
        // NOTE: original sets the capacity to 0 in both arms, as BSTScatterTableBase::ClearEachImpl does, and then fills the
        // two counters from it.
        a_table.capacity = 0;
    }
    a_table.freeCount = a_table.capacity;
    a_table.lastFree = a_table.capacity;
}

// Empties eight global tables; what they hold is not identified.
void ClearEightTables_39f970();
