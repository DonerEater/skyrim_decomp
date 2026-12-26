// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfce6e0 PointerListFce6e0::Clear
// Adapted bodies: none
#include "PointerListFce6e0.h"

// Releases the object of a node and gives the node's memory back.
inline void FreeNode(PointerListFce6e0::Node* a_node)
{
    a_node->object = nullptr;
    ::operator delete(a_node, sizeof(PointerListFce6e0::Node));
}

// Releases every object of the list and leaves it empty.
void PointerListFce6e0::Clear()
{
    Node* node = head;
    while (node) {
        Node* old = node;
        node = node->next;
        FreeNode(old);
    }
    count = 0;
    head = nullptr;
    tail = nullptr;
}
