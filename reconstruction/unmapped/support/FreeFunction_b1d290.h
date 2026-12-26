// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionb1d290.
// Functionb1d290: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// List_b1d290, entries, a_first, a_second: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of the list: the pointer to its entries.
struct List_b1d290
{
    std::uint64_t* entries;  // 00
};

// Returns the entry at the index in the list the first pointer leads to, with its lowest bit cleared.
std::uint64_t Functionb1d290(List_b1d290** a_first, int a_second);
