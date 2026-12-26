// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbfc6b0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbfc6b0 Functionbfc6b0
// CI hash: 0xbfc6b0 ?Functionbfc6b0@@YAXPEAUTable_bfc6b0@@FF@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_7_o2.cpp:88
// Adapted bodies: Functionbfc6b0, from src/f4staging/f4blk_141980000_7_o2.cpp (0x141987660) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bfc6b0.h"

// Writes the second number into the entry of the first and the first into the entry of the second.
void Functionbfc6b0(Table_bfc6b0* a_first, std::int16_t a_second, std::int16_t a_third)
{
    a_first->entries[a_second] = a_third;
    a_first->entries[a_third] = a_second;
}
