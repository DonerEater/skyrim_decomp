// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RemoveFromList_4aa8f0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4aa8f0 RemoveFromList_4aa8f0
// CI hash: 0x4aa8f0 ?RemoveFromList_4aa8f0@@YAXPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_f_o2.cpp:507
// Adapted bodies: RemoveFromList_4aa8f0.
#include "FreeFunction_4aa8f0.h"

// Searches from the tail and takes out the first node that holds the item.
void RemoveFromList_4aa8f0(void* a_item)
{
    if (!a_item || !g_list_4aa8f0.count) {
        return;
    }
    GlobalListNode_4aa8f0* last = g_list_4aa8f0.tail;
    bool removed = false;
    GlobalListNode_4aa8f0* node = last;
    while (node && !removed) {
        if (node->item == a_item) {
            GlobalListNode_4aa8f0* first = g_list_4aa8f0.head;
            GlobalListNode_4aa8f0* current = node;
            if (node == first) {
                GlobalListNode_4aa8f0* newHead = first->next;
                node = node->next;
                g_list_4aa8f0.head = newHead;
                if (g_list_4aa8f0.head) {
                    g_list_4aa8f0.head->prev = nullptr;
                } else {
                    g_list_4aa8f0.tail = nullptr;
                }
                GetList_4aa8f0()->FreeNode(first);
            } else if (node == last) {
                g_list_4aa8f0.tail = last->prev;
                node = nullptr;
                if (g_list_4aa8f0.tail) {
                    g_list_4aa8f0.tail->next = nullptr;
                } else {
                    g_list_4aa8f0.head = nullptr;
                }
                GetList_4aa8f0()->FreeNode(last);
            } else {
                GlobalListNode_4aa8f0* before = node->prev;
                GlobalListNode_4aa8f0* after = node->next;
                node = after;
                if (before) {
                    before->next = after;
                }
                if (after) {
                    after->prev = before;
                }
                GetList_4aa8f0()->FreeNode(current);
            }
            --g_list_4aa8f0.count;
            last = g_list_4aa8f0.tail;
            removed = true;
        } else {
            node = node->prev;
        }
    }
}
