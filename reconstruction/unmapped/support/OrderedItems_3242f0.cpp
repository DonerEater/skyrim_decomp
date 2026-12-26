// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3242f0 OrderedItems::Move
// CI hash: 0x3242f0 ?Move@OrderedItems@@QEAAXPEAX_N@Z
// Adapted bodies: none
#include "OrderedItems_3242f0.h"

// Makes a_item trade places with the item before it (a_up) or after it, if there is one.
// BUG: a neighbour without an item gets a_item too, and this place keeps it, so the list then has it twice.
void OrderedItems::Move(void* a_item, bool a_up)
{
    if (a_item) {
        bool  found = false;
        Node* previous = nullptr;
        for (Node* node = &first; node && !node->IsEmpty() && !found; node = node->next) {
            if (node->item == a_item) {
                if (a_up) {
                    if (previous) {
                        node->TakeItem(previous);
                        previous->item = a_item;
                    }
                } else if (node->next) {
                    node->TakeItem(node->next);
                    node->next->item = a_item;
                }
                found = true;
            }
            previous = node;
        }
    }
}
