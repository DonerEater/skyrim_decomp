// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond85180, StringDesc_d85180, StringHandle_d85180, HashEntry_d85180, HashTable_d85180, HashSet_d85180, HashString_d85180: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringDesc_d85180
{
    std::uint64_t size;     // 00
    std::int32_t refCount;  // 08
    char data[1];           // 0C
};
static_assert(offsetof(StringDesc_d85180, data) == 0x0C, "StringDesc_d85180::data offset");

struct StringHandle_d85180
{
    const StringDesc_d85180* GetDesc() const
    {
        return reinterpret_cast<const StringDesc_d85180*>(bits & ~static_cast<std::uintptr_t>(3));
    }

    std::uintptr_t bits;  // 00
};

struct HashEntry_d85180
{
    std::int64_t nextInChain;  // 00
    std::uint64_t hashValue;   // 08
    StringHandle_d85180 key;   // 10
    std::uint64_t value;       // 18
};
static_assert(sizeof(HashEntry_d85180) == 0x20, "HashEntry_d85180 size");

struct HashTable_d85180
{
    std::uint64_t entryCount;    // 00
    std::uint64_t sizeMask;      // 08
    HashEntry_d85180 entries[1]; // 10
};
static_assert(offsetof(HashTable_d85180, sizeMask) == 0x08, "HashTable_d85180::sizeMask offset");
static_assert(offsetof(HashTable_d85180, entries) == 0x10, "HashTable_d85180::entries offset");

struct HashSet_d85180
{
    std::int64_t FindIndexCore(const StringHandle_d85180& a_key, std::uint64_t a_hashValue) const;

    HashTable_d85180* table;  // 00
};

std::uint64_t HashString_d85180(const void* a_data, std::uint64_t a_size, std::uint64_t a_seed);

std::int64_t Functiond85180(const HashSet_d85180* a_set, const StringHandle_d85180& a_key);  // compared: 0xd85180
