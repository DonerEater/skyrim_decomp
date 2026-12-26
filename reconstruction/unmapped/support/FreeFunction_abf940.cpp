// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionabf940.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabf940 Functionabf940
// CI hash: 0xabf940 ?Functionabf940@@YAXPEAUTable_abf940@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_9_o2.cpp:273
// Adapted bodies: Functionabf940, from src/f4staging/f4blk_1417c0000_9_o2.cpp (0x1417c92d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_abf940.h"

// Takes the first of 8, 16, 32 and so on that is at least twice requested and passes the table and that capacity to Functionabf970 when it is above the table's count plus 1. The function at 0xab5ee0 has the same body with another callee; both follow the same sibling function.
void Functionabf940(Table_abf940* table, int requested)
{
    int needed = requested + requested;
    int capacity = 8;
    while (capacity < needed) {
        capacity += capacity;
    }
    if (capacity > table->count + 1) {
        return Functionabf970(table, capacity);
    }
}
