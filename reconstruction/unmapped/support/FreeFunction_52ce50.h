// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unmapped/support/FreeFunction_52cdb0 (0x52cdb0); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction52ce50, Entry52ce50, Table52ce50, unk00, unk14, unk38, unk40, unk48, a_table, a_query: GUESS(low) STANDIN; the owner is not identified, only the members the search reads are named
// kTolerance52ce50, entry, i: GUESS(low)
// Values52cdb0: from unmapped/support/FreeFunction_52cdb0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_52cdb0.h"

// How far each of the four numbers may be from the wanted one.
constexpr float kTolerance52ce50 = 0.01f;

// One entry of the table. The merged Entry52cdb0 has its four numbers at 0x10, this one at 0x14.
struct Entry52ce50
{
    std::uint8_t  unk00[0x14];  // 00
    Values52cdb0  unk14;        // 14
};
static_assert(offsetof(Entry52ce50, unk14) == 0x14, "Entry52ce50::unk14 offset");

// The owner of the table: an array of entry pointers and the number of entries.
struct Table52ce50
{
    std::uint8_t   unk00[0x38];  // 00
    Entry52ce50**  unk38;        // 38
    std::uint64_t  unk40;        // 40
    std::uint32_t  unk48;        // 48
};
static_assert(offsetof(Table52ce50, unk38) == 0x38, "Table52ce50::unk38 offset");
static_assert(offsetof(Table52ce50, unk48) == 0x48, "Table52ce50::unk48 offset");

// Returns the first entry whose four numbers are all within 0.01 of the wanted ones, or null.
Entry52ce50* FreeFunction52ce50(const Table52ce50* a_table, const Values52cdb0* a_query);  // compared: 0x52ce50
