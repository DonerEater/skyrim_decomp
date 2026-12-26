// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1106a00.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1106a00 Function1106a00
// CI hash: 0x1106a00 ?Function1106a00@@YAXPEAUOwner_1106a00@@PEBUSource_1106a00@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_6_o2.cpp:113
// Adapted bodies: Function1106a00, from src/f4staging/f4blk_141f40000_6_o2.cpp (0x141f46f40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1106a00.h"

// Copies value10 of the source into the owner's flag, then calls Unk_08 of each listener below the count with the owner and value10.
void Function1106a00(Owner_1106a00* a_first, const Source_1106a00* a_second)
{
    a_first->flag = a_second->value10;
    for (int i = 0; i < a_first->count; ++i) {
        a_first->listeners[i]->Unk_08(a_first, a_second->value10);
    }
}
