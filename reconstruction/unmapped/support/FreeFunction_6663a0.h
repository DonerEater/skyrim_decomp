// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function6663a0.
// bitset, index, wordIndex, bitIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// words: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Bitset_6663a0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, Function6663a0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Bitset: words; the unknown members only keep the places.
struct Bitset_6663a0
{
    std::uint64_t unk00;     // 00
    std::uint32_t words[1];  // 08
};

// Tells whether the bit at index is set in the words of the bitset, 32 bits to a word.
bool Function6663a0(Bitset_6663a0* bitset, int index);
