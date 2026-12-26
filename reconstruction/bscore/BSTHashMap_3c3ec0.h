// Source exposure: mixed (sibling symbol map; community declarations; merged units; CrashLogger PDB names; sibling decompilations, only for bodies that resemble these; the pinned image listing).
// Code origin: declarations; the bodies follow the merged unit named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTHashMap::SetAt and ::QSize, BSTScatterTableBase::QSize and HashKey, from the merged bsscript/SkyrimVM_9da5f0.h; BSTHashMap::GetAt, from the same lookup in the merged skyrim_shared/actors/TESNPC.cpp (FindOverlays)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cdd220.cpp:273 resembles BSTScatterTableBase::QSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTHashMap, BSTScatterTableBase, GetAt, SetAt, SetAtImpl, NoOpPreviousValueFunctor, QSize: STANDIN SYMBOLS(tesv-2013-map); the merged bsscript/SkyrimVM_9da5f0.h declares them together with a TESForm and a spin lock of its own
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
// Entry, key, value, previousValue, capacity, freeCount, lastFree, sentinel, entries, table, HashKey: GUESS(low); as in the merged bsscript/BSTScatterTableBase_9bad10.h and bsscript/SkyrimVM_9da5f0.h
// a_key, a_value, a_previousValue, a_crc, a_data, hash, entry, unknown00, BSTScatterTableBase::unk00, ::unk18: GUESS(low)
#pragma once

#include <cstdint>

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// The hash of a pointer key.
template <class T>
inline std::uint32_t HashKey(T* a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
    return hash;
}

// Ignores the value that an insertion replaces.
template <class Value>
struct NoOpPreviousValueFunctor
{
};

// The table of a map. Entries with the same place are chained; a free entry has no next, and the last one of a chain
// points at the sentinel.
template <class Key, class Value>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key    key;
        Value  value;
        Entry* next;
    };

    bool SetAtImpl(const Key& a_key, const Value& a_value, NoOpPreviousValueFunctor<Value>& a_previousValue);  // callee at 0x1589f40 for the compute shaders

    // The number of occupied places.
    std::uint32_t QSize() const { return capacity - freeCount; }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

// A map that finds its values by the hash of the key.
template <class Key, class Value>
class BSTHashMap
{
public:
    using Entry = typename BSTScatterTableBase<Key, Value>::Entry;

    // Copies the value of a key to a_value; false when the map has none.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (!table.entries) {
            return false;
        }

        const Entry* entry = &table.entries[hash & (table.capacity - 1)];
        if (!entry->next) {
            return false;
        }

        do {
            if (entry->key == a_key) {
                a_value = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != table.sentinel);
        return false;
    }

    // Stores the value under the key.
    bool SetAt(const Key& a_key, const Value& a_value)
    {
        NoOpPreviousValueFunctor<Value> previousValue;
        return table.SetAtImpl(a_key, a_value, previousValue);
    }

    // The number of stored pairs.
    std::uint32_t QSize() const { return table.QSize(); }

    std::uint64_t                   unknown00;  // 00
    BSTScatterTableBase<Key, Value> table;      // 08
};
static_assert(sizeof(BSTHashMap<std::uint64_t, void*>) == 0x30, "BSTHashMap size");
