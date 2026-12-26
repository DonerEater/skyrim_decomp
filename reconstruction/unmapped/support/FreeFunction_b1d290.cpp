// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionb1d290.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb1d290 Functionb1d290
// CI hash: 0xb1d290 ?Functionb1d290@@YA_KPEAPEAUList_b1d290@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f20000_b_o2.cpp:82
// Adapted bodies: Functionb1d290, from src/f4staging/f4blk_141f20000_b_o2.cpp (0x141f2b0d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b1d290.h"

// Returns the entry at the index in the list the first pointer leads to, with its lowest bit cleared.
std::uint64_t Functionb1d290(List_b1d290** a_first, int a_second)
{
    return (*a_first)->entries[a_second] & ~static_cast<std::uint64_t>(1);
}
