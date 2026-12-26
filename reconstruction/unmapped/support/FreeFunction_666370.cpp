// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function666370.
// 0x666370 Function666370
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:931
// Adapted bodies: Function666370, adapted from Function6663a0 in src/f4staging/f4blk_140d50000_6_o2.cpp (0x140d56bf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_666370.h"

bool Function666370(Bitset_6663a0* bitset, int x, int y)
{
    int index = (y << 4) + x;
    int wordIndex = (int)((std::uint32_t)index >> 5);
    int bitIndex = (int)(index - ((std::uint32_t)wordIndex << 5));
    return (bitset->words[wordIndex] & (1 << bitIndex)) != 0;
}
