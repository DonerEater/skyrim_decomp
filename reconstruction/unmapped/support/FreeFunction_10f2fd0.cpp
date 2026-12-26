// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10f2fd0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10f2fd0 Function10f2fd0
// CI hash: 0x10f2fd0 ?Function10f2fd0@@YAPEAUObject3_10f2fd0@@PEAUObject_10f2fd0@@PEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_8_o2.cpp:91
// Adapted bodies: Function10f2fd0, from src/f4staging/f4blk_141810000_8_o2.cpp (0x141818c90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10f2fd0.h"

// Sets value00 of apArg2 to 1 when value1C4 behind pointer10 of apArg1 is not 0 and value1C5 is 0, otherwise to 0, and returns apArg2.
Object3_10f2fd0* Function10f2fd0(Object_10f2fd0* apArg1, Object3_10f2fd0* apArg2)
{
    if (apArg1->pointer10->value1C4 != 0) {
        if (apArg1->pointer10->value1C5 == 0) {
            apArg2->value00 = 1;
            return apArg2;
        }
    }
    apArg2->value00 = 0;
    return apArg2;
}
