// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf01050, FixedString_f01050, Entry_f01050, Table_f01050, Hash64_ce25f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_f01050
{
    ~FixedString_f01050();

    const char* data;
};
static_assert(sizeof(FixedString_f01050) == 0x08, "FixedString_f01050 size");

struct Entry_f01050
{
    FixedString_f01050 key;
    std::uint64_t      value;
    Entry_f01050*      next;
};
static_assert(offsetof(Entry_f01050, value) == 0x08, "Entry_f01050::value offset");
static_assert(offsetof(Entry_f01050, next) == 0x10, "Entry_f01050::next offset");
static_assert(sizeof(Entry_f01050) == 0x18, "Entry_f01050 size");

struct Table_f01050
{
    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity0C;
    std::uint32_t freeCount10;
    std::uint32_t unk14;
    Entry_f01050* sentinel18;
    std::uint64_t unk20;
    Entry_f01050* entries28;
};
static_assert(offsetof(Table_f01050, capacity0C) == 0x0C, "Table_f01050::capacity0C offset");
static_assert(offsetof(Table_f01050, freeCount10) == 0x10, "Table_f01050::freeCount10 offset");
static_assert(offsetof(Table_f01050, sentinel18) == 0x18, "Table_f01050::sentinel18 offset");
static_assert(offsetof(Table_f01050, entries28) == 0x28, "Table_f01050::entries28 offset");

void Hash64_ce25f0(std::uint32_t& a_outHash, const char* a_value);

bool Functionf01050(Table_f01050* a_self, const FixedString_f01050* a_key, std::uint64_t* a_outValue);  // compared: 0xf01050
