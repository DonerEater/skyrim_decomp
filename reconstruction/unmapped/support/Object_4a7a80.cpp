// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_4a7a80::Function4a7a80.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a7a80 Object_4a7a80::Function4a7a80
// CI hash: 0x4a7a80 ?Function4a7a80@Object_4a7a80@@QEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_o2.cpp:343
// Adapted bodies: Object_4a7a80::Function4a7a80, from src/f4staging/f4blk_140720000_c_o2.cpp (0x14072c490) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_4a7a80.h"

// Sets value to v when bit 2 of flags is clear.
void Object_4a7a80::Function4a7a80(float v)
{
    if (!IsBit2()) {
        value = v;
    }
}
