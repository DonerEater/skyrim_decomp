// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a hash map value lookup.
// Functiond273e0, HashMap_d273e0, HashTable_d273e0, HashEntry_d273e0, HashPair_d273e0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct HashPair_d273e0 {
    std::uint32_t first;
    std::uint32_t unk04;
    std::uint64_t second;
};

struct HashEntry_d273e0 {
    std::int64_t nextInChain;
    HashPair_d273e0 value;
};

static_assert(sizeof(HashEntry_d273e0) == 0x18, "HashEntry_d273e0 size");

struct HashTable_d273e0 {
    std::uint64_t entryCount;
    std::uint64_t sizeMask;
    HashEntry_d273e0 entries[1];
};

struct HashMap_d273e0 {
    HashTable_d273e0* table;

    static std::size_t HashBytes(const void* a_data, std::size_t a_size, std::size_t a_seed = 5381u) {
        const auto* bytes = static_cast<const std::uint8_t*>(a_data);
        std::size_t hash = a_seed;
        while (a_size) {
            --a_size;
            hash = hash * 65599u + bytes[a_size];
        }
        return hash;
    }

    static std::size_t HashKey(const std::uint32_t& a_key) {
        return HashBytes(&a_key, sizeof(a_key));
    }

    std::int64_t FindIndex(const std::uint32_t& a_key) const {
        if (!table) {
            return -1;
        }
        std::size_t hash = HashKey(a_key) & table->sizeMask;
        std::int64_t idx = static_cast<std::int64_t>(hash);
        const HashEntry_d273e0* entry = &table->entries[idx];
        if (entry->nextInChain == -2) {
            return -1;
        }
        if ((HashKey(entry->value.first) & table->sizeMask) != hash) {
            return -1;
        }
        for (;;) {
            if ((HashKey(entry->value.first) & table->sizeMask) == hash && entry->value.first == a_key) {
                return idx;
            }
            idx = entry->nextInChain;
            if (idx == -1) {
                return -1;
            }
            entry = &table->entries[idx];
        }
    }

    HashPair_d273e0* GetPair(const std::uint32_t& a_key) {
        std::int64_t idx = FindIndex(a_key);
        if (idx >= 0) {
            return &table->entries[idx].value;
        }
        return nullptr;
    }
};

std::uint64_t* Functiond273e0(HashMap_d273e0* a_self, const std::uint32_t& a_key);
