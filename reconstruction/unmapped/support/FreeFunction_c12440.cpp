// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc12440.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc12440 Functionc12440
// CI hash: 0xc12440 ?Functionc12440@@YAPEAUTargetStruct_c12440@@PEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_9_o2.cpp:763
// Adapted bodies: Functionc12440, from src/f4staging/f4blk_140250000_9_o2.cpp (0x140259f70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c12440.h"

// Sets value00, value04 and value08 to 0 and sets only the top bit of value0C, and returns the object. The function at 0xc50a20 does the same on a class of its own; both follow the same sibling function.
TargetStruct_c12440* Functionc12440(TargetStruct_c12440* a_object)
{
    a_object->value00 = 0;
    a_object->value04 = 0;
    a_object->value08 = 0;
    a_object->value0C = static_cast<std::int32_t>(0x80000000);
    return a_object;
}
