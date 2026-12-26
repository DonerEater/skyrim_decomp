// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; twin of 0xc62110 (Poolc62110.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xc621a0 Poolc621a0::Functionc621a0
#include "Poolc621a0.h"

// Removes an entry from the sub-list and prepends its node chain to the free list.
void Poolc621a0::Functionc621a0()
{
    const std::intptr_t index = sub.FindIndexc621a0();
    const std::int32_t  head = sub.data[static_cast<std::int32_t>(index)].next;
    sub.RemoveIndexc621a0(index);
    if (head != -1) {
        std::int32_t tail = head;
        while (nodes[tail].next != -1) {
            tail = nodes[tail].next;
        }
        nodes[tail].next = freeHead;
        freeHead = head;
    }
}
