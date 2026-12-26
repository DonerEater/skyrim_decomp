// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3af650, Entry_3af650, EntryArray_3af650, Container_3af650, Rng_3af650: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_3af650
{
    void* result;         // 00
    std::uint8_t chance;  // 08
};
static_assert(offsetof(Entry_3af650, chance) == 0x08, "Entry_3af650::chance offset");

struct EntryArray_3af650
{
    Entry_3af650** data;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(EntryArray_3af650, count) == 0x10, "EntryArray_3af650::count offset");

struct Container_3af650
{
    EntryArray_3af650* slots[8];  // 00
};
static_assert(sizeof(Container_3af650) == 0x40, "Container_3af650 size");

class Rng_3af650
{
public:
    Rng_3af650();
    ~Rng_3af650();
    std::uint32_t Next(std::uint32_t a_max);

    std::uint32_t state;  // 00
};

void* Function3af650(Container_3af650* a_self, std::int32_t a_index);  // compared: 0x3af650
