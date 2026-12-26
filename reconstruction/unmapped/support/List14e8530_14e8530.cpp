// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14e8530 List14e8530::~List14e8530
// CI hash: 0x14e8530 ??1List14e8530@@QEAA@XZ
// Adapted bodies: none
#include "List14e8530_14e8530.h"

// Destroys every node in the singly linked list and clears head.
List14e8530::~List14e8530()
{
    Node14e8530* cur = head;
    while (cur) {
        Node14e8530* next = cur->next;
        DestroyNode14e8530(cur);
        cur = next;
    }
    head = nullptr;
}
