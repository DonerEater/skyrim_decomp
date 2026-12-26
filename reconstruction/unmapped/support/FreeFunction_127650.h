// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127650, Entries_127650, Entry_127650, Slot_127650, Release, object, slot, borrowed, count, user, unk00, unk08, a_entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>

// A registered object.
struct Slot_127650
{
    void Release();  // callee at 0x15d4d00, declared only

    void* object;  // 00
};

struct Entry_127650
{
    ~Entry_127650()
    {
        if (!borrowed) {
            count = 0;
            slot.Release();
            user = nullptr;
        }
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    bool          borrowed;  // 0C
    Slot_127650   slot;      // 10
    std::uint32_t count;     // 18
    void*         user;      // 20
};
static_assert(offsetof(Entry_127650, slot) == 0x10, "Entry_127650::slot offset");
static_assert(sizeof(Entry_127650) == 0x28, "Entry_127650 size");

// The entries by number. The map owns them.
using Entries_127650 = std::map<std::uint64_t, Entry_127650*>;

void Function127650(Entries_127650* a_entries);  // compared: 0x127650
