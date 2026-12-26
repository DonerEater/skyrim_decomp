// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbc44b0.
// out, n, p: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// SmallBufferArray_bc44b0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// flags, data: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// a_first, inlineData, unk04, Functionbc44b0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// index: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placed as read from the pinned image, where it differs from the sibling
#pragma once

#include <cstddef>
#include <cstdint>

// What the code uses of SmallBufferArray: flags, data and index; the unknown members only keep the places.
struct SmallBufferArray_bc44b0
{
    std::uint32_t flags;  // 00
    std::uint32_t unk04;  // 04
    union  // 08
    {
        char* data;
        char  inlineData[8];
    };
    std::uint32_t index;  // 10
};

// Writes 0 to out when index is 0; otherwise writes the address that lies index elements of size 8 past the first one, which is in inlineData when the top bit of flags is set and where data points otherwise. Returns out.
void** Functionbc44b0(SmallBufferArray_bc44b0* a_first, void** out);
