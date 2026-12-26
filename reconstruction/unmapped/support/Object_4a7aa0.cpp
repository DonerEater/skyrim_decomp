// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_4a7aa0::Function4a7aa0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a7aa0 Object_4a7aa0::Function4a7aa0
// CI hash: 0x4a7aa0 ?Function4a7aa0@Object_4a7aa0@@QEAAXPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_o2.cpp:364
// Adapted bodies: Object_4a7aa0::Function4a7aa0, from src/f4staging/f4blk_140720000_c_o2.cpp (0x14072c4b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_4a7aa0.h"

// Sets object to value when bit 2 of flags is set.
void Object_4a7aa0::Function4a7aa0(void* value)
{
    if (IsBit2()) {
        object = value;
    }
}
