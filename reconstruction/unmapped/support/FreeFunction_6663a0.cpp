// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function6663a0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6663a0 Function6663a0
// CI hash: 0x6663a0 ?Function6663a0@@YA_NPEAUBitset_6663a0@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:931
// Adapted bodies: Function6663a0, from src/f4staging/f4blk_140d50000_6_o2.cpp (0x140d56bf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_6663a0.h"

// Tells whether the bit at index is set in the words of the bitset, 32 bits to a word.
bool Function6663a0(Bitset_6663a0* bitset, int index)
{
    int wordIndex = (int)((std::uint32_t)index >> 5);
    int bitIndex = (int)(index - ((std::uint32_t)wordIndex << 5));
    return (bitset->words[wordIndex] & (1 << bitIndex)) != 0;
}
