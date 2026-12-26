// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc50a20.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc50a20 Functionc50a20
// CI hash: 0xc50a20 ?Functionc50a20@@YAPEAUTargetStruct_c50a20@@PEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_9_o2.cpp:763
// Adapted bodies: Functionc50a20, from src/f4staging/f4blk_140250000_9_o2.cpp (0x140259f70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c50a20.h"

// Sets value00, value04 and value08 to 0 and sets only the top bit of value0C, and returns the object. The function at 0xc12440 does the same on a class of its own; both follow the same sibling function.
TargetStruct_c50a20* Functionc50a20(TargetStruct_c50a20* a_object)
{
    a_object->value00 = 0;
    a_object->value04 = 0;
    a_object->value08 = 0;
    a_object->value0C = 0x80000000u;
    return a_object;
}
