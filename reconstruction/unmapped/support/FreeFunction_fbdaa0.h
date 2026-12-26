// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionfbdaa0.
// index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; placement of entries and valueBC as the pinned image has them
// Functionfbdaa0, Cls_fbdaa0, Entry_fbdaa0, entries, valueBC, a_object, unk00, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unkB0, unkB8: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cfloat>
#include <cstdint>

// An entry of the list; unk00 and unk24 only keep the places.
struct Entry_fbdaa0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    float         unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(Entry_fbdaa0) == 0x28, "Entry_fbdaa0 size");

// What the code uses of the owner: entries and valueBC; the other members only keep the places.
struct Cls_fbdaa0
{
    std::uint64_t unk00[21];  // 00
    Entry_fbdaa0* entries;    // A8
    std::uint64_t unkB0;      // B0
    std::uint32_t unkB8;      // B8
    std::uint16_t valueBC;    // BC
};

// Resets the entry at the index: two members to 0, the next to valueBC, one to all bits set, two more to 0 and the float to minus FLT_MAX.
void Functionfbdaa0(Cls_fbdaa0* a_object, std::uint16_t index);
