// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MultiMap_ac4e40, Entry, CountKey, key, value, entries, unk08, mask, kEmpty, kHashFactor, a_key, slot, count: GUESS(low) STANDIN; a hash table that may hold a key more than once
#pragma once

#include <cstddef>
#include <cstdint>

// A hash table that keeps a key in the first free slot after the one its hash names. A key can be there more than once.
class MultiMap_ac4e40
{
public:
    static constexpr std::uint64_t kEmpty = ~0ull;
    static constexpr std::uint32_t kHashFactor = 0x9E3779B1;

    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "MultiMap_ac4e40::Entry size");

    // How many entries have the key.
    std::int32_t CountKey(std::uint64_t a_key) const;  // compared: 0xac4e40

    Entry*       entries;  // 00
    std::int32_t unk08;    // 08
    std::int32_t mask;     // 0C, the number of slots minus one
};
static_assert(offsetof(MultiMap_ac4e40, mask) == 0x0C, "MultiMap_ac4e40::mask offset");
