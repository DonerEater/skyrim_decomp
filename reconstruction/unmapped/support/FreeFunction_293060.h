// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function293060, Table293060, Entry293060, Begin, End, unk00, unk10, items, next, capacity, entries, a_table, a_value, a_last, entry, last, end, found, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One slot of the table; a slot with no next pointer is empty.
struct Entry293060
{
    void* unk00;
    std::uint32_t* items;  // the count, followed by that many values
    Entry293060* next;
};
static_assert(sizeof(Entry293060) == 0x18, "Entry293060 size");

// A partial view of a hash table.
struct Table293060
{
    // Returns the first occupied slot or the end, and writes the bound to a_last; both are null without a slot array.
    inline Entry293060* Begin(Entry293060*& a_last) const
    {
        Entry293060* entry = nullptr;
        a_last = nullptr;
        if (entries) {
            a_last = entries + capacity;
            entry = entries;
            bool found = false;
            while (!found && entry < a_last) {
                if (entry->next) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return entry;
    }

    // Returns one past the last slot.
    inline Entry293060* End() const
    {
        return entries ? entries + capacity : nullptr;
    }

    std::uint8_t unk00[0xC];
    std::uint32_t capacity;
    std::uint8_t unk10[0x18];
    Entry293060* entries;
};
static_assert(offsetof(Table293060, entries) == 0x28, "Table293060::entries offset");

void Function293060(Table293060* a_table, const std::uint32_t& a_value);
