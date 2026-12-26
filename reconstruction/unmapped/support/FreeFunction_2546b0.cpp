// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x2546b0 Function2546b0
// Adapted bodies: none
#include "FreeFunction_2546b0.h"

// Appends a_item to a_owner's singly linked list if non-null and not already present, incrementing count1C.
bool Function2546b0(ListOwner_2546b0* a_owner, void* a_item)
{
    if (a_item == nullptr) {
        return false;
    }
    for (ListNode_2546b0* cur = &a_owner->head; cur != nullptr; cur = cur->next) {
        if (cur->item == a_item) {
            return false;
        }
    }
    a_owner->head.AddTail(a_item);
    ++a_owner->count1C;
    return true;
}
