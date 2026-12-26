// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StringData_e744b0, Key_e744b0, Pair_e744b0, Entry_e744b0, Table_e744b0, Map_e744b0, HashString_e744b0, CompareString_e744b0, FindIndex, Find, Functione744b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringData_e744b0 {
    std::uint64_t length;  // 00
    std::uint32_t unk08;   // 08
    char chars[4];         // 0C
};

std::uint64_t HashString_e744b0(const char* a_chars, std::uint64_t a_length, std::uint32_t a_seed);  // external: 0xcfe240
int CompareString_e744b0(const char* a_left, const char* a_right);                                  // external: 0xcfe2f0

// A string handle whose two low bits are tags.
struct Key_e744b0 {
    std::uintptr_t bits;  // 00

    const StringData_e744b0* Data() const
    {
        return reinterpret_cast<const StringData_e744b0*>(bits & ~static_cast<std::uintptr_t>(3));
    }
};

struct Pair_e744b0 {
    Key_e744b0 key;      // 00
    std::uint64_t value;  // 08
};

struct Entry_e744b0 {
    std::int64_t next;    // 00
    std::uint64_t home;   // 08
    Pair_e744b0 pair;     // 10
    std::uint8_t unk20[0x10];
};
static_assert(sizeof(Entry_e744b0) == 0x30, "Entry_e744b0 size");

struct Table_e744b0 {
    std::uint64_t unk00;       // 00
    std::uint64_t mask;        // 08
    Entry_e744b0 entries[1];   // 10
};

struct Map_e744b0 {
    Table_e744b0* table;  // 00

    std::int64_t FindIndex(const Key_e744b0& a_key) const
    {
        if (table) {
            const StringData_e744b0* data = a_key.Data();
            const std::uint64_t hash = HashString_e744b0(data->chars, data->length & 0x7FFFFFFFFFFFFFFF, 0x1505);
            const std::uint64_t home = table->mask & hash;
            std::int64_t index = home;
            const Entry_e744b0* entry = &table->entries[home];
            if (entry->next != -2 && entry->home == home) {
                for (;;) {
                    if (entry->home == home &&
                        CompareString_e744b0(entry->pair.key.Data()->chars, a_key.Data()->chars) == 0) {
                        return index;
                    }
                    index = entry->next;
                    if (index == -1) {
                        break;
                    }
                    entry = &table->entries[index];
                }
            }
        }
        return -1;
    }

    Pair_e744b0* Find(const Key_e744b0& a_key) const
    {
        const std::int64_t index = FindIndex(a_key);
        return index >= 0 ? &table->entries[index].pair : nullptr;
    }
};

std::uint64_t* Functione744b0(const Map_e744b0* a_map, const Key_e744b0& a_key);  // compared: 0xe744b0
