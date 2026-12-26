// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function772010, ScatterEntry_772010, ScatterTable_772010, HashKey_772010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScatterEntry_772010
{
    std::uint64_t key;          // 00
    std::uint64_t value;        // 08
    ScatterEntry_772010* next;  // 10
};
static_assert(sizeof(ScatterEntry_772010) == 0x18, "ScatterEntry_772010 size");

struct ScatterTable_772010
{
    std::uint8_t unk00[0x0C];       // 00
    std::uint32_t capacity;         // 0C
    std::uint32_t freeCount;        // 10
    std::uint32_t unk14;            // 14
    ScatterEntry_772010* sentinel;  // 18
    std::uint64_t unk20;            // 20
    ScatterEntry_772010* entries;   // 28
};
static_assert(offsetof(ScatterTable_772010, capacity) == 0x0C, "ScatterTable_772010::capacity offset");
static_assert(offsetof(ScatterTable_772010, freeCount) == 0x10, "ScatterTable_772010::freeCount offset");
static_assert(offsetof(ScatterTable_772010, sentinel) == 0x18, "ScatterTable_772010::sentinel offset");
static_assert(offsetof(ScatterTable_772010, entries) == 0x28, "ScatterTable_772010::entries offset");

void HashKey_772010(std::uint32_t& a_hash, std::uint64_t a_key);

bool Function772010(ScatterTable_772010* a_table, const std::uint64_t& a_key);  // compared: 0x772010
