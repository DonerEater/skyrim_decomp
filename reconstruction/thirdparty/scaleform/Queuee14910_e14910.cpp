// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/FreeFunction_e14990.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xe14910 Queuee14910::Functione14910
// Adapted bodies: none
#include "Queuee14910_e14910.h"

// Takes the first node out of the list and returns it, or null when the list is empty.
ListNode_e14990* Queuee14910::Functione14910()
{
    ListNode_e14990* const node = first;
    if (node) {
        ListNode_e14990* const next = node->next_08;
        if (next) {
            first = next;
            next->prev_10 = nullptr;
        } else {
            first = nullptr;
            last = nullptr;
        }
    }
    return node;
}
