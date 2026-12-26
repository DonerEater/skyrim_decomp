// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione701d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_e701d0
{
    std::uint64_t a00;   // 00
    std::uint16_t b08;   // 08
    std::uint8_t  c0A;   // 0A
    std::uint8_t  d0B;   // 0B
    std::uint8_t  e0C;   // 0C
    std::uint8_t  unk0D; // 0D
    std::uint16_t unk0E; // 0E
};
static_assert(sizeof(Key_e701d0) == 0x10, "Key_e701d0 size");

struct Entry_e701d0
{
    std::int64_t  next00;     // 00
    std::uint64_t hashIdx08;  // 08
    Key_e701d0    key10;      // 10
    std::uint64_t data20;     // 20
};
static_assert(sizeof(Entry_e701d0) == 0x28, "Entry_e701d0 size");

struct Table_e701d0
{
    std::uint64_t size00;       // 00
    std::uint64_t sizeMask08;   // 08
    Entry_e701d0  entries10[1]; // 10
};
static_assert(offsetof(Table_e701d0, entries10) == 0x10, "Table_e701d0::entries10 offset");

struct HashSet_e701d0
{
    Table_e701d0* table00;  // 00
};

void Functione701d0(HashSet_e701d0* a_self, const Key_e701d0* a_key);  // compared: 0xe701d0
