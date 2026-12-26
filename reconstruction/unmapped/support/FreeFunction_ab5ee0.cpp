// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionab5ee0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xab5ee0 Functionab5ee0
// CI hash: 0xab5ee0 ?Functionab5ee0@@YAXPEAUTable_ab5ee0@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_9_o2.cpp:273
// Adapted bodies: Functionab5ee0, from src/f4staging/f4blk_1417c0000_9_o2.cpp (0x1417c92d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ab5ee0.h"

// Takes the first of 8, 16, 32 and so on that is at least twice requested and passes the table and that capacity to Functionab5f10 when it is above the table's count plus 1. The function at 0xabf940 has the same body with another callee; both follow the same sibling function.
void Functionab5ee0(Table_ab5ee0* table, int requested)
{
    int needed = requested + requested;
    int capacity = 8;
    while (capacity < needed) {
        capacity += capacity;
    }
    if (capacity > table->count + 1) {
        return Functionab5f10(table, capacity);
    }
}
