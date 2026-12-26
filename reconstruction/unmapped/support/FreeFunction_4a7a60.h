// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function4a7a60.
// Function4a7a60: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Object_4a7a60, flags, bit, a_first, value08, flags30, unk00, unk10: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of the object: value08 and flags30; the other members only keep the places.
struct Object_4a7a60
{
    std::uint64_t unk00;      // 00
    std::uint64_t value08;    // 08
    std::uint64_t unk10[4];   // 10
    std::int8_t   flags30;    // 30
};

// Returns value08 of the object when bit mask 0x4 of its flags30 is set, otherwise 0.
std::uint64_t Function4a7a60(const Object_4a7a60* a_first);
