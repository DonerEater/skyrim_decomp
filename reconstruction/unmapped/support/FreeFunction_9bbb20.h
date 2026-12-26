// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9bbb20, Entry_9bbb20, Table_9bbb20, HashKey_9bbb20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

void HashKey_9bbb20(std::uint32_t& a_hash, std::uint64_t a_key);

struct Entry_9bbb20
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
    Entry_9bbb20* next;   // 10
};
static_assert(sizeof(Entry_9bbb20) == 0x18, "Entry_9bbb20 size");

struct Table_9bbb20
{
    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity0C;  // 0C
    std::uint32_t freeCount10; // 10
    std::uint32_t unk14;       // 14
    Entry_9bbb20* sentinel18;  // 18
    std::uint64_t unk20;       // 20
    Entry_9bbb20* entries28;   // 28

    inline bool RemoveAt(Entry_9bbb20* a_entries, std::uint32_t a_hash, const std::uint64_t& a_key)
    {
        bool removed = false;
        if (a_entries != nullptr)
        {
            Entry_9bbb20* entry = &a_entries[a_hash & (capacity0C - 1)];
            if (entry->next != nullptr)
            {
                Entry_9bbb20* previous = nullptr;
                do
                {
                    Entry_9bbb20*& nextLink = entry->next;
                    if (entry->key == a_key)
                    {
                        removed = true;
                        if (nextLink == sentinel18)
                        {
                            if (previous != nullptr)
                            {
                                previous->next = sentinel18;
                            }
                            nextLink = nullptr;
                        }
                        else
                        {
                            Entry_9bbb20* const next = nextLink;
                            nextLink = nullptr;
                            memcpy_s(entry, sizeof(Entry_9bbb20), next, sizeof(Entry_9bbb20));
                            next->next = nullptr;
                        }
                        ++freeCount10;
                    }
                    else
                    {
                        previous = entry;
                        entry = nextLink;
                    }
                }
                while (!removed && entry != sentinel18);
            }
        }
        return removed;
    }
};
static_assert(offsetof(Table_9bbb20, capacity0C) == 0x0C, "Table_9bbb20::capacity0C offset");
static_assert(offsetof(Table_9bbb20, freeCount10) == 0x10, "Table_9bbb20::freeCount10 offset");
static_assert(offsetof(Table_9bbb20, sentinel18) == 0x18, "Table_9bbb20::sentinel18 offset");
static_assert(offsetof(Table_9bbb20, entries28) == 0x28, "Table_9bbb20::entries28 offset");

bool Function9bbb20(Table_9bbb20* a_table, const std::uint64_t& a_key);  // compared: 0x9bbb20
