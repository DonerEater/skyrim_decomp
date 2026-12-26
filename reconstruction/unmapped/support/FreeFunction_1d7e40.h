// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1d7e40.
// state: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// StateFlags_1d7e40: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// flags: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// a_object, unk00, Function1d7e40: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of StateFlags: flags; the unknown members only keep the places.
struct StateFlags_1d7e40
{
    std::uint64_t unk00;  // 00
    std::uint8_t  flags;  // 08
};

// Clears the two lowest bits of the flags and then sets the lowest one when state is 1.
void Function1d7e40(StateFlags_1d7e40* a_object, int state);
