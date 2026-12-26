// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkFloatParseUtil_cc1ba0.h and unmapped/support/FreeFunction_202480.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb329d0 Functionb329d0
// CI hash: 0xb329d0 ?Functionb329d0@@YAXPEAVNode_b329d0@@PEAVhkStringBuf@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_7_o2.cpp:432
// Adapted bodies: Functionb329d0, from src/f4staging/f4blk_141ef0000_7_o2.cpp (0x141ef7ab0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b329d0.h"

// Handles the child first, then appends a fixed text and the node's own text to the target.
void Functionb329d0(Node_b329d0* node, hkStringBuf* target)
{
    Node_b329d0* child = node->Unk_09();
    if (child != 0) {
        Functionb329d0(child, target);
    }

    hkStringBuf buffer;
    const char* text = node->Unk_04(buffer);
    *target += g_text19bb100;
    *target += text;
}
