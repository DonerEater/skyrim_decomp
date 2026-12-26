// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3f5740, Entry_3f5740, Table_3f5740, HashKey_ce25f0, a_self, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void HashKey_ce25f0(std::uint32_t& a_hashOut, std::uint64_t a_key);

struct Entry_3f5740
{
    std::uint64_t key;
    std::uint64_t value;
    Entry_3f5740* next;
};
static_assert(sizeof(Entry_3f5740) == 0x18, "Entry_3f5740 size");

struct Table_3f5740
{
    std::uint8_t  unk00[0x0C];
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t unk14;
    Entry_3f5740* sentinel;
    std::uint64_t unk20;
    Entry_3f5740* entries;
};
static_assert(offsetof(Table_3f5740, capacity) == 0x0C, "Table_3f5740::capacity offset");
static_assert(offsetof(Table_3f5740, freeCount) == 0x10, "Table_3f5740::freeCount offset");
static_assert(offsetof(Table_3f5740, sentinel) == 0x18, "Table_3f5740::sentinel offset");
static_assert(offsetof(Table_3f5740, entries) == 0x28, "Table_3f5740::entries offset");

bool Function3f5740(Table_3f5740* a_self, const std::uint64_t* a_key);  // compared: 0x3f5740
