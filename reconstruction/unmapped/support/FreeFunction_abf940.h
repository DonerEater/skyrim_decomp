// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionabf940.
// table, requested, needed, capacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// count: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Table_abf940: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, unk08, Functionabf940, Functionabf970: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Table: count; the unknown members only keep the places.
struct Table_abf940
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    int           count;  // 0C
};

void Functionabf970(void* table, int capacity);  // callee at 0xabf970

// Takes the first of 8, 16, 32 and so on that is at least twice requested and passes the table and that capacity to Functionabf970 when it is above the table's count plus 1.
void Functionabf940(Table_abf940* table, int requested);
