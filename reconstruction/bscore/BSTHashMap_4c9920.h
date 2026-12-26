// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and the community class, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTHashMap::HasKey, from f4blk_140750000_7_f4_mbstarray.cpp:340 (CC0-1.0); BSTHashMap::size and BSTHashMap::empty, from CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:340
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ca2a40.cpp:17 (BSTAtomicValue)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_b_f4_mbsscraparray-bstarray.cpp:442 resembles BSTHashMap::empty (read for comparison; nothing was adapted from it; CC0-1.0)
// BSTHashMap, entry_type::value, entry_type::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap::size, BSTHashMap::empty, BSTHashMap::_capacity, BSTHashMap::_free, BSTHashMap::_good, BSTHashMap::_sentinel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of its base BSTScatterTable there
// entry_type::key, BSTHashMap::unk*, Key, hash, entry, BSTHashMap::entry_type, BSTHashMap::_entries, a_key: GUESS(low)
// BSTHashMap::HasKey, Value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "CRC32Calculator_3f5e10.h"

// The engine's hash map. Colliding entries are chained; the last entry of a chain points to the sentinel, and a free entry has no next one.
template <class Key, class Value>
class BSTHashMap
{
public:
    struct entry_type
    {
        Key         key;    // 00
        Value       value;  // 08
        entry_type* next;   // 10
    };

    // How many entries are in use.
    std::uint32_t size() const { return _capacity - _free; }
    // Whether no entry is in use.
    bool empty() const { return size() == 0; }

    // Whether the map has an entry for a key.
    bool HasKey(const Key& a_key) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (_entries) {
            const entry_type* entry = &_entries[hash & (_capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return true;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t _good;      // 14
    entry_type*   _sentinel;  // 18
    std::uint64_t unk20;      // 20
    entry_type*   _entries;   // 28
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");
