// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10e28c0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e28c0 Function10e28c0
// CI hash: 0x10e28c0 ?Function10e28c0@@YAXPEAUList_10e28c0@@PEAUNode_10e28c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:523
// Adapted bodies: Function10e28c0, from src/f4staging/f4blk_141e20000_2_o2.cpp (0x141e229f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10e28c0.h"

// Takes the node out of the list: empties head and tail when the node's next is the node itself; otherwise clears tail when it was the node, moves head to the next node when head was the node, and joins the two neighbours. Then clears the node's links, takes its size off totalSize and lowers total18 by 0x2000.
void Function10e28c0(List_10e28c0* a_object, Node_10e28c0* node)
{
    Node_10e28c0* next = node->next;
    if (next == node) {
        a_object->head = nullptr;
        a_object->tail = nullptr;
    } else {
        // NOTE: original clears tail, rather than moving it, when the node was the tail.
        if (node == a_object->tail) {
            a_object->tail = nullptr;
        }
        if (node == a_object->head) {
            a_object->head = next;
        }
        next->prev = node->prev;
        node->prev->next = next;
    }
    std::uint32_t size = node->size;
    node->next = nullptr;
    node->prev = nullptr;
    a_object->totalSize -= size;
    a_object->total18 += 0xFFFFE000U;
}
