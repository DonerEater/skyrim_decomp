// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionff3b40, Table_ff3b40, Entry_ff3b40, FixedStr_ff3b40, HashKey_ff3b40, ReleaseStr_ff3b40: GUESS(low)
#pragma once

#include <cstdint>

struct FixedStr_ff3b40
{
    const char* data00;  // 00
};
static_assert(sizeof(FixedStr_ff3b40) == 0x08, "FixedStr_ff3b40 size");

struct Entry_ff3b40
{
    FixedStr_ff3b40 key00;    // 00
    std::uint64_t   value08;  // 08
    Entry_ff3b40*   next10;   // 10
};
static_assert(sizeof(Entry_ff3b40) == 0x18, "Entry_ff3b40 size");

struct Table_ff3b40
{
    std::uint64_t header00;     // 00
    std::uint64_t reserved08;   // 08
    std::uint64_t reserved10;   // 10
    std::uint64_t reserved18;   // 18
    std::uint32_t flags20;      // 20
    std::uint32_t capacity24;   // 24
    std::uint32_t freeCount28;  // 28
    std::uint32_t lastFree2C;   // 2C
    Entry_ff3b40* sentinel30;   // 30
    std::uint64_t alloc38;      // 38
    Entry_ff3b40* entries40;    // 40
};
static_assert(sizeof(Table_ff3b40) == 0x48, "Table_ff3b40 size");

void HashKey_ff3b40(std::uint32_t* a_outHash, const char* a_value);
void ReleaseStr_ff3b40(FixedStr_ff3b40* a_str);

bool Functionff3b40(Table_ff3b40* a_self, const FixedStr_ff3b40& a_key);
