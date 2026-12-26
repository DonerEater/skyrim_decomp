// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x126bc0 Function126bc0
#include "FreeFunction_126bc0.h"

// Delete every node of the list and leave it empty.
void Function126bc0(List_126bc0& list)
{
    Node_126bc0* node = list.head;
    while (node) {
        Node_126bc0* next = node->next;
        delete node;
        node = next;
    }
    list.head = nullptr;
}
