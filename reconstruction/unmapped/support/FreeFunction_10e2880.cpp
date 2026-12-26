// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10e2880.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e2880 Function10e2880
// CI hash: 0x10e2880 ?Function10e2880@@YAPEAUNode_10e2880@@PEAUList_10e2880@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:493
// Adapted bodies: Function10e2880, from src/f4staging/f4blk_141e20000_2_o2.cpp (0x141e229b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10e2880.h"

// Takes the node at the head of the list, makes its next the head, lowers the count and returns the node.
Node_10e2880* Function10e2880(List_10e2880* a_first)
{
    Node_10e2880* first = a_first->head;
    a_first->head = first->next;
    --a_first->count;
    return first;
}
