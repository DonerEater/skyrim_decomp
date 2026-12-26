// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc50a40.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc50a40 Functionc50a40
// CI hash: 0xc50a40 ?Functionc50a40@@YAPEAUTargetStruct_c50a40@@PEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_9_o2.cpp:763
// Adapted bodies: Functionc50a40, from src/f4staging/f4blk_140250000_9_o2.cpp (0x140259f70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c50a40.h"

// Sets value00, value04 and value08 to 0 and sets only the top bit of value0C, and returns the object.
TargetStruct_c50a40* Functionc50a40(TargetStruct_c50a40* a_object)
{
    a_object->value00 = 0;
    a_object->value04 = 0;
    a_object->value08 = 0;
    a_object->value0C = 0x80000000u;
    return a_object;
}
