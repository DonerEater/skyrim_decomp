// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkMultiMap, remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MultiMapStorage, Entry, key, value, kNoKey, Hash, a_number, a_hashMod, elements, numElements, hashMod, a_index: GUESS(low)
#pragma once

#include <cstdint>

// The storage of a hash map with open addressing that can hold several values for one key. Its capacity is a power of two.
// The merged unmapped/support/hkMapBase_ac5a20.h has the same three members under their CrashLogger names.
struct MultiMapStorage
{
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    // The key of an entry that holds nothing.
    static constexpr std::uint64_t kNoKey = ~std::uint64_t(0);

    // The place where the search for a number starts.
    static std::uint32_t Hash(std::uint32_t a_number, std::uint32_t a_hashMod)
    {
        return (a_number * 0x9E3779B1U) & a_hashMod;
    }

    Entry*       elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C; the capacity less one
};
static_assert(sizeof(MultiMapStorage) == 0x10, "MultiMapStorage size");

// A map whose keys are numbers.
class hkMultiMap : private MultiMapStorage
{
public:
    void remove(std::uint32_t a_index);  // compared: 0xac58a0
};
