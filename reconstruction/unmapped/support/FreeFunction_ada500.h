// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionada500.
// array, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// items, count: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// HandleArray_ada500: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, Functionada500: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of HandleArray: items and count; the unknown members only keep the places.
struct HandleArray_ada500
{
    std::uint64_t  unk00[8];  // 00
    std::uint64_t* items;     // 40
    std::int32_t   count;     // 48
};

// Returns 0 when index is negative or not below count; otherwise returns the item at index with its lowest bit cleared.
std::uint64_t Functionada500(const HandleArray_ada500* array, std::int32_t index);
