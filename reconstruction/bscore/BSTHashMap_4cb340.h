// Source exposure: mixed (sibling sources; merged units; the pinned image listing; the sources of the included shared header).
// Code origin: the lookup is adapted from the cited sibling body and corrected to the pinned image listings of the including units; the table is the merged one of bscore/BSTScatterTable.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:640
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:108 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTHashMap::GetAt (f4blk_140750000_9_f4.cpp:640, its lookup and its copy in one)
// BSTHashMap, BSTHashMap::GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashMapTraits, KeyType, ValueType, EntryType, HashPolicy, StorageType, a_key, a_out, entries, entry, hash: GUESS(low); the type names as in the included header
#pragma once

#include <cstdint>

#include "bscore/BSTScatterTable.h"

// The types of a table that maps keys to values.
template <class K, class V>
struct HashMapTraits
{
    typedef K                                  KeyType;
    typedef V                                  ValueType;
    typedef ScatterTableEntry<K, V>            EntryType;
    typedef ScatterTableCRCHash<K>             HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The merged chained hash table with its lookup.
template <class K, class V>
class BSTHashMap : public BSTScatterTable<HashMapTraits<K, V>>
{
public:
    typedef typename HashMapTraits<K, V>::EntryType EntryType;

    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const K& a_key, V& a_out) const
    {
        const std::uint32_t hash = this->HashOf(a_key);
        if (EntryType* const entries = this->kStorage.pTable) {
            EntryType* entry = &entries[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (KeysEqual(entry->GetKey(), a_key)) {
                        a_out = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return false;
    }
};
static_assert(sizeof(BSTHashMap<void*, void*>) == 0x28, "BSTHashMap size");
