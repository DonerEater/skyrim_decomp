// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function78f360, a_table, kEntryCount, kNoEntry, best, smallest, i: GUESS(low)
// Table78f360, Entry78f360, unk00, entries, value, unk04, unk08: GUESS(low) STANDIN; a block of eighteen records whose first number is compared; the class is unknown
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

constexpr std::int32_t kEntryCount = 18;
constexpr std::int32_t kNoEntry = kEntryCount;

// One record; only its first number is read.
struct Entry78f360
{
    float value;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct Table78f360
{
    std::uint8_t unk00[0xC];            // 00
    Entry78f360 entries[kEntryCount];  // 0C
};

std::int32_t Function78f360(const Table78f360* a_table);  // compared: 0x78f360
