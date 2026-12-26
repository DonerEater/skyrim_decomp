// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbfc6b0.
// Functionbfc6b0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Table_bfc6b0, entries, unk00, a_first, a_second, a_third: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of the table: the pointer to its entries; the other members only keep its place.
struct Table_bfc6b0
{
    std::uint64_t unk00[2];  // 00
    std::int16_t* entries;   // 10
};

// Writes the second number into the entry of the first and the first into the entry of the second.
void Functionbfc6b0(Table_bfc6b0* a_first, std::int16_t a_second, std::int16_t a_third);
