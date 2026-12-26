// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ArraySize_6315e0, ItemArray_6315e0, Entry_6315e0, Map_6315e0, HashKey_6315e0, Move, Find, Remove, count, size, data, key, value, next, capacity, sentinel, entries, Function6315e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArraySize_6315e0
{
    void Move(void* data, std::uint32_t to, std::uint32_t from, std::uint32_t count, std::uint32_t stride);

    std::uint32_t size;
};

struct ItemArray_6315e0
{
    void Remove(std::uint32_t item)
    {
        constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < count.size;) {
            const std::uint32_t current = i;
            if (index != kNotFound) {
                break;
            }
            index = data[i++] != item ? kNotFound : current;
        }
        if (index != kNotFound) {
            const std::uint32_t after = count.size - index - 1;
            const std::uint32_t moved = after < 1 ? after : 1;
            count.Move(data, index, count.size - moved, moved, sizeof(std::uint32_t));
            count.size += kNotFound;
        }
    }

    std::uint32_t*   data;
    std::uint8_t     unk08[0x8];
    ArraySize_6315e0 count;
};

struct Entry_6315e0
{
    std::uint32_t     key;
    ItemArray_6315e0* value;
    Entry_6315e0*     next;
};

void HashKey_6315e0(std::uint32_t& result, std::uint32_t key);

struct Map_6315e0
{
    Entry_6315e0* Find(std::uint32_t key) const
    {
        std::uint32_t hash;
        HashKey_6315e0(hash, key);
        if (entries) {
            Entry_6315e0* entry = &entries[static_cast<std::uint64_t>(hash) & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint8_t  unk00[0xC];
    std::uint32_t capacity;
    std::uint8_t  unk10[0x8];
    Entry_6315e0* sentinel;
    std::uint8_t  unk20[0x8];
    Entry_6315e0* entries;
};

void Function6315e0(Map_6315e0& map, std::uint32_t key, std::uint32_t item);
