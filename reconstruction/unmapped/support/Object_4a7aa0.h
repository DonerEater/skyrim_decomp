// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_4a7aa0::Function4a7aa0.
// IsBit2, object, flags, value: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object_4a7aa0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, unk10, Object_4a7aa0::Function4a7aa0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Object: object and flags; the unknown members only keep the places.
struct Object_4a7aa0
{
    void Function4a7aa0(void* value);
    // Tells whether bit 2 of flags is set.
    bool IsBit2() const
    {
        return (((std::uint32_t)flags >> 2) & 1) ? true : false;
    }

    std::uint64_t unk00;     // 00
    void*         object;    // 08
    std::uint64_t unk10[4];  // 10
    char          flags;     // 30
};
