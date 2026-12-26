// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf8740.
// table, value, index, entry, target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Object_af8740, Table_af8740: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// pointer50, unk00, unk98, unkA8, unkE0, unk100, Functionaf8740, Functionaf8650: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// entries: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placed as read from the pinned image, where it differs from the sibling
// secondEntry, firstTarget, secondTarget, packedIndex: GUESS(low) OBSERVED; name chosen here, placed as read from the pinned image, not as in the file named in the .cpp
#pragma once

#include <cstdint>

// What the code uses of Object: pointer50; the unknown members only keep the places.
struct Object_af8740
{
    std::uint64_t unk00[10];  // 00
    void*         pointer50;  // 50
};

// What the code uses of Table: entries, secondEntry, firstTarget and others; the unknown members only keep the places.
struct Table_af8740
{
    std::uint64_t   unk00[18];        // 00
    Object_af8740** entries;          // 90
    std::uint64_t   unk98;            // 98
    void*           secondEntry;         // A0
    std::uint64_t   unkA8[3];         // A8
    char            firstTarget[0x10];   // C0
    char            secondTarget[0x10];  // D0
    std::uint64_t   unkE0[4];         // E0
    std::uint16_t   unk100;           // 100
    std::uint16_t   packedIndex;         // 102
};

void Functionaf8650(Table_af8740* table, float value, void* entry, void* target);  // callee at 0xaf8650

// Calls Functionaf8650 with the value, pointer50 of the entry at half of packedIndex and firstTarget, and calls it again with secondEntry and secondTarget when secondEntry is set.
void Functionaf8740(Table_af8740* table, float value);
