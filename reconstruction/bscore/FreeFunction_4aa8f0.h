// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RemoveFromList_4aa8f0, GlobalList_4aa8f0, GlobalListNode_4aa8f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// g_list_4aa8f0, GetList_4aa8f0, Slot00, Slot01, FreeNode, next, prev, item, head, tail, count, a_node, a_item, removed, node, first, last, newHead, current, before, after: GUESS(low); the removal of one item from a global doubly linked list
#pragma once

#include <cstdint>

struct GlobalListNode_4aa8f0 {
    GlobalListNode_4aa8f0* next;  // 00
    GlobalListNode_4aa8f0* prev;  // 08
    void* item;                   // 10
};

// A doubly linked list that takes its nodes from its own virtual functions.
class GlobalList_4aa8f0 {
public:
    virtual void Slot00();                                 // 00
    virtual void Slot01();                                 // 01
    virtual void FreeNode(GlobalListNode_4aa8f0* a_node);  // 02

    GlobalListNode_4aa8f0* head;  // 08
    GlobalListNode_4aa8f0* tail;  // 10
    std::uint32_t count;          // 18
};

extern GlobalList_4aa8f0 g_list_4aa8f0;  // data: 0x20b2ed8

inline GlobalList_4aa8f0* GetList_4aa8f0()
{
    return &g_list_4aa8f0;
}

void RemoveFromList_4aa8f0(void* a_item);  // compared: 0x4aa8f0
