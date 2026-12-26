// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; a CrashLogger PDB name; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; the removal loop follows BSTSetTable_641700::ConditionalRemoveAt of the accepted unit for 0x641700 (bscore/BSTSetBase_641700).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTMapEntry_3154f0, BSTMapTraits_3154f0, BSTMapTable_3154f0, PointerMapTable_3154f0, BSTMapBase_3154f0: STANDIN GUESS(low); the counterparts of the set types in BSTSetBase_641700.h with a value beside the key
// ConditionalRemoveAt, AlwaysMatchFunctor, RemoveElement: SYMBOLS(tesv-2013-map); names as in BSTSetBase_641700.h
// key, value, pNext, pSentinel, pTable, table, unk00, unk18, Key, Value, Functor, EntryType, HashKey: GUESS(low)
// CellReferences_3154f0: STANDIN GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24); the value type. The callers at 0x310060 and 0x310930 pass the map at 0xA8 of a worldspace, which CrashLogger calls TESWorldSpace::fixedPersistentRefMap
// HashKeyce2570: GUESS(low); named as in the merged unit bsscript/TESQuest_3d8610.h
// a_hashOut, a_key, a_table, a_hash, a_functor, removed, found, entry, previous, next, hash: GUESS(low)
// BSTScatterTableKernel, uiSize, uiFree: declared in the included BSTScatterTableKernel_12b7770.h, labelled there
// Adapted bodies: the removal loop, from 0x641700 (bscore/BSTSetBase_641700)
#pragma once

#include "BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Writes the hash of a 32-bit key to a_hashOut.
void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // callee at 0xce2570

// One slot of a map. A free slot has no next entry.
template <class Key, class Value>
struct BSTMapEntry_3154f0
{
    Key key;                    // 00
    Value value;                // 08 for a pointer, 04 for a 32-bit value
    BSTMapEntry_3154f0* pNext;  // 10 or 08
};
static_assert(sizeof(BSTMapEntry_3154f0<std::uint32_t, void*>) == 0x18, "BSTMapEntry_3154f0 size");
static_assert(sizeof(BSTMapEntry_3154f0<std::uint32_t, std::uint32_t>) == 0x10, "BSTMapEntry_3154f0 size with a 32-bit value");

template <class Key, class Value>
struct BSTMapTraits_3154f0
{
    using EntryType = BSTMapEntry_3154f0<Key, Value>;
};

// The hash table of a map. Colliding entries are chained; the last entry of a chain points to pSentinel.
template <class Key, class Value>
class BSTMapTable_3154f0 : public BSTScatterTableKernel<BSTMapTraits_3154f0<Key, Value>>
{
public:
    using EntryType = BSTMapEntry_3154f0<Key, Value>;

    // Accepts any entry.
    struct AlwaysMatchFunctor
    {
        bool operator()(const EntryType&) const { return true; }
    };

    // Finds a_key and takes its entry out of the chain when a_functor accepts it; tells whether it did.
    template <class Functor>
    bool ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key& a_key, const Functor& a_functor);

    EntryType* pSentinel;  // 10
    std::uint64_t unk18;   // 18
    EntryType* pTable;     // 20
};
using PointerMapTable_3154f0 = BSTMapTable_3154f0<std::uint32_t, void*>;
static_assert(offsetof(PointerMapTable_3154f0, pSentinel) == 0x10, "BSTMapTable_3154f0::pSentinel offset");
static_assert(offsetof(PointerMapTable_3154f0, pTable) == 0x20, "BSTMapTable_3154f0::pTable offset");

// A map from a 32-bit key to a pointer or a number. A pointed-to value is not destroyed here; the callers do that before.
template <class Key, class Value>
class BSTMapBase_3154f0
{
public:
    // Takes the entry of a_key out of the map; tells whether it was there.
    bool RemoveElement(const Key& a_key)
    {
        return table.ConditionalRemoveAt(table.pTable, HashKey(a_key), a_key, typename BSTMapTable_3154f0<Key, Value>::AlwaysMatchFunctor());
    }

    static std::uint32_t HashKey(Key a_key)
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        return hash;
    }

    std::uint64_t unk00;                   // 00
    BSTMapTable_3154f0<Key, Value> table;  // 08
};

template <class Key, class Value>
template <class Functor>
inline bool BSTMapTable_3154f0<Key, Value>::ConditionalRemoveAt(EntryType* a_table, std::uint32_t a_hash, const Key& a_key, const Functor& a_functor)
{
    bool removed = false;
    if (a_table) {
        EntryType* entry = &a_table[a_hash & (this->uiSize - 1)];
        if (entry->pNext) {
            EntryType* previous = nullptr;
            bool found = false;
            do {
                if (entry->key == a_key) {
                    found = true;
                    removed = a_functor(*entry);
                    if (removed) {
                        if (entry->pNext == pSentinel) {
                            if (previous) {
                                previous->pNext = pSentinel;
                            }
                            entry->pNext = nullptr;
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            EntryType* const next = entry->pNext;
                            entry->pNext = nullptr;
                            memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
                            next->pNext = nullptr;
                        }
                        ++this->uiFree;
                    }
                } else {
                    previous = entry;
                    entry = entry->pNext;
                }
            } while (!found && entry != pSentinel);
        }
    }
    return removed;
}

// The persistent references of one cell of a worldspace.
class CellReferences_3154f0;
