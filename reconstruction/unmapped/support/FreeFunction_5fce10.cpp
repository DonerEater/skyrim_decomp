// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x5fce10 Function5fce10
#include "FreeFunction_5fce10.h"

// Allocates a list node holding a_item and appends it to the singly-linked list at a_listHead.
void Function5fce10(std::shared_ptr<void> a_item, Node_5fce10** a_listHead)
{
    Node_5fce10* const node = new Node_5fce10(a_item);
    Node_5fce10*       cur = *a_listHead;
    if (cur == nullptr) {
        *a_listHead = node;
    } else {
        while (cur->next != nullptr) {
            cur = cur->next;
        }
        cur->next = node;
    }
}
