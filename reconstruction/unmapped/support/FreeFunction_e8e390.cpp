// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functione8e390.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe8e390 Functione8e390
// CI hash: 0xe8e390 ?Functione8e390@@YA_NPEAUObject_e8e390@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142370000_7_o2.cpp:250
// Adapted bodies: Functione8e390, from src/f4staging/f4blk_142370000_7_o2.cpp (0x1423773e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e8e390.h"

// Tells whether first comes before second: by number0C from low to high, and by number10 when number0C is equal.
bool Functione8e390(Object_e8e390* first, Object_e8e390* second)
{
    if (first->number0C != second->number0C) {
        return second->number0C > first->number0C;
    }
    return first->number10 < second->number10;
}
