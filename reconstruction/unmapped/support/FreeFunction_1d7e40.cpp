// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1d7e40.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1d7e40 Function1d7e40
// CI hash: 0x1d7e40 ?Function1d7e40@@YAXPEAUStateFlags_1d7e40@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_0_o2.cpp:29
// Adapted bodies: Function1d7e40, from src/f4staging/f4blk_140140000_0_o2.cpp (0x140140530) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1d7e40.h"

// Clears the two lowest bits of the flags and then sets the lowest one when state is 1.
void Function1d7e40(StateFlags_1d7e40* a_object, int state)
{
    a_object->flags &= 0xFC;
    switch (state) {
    case 1:
        a_object->flags |= 1;
        break;
    default:
        break;
    }
}
