// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf9520.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaf9520 Functionaf9520
// CI hash: 0xaf9520 ?Functionaf9520@@YAXPEAUObject_af9520@@PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418a0000_0_o2.cpp:287
// Adapted bodies: Functionaf9520, from src/f4staging/f4blk_1418a0000_0_o2.cpp (0x1418a0960) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_af9520.h"

// Does nothing when the lowest bit of flags is set; otherwise calls Functionaf3f80 with the element at half of flags, arg and the object, then sets that bit.
void Functionaf9520(Object_af9520* a_object, void* arg)
{
    std::uint16_t flags = a_object->flags;
    if (flags & 1) {
        return;
    }
    void** elements = a_object->elements;
    std::uint64_t index = flags;
    Functionaf3f80(elements[index >> 1], arg, a_object);
    a_object->flags |= 1;
}
