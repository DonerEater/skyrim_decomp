// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc12d40 Functionc12d40
// CI hash: 0xc12d40 ?Functionc12d40@@YAXPEAUIntTarget_c12d40@@PEAUIntSource_c12d40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418e0000_4_o2.cpp:40
// Adapted bodies: Functionc12d40, from src/f4staging/f4blk_1418e0000_4_o2.cpp (0x1418e40a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c12d40.h"

// For each index below the count, passes the index and its source value to the callee when the value is not negative.
void Functionc12d40(IntTarget_c12d40* a_target, IntSource_c12d40* a_source)
{
    for (int i = 0; i < a_target->count; ++i) {
        const int value = a_source->holder->data[i];
        if (value >= 0) {
            Calleec125b0(a_target, i, value);
        }
    }
}
