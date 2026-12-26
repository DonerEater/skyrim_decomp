// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a2f10 Function4a2f10
// Adapted bodies: none.
#include "FreeFunction_4a2f10.h"

// Clears a_dst and appends every non-null item from the singly linked list a_src.
void Function4a2f10(Node4a2f10* a_dst, const Node4a2f10* a_src)
{
    // NOTE: original function does not check a_dst or a_src for null.
    ClearList4a2f10(a_dst);
    if (a_src->next08 != nullptr || a_src->item00 != nullptr) {
        const Node4a2f10* cur = a_src;
        do {
            void* item = cur->item00;
            if (item != nullptr) {
                Node4a2f10* tail = a_dst;
                while (tail->next08 != nullptr) {
                    tail = tail->next08;
                }
                if (tail->item00 != nullptr) {
                    tail->next08 = new Node4a2f10(item);
                } else {
                    tail->item00 = item;
                }
            }
            cur = cur->next08;
        } while (cur != nullptr);
    }
}
