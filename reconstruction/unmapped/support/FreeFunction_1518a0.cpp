// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of bscore/BSTableCurve_1007700.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1518a0 Function1518a0
// CI hash: 0x1518a0 ?Function1518a0@@YAMPEAUEntryList_1518a0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_f2.cpp:7
// Adapted bodies: Function1518a0, from src/f4staging/f4blk_140070000_8_f2.cpp (0x140078ef0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1518a0.h"

// Sums the values of the entries whose owner does not have bit 0 of its flags set and returns the sum rounded down,
// or 0 when the sum is negative.
float Function1518a0(EntryList_1518a0* list)
{
    float total = 0.0f;
    for (std::uint32_t i = 0; i < list->count; ++i) {
        if ((list->items[i]->owner->flags & 1) == 0) {
            total += list->items[i]->value;
        }
    }
    if (total < 0.0f) {
        return 0.0f;
    }
    return FloorOf(total);
}
