// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10e4be0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e4be0 Function10e4be0
// CI hash: 0x10e4be0 ?Function10e4be0@@YAHPEAX0PEBX0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_0_o2.cpp:729
// Adapted bodies: Function10e4be0, from src/f4staging/f4blk_141dd0000_0_o2.cpp (0x141dd0b40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10e4be0.h"

// Copies a block of 0x100 from source to destination and returns 0; the first two arguments are not used.
int Function10e4be0(void* unused1, void* unused2, const void* source, void* destination)
{
    std::memcpy(destination, source, 0x100);
    return 0;
}
