// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf8740.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaf8740 Functionaf8740
// CI hash: 0xaf8740 ?Functionaf8740@@YAXPEAUTable_af8740@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_f_o2.cpp:285
// Adapted bodies: Functionaf8740, from src/f4staging/f4blk_141890000_f_o2.cpp (0x14189f8a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_af8740.h"

// Calls Functionaf8650 with the value, pointer50 of the entry at half of packedIndex and firstTarget, and calls it again with secondEntry and secondTarget when secondEntry is set.
void Functionaf8740(Table_af8740* table, float value)
{
    std::uint16_t index = table->packedIndex >> 1;
    Object_af8740* entry = table->entries[index];
    Functionaf8650(table, value, entry->pointer50, table->firstTarget);
    if (table->secondEntry != 0) {
        Functionaf8650(table, value, table->secondEntry, table->secondTarget);
    }
}
