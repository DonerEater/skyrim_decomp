// Source exposure: mixed (AutoMemContext.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function53c5a0, Key53c5a0, Table53c5a0, Table53c5a0::Erase53c990, Owner53c5a0, kind, value, unk00, capacity, freeCount, lastFree, unk10, unk18, entries, unk28, unk000, tables, key, a_key, a_owner, i, kTableContext: GUESS(low) STANDIN; original names are unknown
// AutoMemContext: labelled in bscore/AutoMemContext.h
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct Key53c5a0
{
    std::uint32_t kind;   // 00
    std::uint64_t value;  // 08
};
static_assert(offsetof(Key53c5a0, value) == 0x08, "Key53c5a0::value offset");

struct Table53c5a0
{
    void Erase53c990(const Key53c5a0& a_key);  // callee at 0x53c990

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20
    std::uint64_t unk28;      // 28
};
static_assert(sizeof(Table53c5a0) == 0x30, "Table53c5a0 size");

struct Owner53c5a0
{
    std::uint8_t unk000[0x120];  // 000
    Table53c5a0  tables[2];      // 120
};
static_assert(offsetof(Owner53c5a0, tables) == 0x120, "Owner53c5a0::tables offset");

std::uint32_t Function53c5a0(const Key53c5a0& a_key, Owner53c5a0* a_owner);  // compared: 0x53c5a0
