// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_1010cc0, Entry_1010cc0, Map_1010cc0, Table_1010cc0, CRC32Calculator, g_index_1010cc0, g_tables_1010cc0, Function1010cc0: GUESS(low)
// a_owner, a_key, a_out, Refresh_1010cc0, Find, Progress_1010cc0, key, value, next, capacity, sentinel, entries, begin, end, total, map, unk00 to unk2F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_hash, std::uint64_t a_key);
};

struct Value_1010cc0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint64_t begin;        // 10
    std::uint64_t end;          // 18
};

struct Entry_1010cc0
{
    std::uint64_t  key;    // 00
    Value_1010cc0* value;  // 08
    Entry_1010cc0* next;   // 10
};

struct Map_1010cc0
{
    std::uint8_t         unk00[0x0C];  // 00
    std::uint32_t        capacity;     // 0C
    std::uint8_t         unk10[0x08];  // 10
    const Entry_1010cc0* sentinel;     // 18
    std::uint8_t         unk20[0x08];  // 20
    Entry_1010cc0*       entries;      // 28

    const Entry_1010cc0* Find(const std::uint64_t& a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        if (entries) {
            const Entry_1010cc0* entry = &entries[hash & (capacity - 1)];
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
};

struct Table_1010cc0
{
    void Refresh_1010cc0();

    float Progress_1010cc0(const std::uint64_t& a_key) const
    {
        const Entry_1010cc0* const entry = map.Find(a_key);
        if (entry && entry->value) {
            return static_cast<float>(entry->value->end - entry->value->begin) / static_cast<float>(total) * 1000.0f;
        }
        return 0.0f;
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint64_t total;        // 10
    std::uint8_t  unk18[0x08];  // 18
    Map_1010cc0   map;          // 20
};
static_assert(sizeof(Table_1010cc0) == 0x50, "Table_1010cc0 size");

extern std::uint32_t g_index_1010cc0;
extern Table_1010cc0 g_tables_1010cc0[6];

// a_owner is received but not read.
bool Function1010cc0(void* a_owner, const std::uint64_t& a_key, float& a_out);
