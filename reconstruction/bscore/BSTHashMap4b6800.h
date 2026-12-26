// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14255b1a0.cpp:1
// CRC32Calculator, CRC32Calculator::SizeOf32, CRC32Calculator::SizeOf64, BSTScatterTable4b6800::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap4b6800, BSTHashMap4b6800::RemoveAt, Lookup, a_value, hash, found, entry, unk0C, BSTScatterTable4b6800, HashToEntry, DestructEntry, Entry, Entry::key, Entry::held, Key, Value, table, unk00, unk18, capacity, freeCount, sentinel, entries, HashKey, a_key, a_removed, a_held, a_onRemove, a_hash, a_entry, a_entries, a_crc, a_data: GUESS(low) STANDIN
// NiPointer, NiRefObject: declared in the included header
// Adapted bodies: HashKey is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../gamebryo/nimain/NiPointer.h"

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

inline std::uint32_t HashKey(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, a_key);
    return hash;
}

inline std::uint32_t HashKey(const std::uint64_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, a_key);
    return hash;
}

// The table of a hash map from a number to an object. Colliding entries are chained; the last entry of a chain points
// to the sentinel, and a free entry has no next one.
template <class Key, class Value>
class BSTScatterTable4b6800
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  held;   // 08
        Entry* next;
    };

    // Hands the value of a key to a_onRemove and takes the key out of the table; tells whether it was there.
    template <class F>
    bool RemoveAt(const Key& a_key, const F& a_onRemove)
    {
        return RemoveAt(entries, HashKey(a_key), a_key, a_onRemove);
    }

    // Copies the value of a key to a_value; tells whether the key is there.
    bool Lookup(const Key& a_key, Value& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        Entry* const table = entries;
        bool found = false;
        if (table) {
            const Entry* entry = HashToEntry(table, hash);
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->held;
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return found;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20

private:
    Entry* HashToEntry(Entry* a_entries, std::uint32_t a_hash) const { return &a_entries[a_hash & (capacity - 1)]; }

    static void DestructEntry(Entry* a_entry)
    {
        a_entry->next = nullptr;
        a_entry->~Entry();
    }

    template <class F>
    bool RemoveAt(Entry* a_entries, std::uint32_t a_hash, const Key& a_key, const F& a_onRemove)
    {
        bool removed = false;
        if (a_entries) {
            Entry* entry = HashToEntry(a_entries, a_hash);
            if (entry->next) {
                Entry* previous = nullptr;
                do {
                    if (entry->key == a_key) {
                        removed = true;
                        a_onRemove(entry->held);
                        Entry* const next = entry->next;
                        if (next == sentinel) {
                            if (previous) {
                                previous->next = sentinel;
                            }
                            DestructEntry(entry);
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            DestructEntry(entry);
                            memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                            next->next = nullptr;
                        }
                        ++freeCount;
                    } else {
                        previous = entry;
                        entry = entry->next;
                    }
                } while (!removed && entry != sentinel);
            }
        }
        return removed;
    }
};

// A hash map from a number to an object.
template <class Key, class Value>
class BSTHashMap4b6800
{
public:
    // Takes a key out of the map; tells whether it was there.
    bool RemoveAt(const Key& a_key)
    {
        return table.RemoveAt(a_key, [](const Value&) {});
    }

    // The same, and hands out the value that the key had.
    bool RemoveAt(const Key& a_key, Value& a_removed)
    {
        return table.RemoveAt(a_key, [&a_removed](const Value& a_held) { a_removed = a_held; });
    }

    // Copies the value of a key to a_value; tells whether the key is there.
    bool Lookup(const Key& a_key, Value& a_value) const { return table.Lookup(a_key, a_value); }

protected:
    std::uint64_t                     unk00;  // 00
    BSTScatterTable4b6800<Key, Value> table;  // 08
};
static_assert(sizeof(BSTHashMap4b6800<std::uint64_t, NiPointer<NiRefObject>>) == 0x30, "BSTHashMap4b6800 size");
