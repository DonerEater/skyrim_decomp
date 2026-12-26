// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione7e200, Container_e7e200, PairEntry_e7e200, HashEntry_e7e200, HashTable_e7e200, HashSet_e7e200, Grow_e7e200, AddKey_e7e200: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PairEntry_e7e200
{
    std::uint16_t key;    // 00
    std::uint16_t value;  // 02
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(PairEntry_e7e200) == 0x08, "PairEntry_e7e200 size");

struct HashEntry_e7e200
{
    std::intptr_t nextInChain;  // 00
    std::size_t   cachedHash;   // 08
    std::uint16_t key;          // 10
};
static_assert(sizeof(HashEntry_e7e200) == 0x18, "HashEntry_e7e200 size");

struct HashTable_e7e200
{
    std::size_t      entryCount;  // 00
    std::size_t      sizeMask;    // 08
    HashEntry_e7e200 entries[1];  // 10
};

struct HashSet_e7e200
{
    static inline std::size_t ComputeHash(const void* a_data, std::size_t a_size)
    {
        const auto* bytes = static_cast<const std::uint8_t*>(a_data);
        std::size_t hash = 5381;
        while (a_size > 0)
        {
            hash = ((hash << 16) + (hash << 6) - hash) + bytes[--a_size];
        }
        return hash;
    }

    inline std::intptr_t FindIndexCore(const std::uint16_t& a_key, std::size_t a_hashValue) const
    {
        std::intptr_t index = static_cast<std::intptr_t>(a_hashValue);
        const HashEntry_e7e200* entry = &table->entries[index];
        if (entry->nextInChain == -2 || entry->cachedHash != a_hashValue)
        {
            return -1;
        }
        for (;;)
        {
            if (entry->cachedHash == a_hashValue && entry->key == a_key)
            {
                return index;
            }
            index = entry->nextInChain;
            if (index == -1)
            {
                return -1;
            }
            entry = &table->entries[index];
        }
    }

    inline std::intptr_t FindIndex(const std::uint16_t& a_key) const
    {
        if (table == nullptr)
        {
            return -1;
        }
        std::size_t hashValue = ComputeHash(&a_key, sizeof(a_key)) & table->sizeMask;
        return FindIndexCore(a_key, hashValue);
    }

    inline const std::uint16_t* Get(const std::uint16_t& a_key) const
    {
        std::intptr_t index = FindIndex(a_key);
        if (index >= 0)
        {
            return &table->entries[index].key;
        }
        return nullptr;
    }

    HashTable_e7e200* table;  // 00
};
static_assert(sizeof(HashSet_e7e200) == 0x08, "HashSet_e7e200 size");

struct Container_e7e200
{
    inline PairEntry_e7e200& At(std::size_t a_index)
    {
        return pages[a_index >> 6][a_index & 0x3Fu];
    }

    std::uint8_t       unk00[0x90];  // 00
    HashSet_e7e200     keys;         // 90
    std::size_t        size;         // 98
    std::uint8_t       unkA0[0x10];  // A0
    PairEntry_e7e200** pages;        // B0
};
static_assert(offsetof(Container_e7e200, keys) == 0x90, "Container_e7e200::keys offset");
static_assert(offsetof(Container_e7e200, size) == 0x98, "Container_e7e200::size offset");
static_assert(offsetof(Container_e7e200, pages) == 0xB0, "Container_e7e200::pages offset");

void Grow_e7e200(Container_e7e200* a_self, bool a_flag);
void AddKey_e7e200(HashSet_e7e200* a_self, void* a_memAddr, const std::uint16_t* a_key);

void Functione7e200(Container_e7e200* a_self, std::uint32_t a_key, std::uint32_t a_value, bool a_flag);  // compared: 0xe7e200
