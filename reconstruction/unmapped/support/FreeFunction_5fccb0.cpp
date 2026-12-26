// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fccb0 Function5fccb0
// Adapted bodies: none
#include "FreeFunction_5fccb0.h"

// Allocates a node holding a_first and a_ptr and appends it to the tail of *a_listHead.
void Function5fccb0(void* a_first, std::shared_ptr<Item_5fccb0> a_ptr, Node_5fccb0** a_listHead)
{
    Node_5fccb0* const node = new Node_5fccb0(a_first, a_ptr);
    Node_5fccb0*       cur  = *a_listHead;
    if (cur == nullptr) {
        *a_listHead = node;
    } else {
        while (cur->next18 != nullptr) {
            cur = cur->next18;
        }
        cur->next18 = node;
    }
}
