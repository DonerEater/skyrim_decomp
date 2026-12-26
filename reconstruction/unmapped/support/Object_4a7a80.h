// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_4a7a80::Function4a7a80.
// v: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// IsBit2, value, flags: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object_4a7a80: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, unk0C, unk10, Object_4a7a80::Function4a7a80: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Object: value and flags; the unknown members only keep the places.
struct Object_4a7a80
{
    void Function4a7a80(float value);
    // Tells whether bit 2 of flags is set.
    bool IsBit2() const
    {
        return (((std::uint32_t)flags >> 2) & 1) ? true : false;
    }

    std::uint64_t unk00;     // 00
    float         value;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10[4];  // 10
    char          flags;     // 30
};
