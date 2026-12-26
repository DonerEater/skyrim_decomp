// Source exposure: mixed (community headers; sibling sources).
// Code origin: the members follow the cited sibling bodies; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the node constructor and AddTail, from bssimplelist.cpp:38 (fnv_decomp) and f4blk_140160000_5_f4.cpp:91; BSSimpleList::operator new, from f4blk_140160000_5_f4.cpp:70; RemoveAll, from archive.cpp:5561 (f3_decomp); RemoveHead, from f3blk_00460000_o2.cpp:32965, with the deallocation parameters of f4g_140e605f0.cpp:161 (all CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_5_f4.cpp:91
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:38
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (RemoveAll)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:32965 (RemoveHead)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_5_f4.cpp:70
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161 (RemoveHead with a deallocation function)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, item, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::BSSimpleList, AddTail: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsEmpty: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declared there without a body
// RemoveAll, RemoveHead, GetItem, node: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_item, a_size, a_delete, a_data, following: GUESS(low); RemoveAll takes the same two parameters in the merged leaves/SimpleListDeletingDtor.h
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>

#include "MemoryManager.h"

// A singly linked list whose first node is the list object itself.
template <class T>
class BSSimpleList
{
public:
    // A last node that holds an item.
    BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}
    // Frees every node behind the first.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Takes the memory from the game's allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Whether the list holds nothing; an empty list is one node without an item.
    bool IsEmpty() const { return !next && !item; }

    // The first item, or null when the list is empty.
    T& GetItem() { return item; }

    // Adds an item behind the last node; an empty list keeps it in its first node.
    void AddTail(const T& a_item)
    {
        BSSimpleList<T>* tail = this;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = new BSSimpleList<T>(a_item);
        } else {
            tail->item = a_item;
        }
    }

    // Empties the list; the nodes behind the first go to a_delete, or to delete when there is none.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (next) {
            BSSimpleList* following = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = following;
        }
        item = T();
    }

    // Drops the first item; the second node moves into the list object and its old place is freed.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        if (next) {
            BSSimpleList* node = next;
            next = node->next;
            item = node->item;
            node->next = nullptr;
            if (a_delete) {
                a_delete(node, a_data);
            } else {
                delete node;
            }
        } else {
            item = T();
        }
    }

    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");
