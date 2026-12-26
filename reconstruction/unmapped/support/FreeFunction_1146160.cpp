// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1146160.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1146160 Function1146160
// CI hash: 0x1146160 ?Function1146160@@YAXPEAUOwner_1146160@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_d_o2.cpp:109
// Adapted bodies: Function1146160, from src/f4staging/f4blk_141940000_d_o2.cpp (0x14194d8b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1146160.h"

// For each node in the list from head, writes its flags, with bits 24 to 29 also set, to value of targetA, targetB and targetC.
void Function1146160(Owner_1146160* owner)
{
    Node_1146160* node = owner->head;
    while (node != 0) {
        node->targetA->value = node->flags | 0x3f000000;
        node->targetB->value = node->flags | 0x3f000000;
        node->targetC->value = node->flags | 0x3f000000;
        node = node->next;
    }
}
