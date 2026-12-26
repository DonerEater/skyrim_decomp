// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HashEntry_e5b6e0, HashTable_e5b6e0, HashSet_e5b6e0, TreeNode_e5b6e0, SDBMHash_e5b6e0, Functione5b6e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline std::size_t SDBMHash_e5b6e0(const void* a_data, std::size_t a_size, std::size_t a_seed = 5381)
{
    const auto* bytes = static_cast<const std::uint8_t*>(a_data);
    std::size_t hash = a_seed;
    while (a_size > 0) {
        --a_size;
        hash = (hash << 16) + (hash << 6) - hash + bytes[a_size];
    }
    return hash;
}

struct HashEntry_e5b6e0 {
    std::intptr_t nextInChain;  // 0x00
    std::size_t hashValue;      // 0x08
    void* value;                // 0x10
};
static_assert(sizeof(HashEntry_e5b6e0) == 0x18, "HashEntry_e5b6e0 size");

struct HashTable_e5b6e0 {
    std::size_t entryCount;       // 0x00
    std::size_t sizeMask;         // 0x08
    HashEntry_e5b6e0 entries[1];  // 0x10
};
static_assert(offsetof(HashTable_e5b6e0, sizeMask) == 0x08, "sizeMask offset");
static_assert(offsetof(HashTable_e5b6e0, entries) == 0x10, "entries offset");

struct HashSet_e5b6e0 {
    void Add(void* a_memAddr, void* const& a_key, std::size_t a_hashValue);  // callee at 0xe57740

    std::intptr_t FindIndexCore(void* const& a_key, std::size_t a_hashValue) const
    {
        std::intptr_t index = static_cast<std::intptr_t>(a_hashValue);
        const HashEntry_e5b6e0* e = &table->entries[index];
        if (e->nextInChain == -2 || e->hashValue != a_hashValue) {
            return -1;
        }

        for (;;) {
            if (e->hashValue == a_hashValue && e->value == a_key) {
                return index;
            }
            index = e->nextInChain;
            if (index == -1) {
                break;
            }
            e = &table->entries[index];
        }
        return -1;
    }

    void Set(void* const& a_key)
    {
        const std::size_t hashValue = SDBMHash_e5b6e0(&a_key, sizeof(a_key));
        std::intptr_t index = -1;
        if (table != nullptr) {
            index = FindIndexCore(a_key, hashValue & table->sizeMask);
        }
        if (index >= 0) {
            table->entries[index].value = a_key;
        } else {
            Add(this, a_key, hashValue);
        }
    }

    HashTable_e5b6e0* table;  // 0x00
};

struct TreeNode_e5b6e0 {
    std::uint8_t unk00[0x10];   // 0x00
    void* key;                  // 0x10
    std::uint8_t unk18[0x18];   // 0x18
    TreeNode_e5b6e0** children; // 0x30
    std::size_t childCount;     // 0x38
};
static_assert(offsetof(TreeNode_e5b6e0, key) == 0x10, "key offset");
static_assert(offsetof(TreeNode_e5b6e0, children) == 0x30, "children offset");
static_assert(offsetof(TreeNode_e5b6e0, childCount) == 0x38, "childCount offset");

// Inserts this node's key into the hash set and recursively collects keys from all child nodes.
void Functione5b6e0(TreeNode_e5b6e0* a_this, HashSet_e5b6e0* a_set);  // compared: 0xe5b6e0
