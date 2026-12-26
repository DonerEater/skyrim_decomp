// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf8850.
// owner, value, index, entry, target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Object_af8850, Owner_af8850: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// pointer50, unk00, unk98, unkA8, unkE0, unk100, Functionaf8850, Functionaf87b0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// secondEntry, entries, payload, secondPayload, packedIndex: GUESS(low) OBSERVED; name chosen here, placed as read from the pinned image, not as in the file named in the .cpp
#pragma once

#include <cstdint>

// What the code uses of Object: pointer50; the unknown members only keep the places.
struct Object_af8850
{
    std::uint64_t unk00[10];  // 00
    void*         pointer50;  // 50
};

// What the code uses of Owner: entries, secondEntry, payload, secondPayload and packedIndex; the unknown members only keep the places.
struct Owner_af8850
{
    std::uint64_t   unk00[18];         // 00
    Object_af8850** entries;          // 90
    std::uint64_t   unk98;             // 98
    void*           secondEntry;       // A0
    std::uint64_t   unkA8[3];          // A8
    char            payload[0x10];  // C0
    char            secondPayload[0x10];  // D0
    std::uint64_t   unkE0[4];          // E0
    std::uint16_t   unk100;            // 100
    std::uint16_t   packedIndex;          // 102
};

void Functionaf87b0(void* owner, int value, void* entry, void* target);  // callee at 0xaf87b0

// Calls Functionaf87b0 with the value, pointer50 of the entry at half of packedIndex and payload, and calls it again with secondEntry and secondPayload when secondEntry is set.
void Functionaf8850(Owner_af8850* owner, int value);
