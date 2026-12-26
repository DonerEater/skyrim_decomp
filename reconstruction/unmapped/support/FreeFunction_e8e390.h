// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione8e390.
// first, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Object_e8e390: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// number0C, number10, unk00, unk08, Functione8e390: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Object: number0C and number10; the unknown members only keep the places.
struct Object_e8e390
{
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    float         number0C;  // 0C
    float         number10;  // 10
};

// Tells whether first comes before second: by number0C from low to high, and by number10 when number0C is equal.
bool Functione8e390(Object_e8e390* first, Object_e8e390* second);
