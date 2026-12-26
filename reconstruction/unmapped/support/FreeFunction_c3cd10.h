// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc3cd10.
// Layout of Entry_c3cd10: OBSERVED; its size as the pinned image has it
// Functionc3cd10: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Functionca15f0, Functionca16d0, Owner_c3cd10, Entry_c3cd10, entries, count, offset, unk00, unk18, entry, data, i, a_first, a_second, a_third: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// An entry: offset is used to find its data; the other members only keep the places.
struct Entry_c3cd10
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t offset;       // 14
    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(Entry_c3cd10) == 0x30, "Entry_c3cd10 size");

// What the code uses of the owner: the entries and their count; the other bytes only keep the places.
struct Owner_c3cd10
{
    std::uint8_t  unk00[0x18];  // 00
    Entry_c3cd10* entries;      // 18
    std::int32_t  count;        // 20
};

void Functionca15f0(Entry_c3cd10*, std::uint8_t*, std::uint64_t);  // callee at 0xca15f0
void Functionca16d0(Entry_c3cd10*, std::uint8_t*, std::uint64_t);  // callee at 0xca16d0

// For each entry below the count, calls Functionca15f0 with the second argument and then Functionca16d0 with the third, both with the entry and the address its offset gives from the start of the owner.
void Functionc3cd10(Owner_c3cd10* a_first, std::uint64_t a_second, std::uint64_t a_third);
