// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9f6180, Entry_9f6180, Table_9f6180, HashKey_ce25f0, DestroyEntry_9f1190, a_self, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_9f6180;

void HashKey_ce25f0(std::uint32_t& a_hashOut, std::uint64_t a_key);
void DestroyEntry_9f1190(Entry_9f6180* a_entry);

struct Entry_9f6180
{
    std::uint64_t key;
    std::uint64_t value;
    Entry_9f6180* next;
};
static_assert(sizeof(Entry_9f6180) == 0x18, "Entry_9f6180 size");

struct Table_9f6180
{
    std::uint8_t  unk00[0x0C];
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t unk14;
    Entry_9f6180* sentinel;
    std::uint64_t unk20;
    Entry_9f6180* entries;
};
static_assert(offsetof(Table_9f6180, capacity) == 0x0C, "Table_9f6180::capacity offset");
static_assert(offsetof(Table_9f6180, freeCount) == 0x10, "Table_9f6180::freeCount offset");
static_assert(offsetof(Table_9f6180, sentinel) == 0x18, "Table_9f6180::sentinel offset");
static_assert(offsetof(Table_9f6180, entries) == 0x28, "Table_9f6180::entries offset");

bool Function9f6180(Table_9f6180* a_self, const std::uint64_t* a_key);  // compared: 0x9f6180
