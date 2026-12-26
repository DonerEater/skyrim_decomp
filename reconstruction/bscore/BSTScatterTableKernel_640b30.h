// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the lookups are adapted from the cited sibling bodies and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableKernel::FindEntry from f4blk_140d10000_4_f4.cpp:165 and BSTScatterTableKernel::GetAt from f4blk_140750000_9_f4.cpp:344 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:165
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544 resembles HashKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_f_f4.cpp:181 resembles BSTScatterTableKernel::FindEntry (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_4_o2.cpp:599 resembles BSTScatterTableKernel::GetAt (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_6_f4.cpp:197 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTHashMap, BSTHashMap::GetAt, BSTHashMap::table, BSTHashMap::key (a_key here), BSTHashMap::value (a_value here), BSTScatterTableKernel, FindEntry, GetAt, SetAt, NoOpPreviousValueFunctor, freeCount, lastFree, sentinel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CRC32Calculator, CRC32Calculator::SizeOf32, entry_type::next (Entry::next here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Entry, Entry::key, Entry::value, HashKey, entries, capacity, hash, a_crc, a_data, a_key, a_value, a_previous, unk00, unk18: GUESS(low)
#pragma once

#include <cstdint>

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// Gives the checksum of a number.
inline std::uint32_t HashKey(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, a_key);
    return hash;
}

// Is told the value a key had before; does nothing with it.
struct NoOpPreviousValueFunctor
{
};

// The part of a chained hash table that finds and stores entries. The last entry of a chain points to
// the sentinel, and a free entry has no next one.
template <class Key, class Value>
class BSTScatterTableKernel
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // behind the value
    };

    // The entry of a key, or null when the key is not stored.
    const Entry* FindEntry(const Key& a_key) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        const Entry* const entry = FindEntry(a_key);
        if (entry) {
            a_value = entry->value;
        }
        return entry != nullptr;
    }

    // Stores the value of a key, whether or not the key had one before.
    // noinline: own body at 0x640b30 (created magic items); 0x63f540 calls it out of line
    bool SetAt(const Key& a_key, const Value& a_value, const NoOpPreviousValueFunctor& a_previous);  // callee at 0x640b30

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

// A hash table from keys to values.
template <class Key, class Value>
class BSTHashMap
{
public:
    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const { return table.GetAt(a_key, a_value); }

    std::uint64_t                     unk00;  // 00
    BSTScatterTableKernel<Key, Value> table;  // 08
};
