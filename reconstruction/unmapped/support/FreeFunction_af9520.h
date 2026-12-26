// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf9520.
// arg, index, element: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Object_af9520: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// a_object, unk00, unk98, unk100, Functionaf9520, Functionaf3f80: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// elements, flags: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placed as read from the pinned image, where it differs from the sibling
#pragma once

#include <cstdint>

// What the code uses of Object: elements and flags; the unknown members only keep the places.
struct Object_af9520
{
    std::uint64_t unk00[18];  // 00
    void**        elements;   // 90
    std::uint64_t unk98[13];  // 98
    std::uint16_t unk100;     // 100
    std::uint16_t flags;      // 102
};

void Functionaf3f80(void* element, void* arg, Object_af9520* a_object);  // callee at 0xaf3f80

// Does nothing when the lowest bit of flags is set; otherwise calls Functionaf3f80 with the element at half of flags, arg and the object, then sets that bit.
void Functionaf9520(Object_af9520* a_object, void* arg);
