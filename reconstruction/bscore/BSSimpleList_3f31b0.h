// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included header names).
// Code origin: the list members are adapted from the cited sibling bodies, the tests and accessors are original
// Adapted bodies: BSSimpleList::RemoveHead from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161, BSSimpleList::RemoveAll from momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5560, BSSimpleList::AddTail from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:386, BSSimpleList::Remove from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557, BSSimpleList::AddHead from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62 (all CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:386
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_2_f4.cpp:45
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5560
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsbatchrenderer.cpp:144 (the same removal of the first node, read for comparison; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14048f420.cpp:54 resembles BSSimpleList::AddTail (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_0_f4.cpp:166 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList::item, BSSimpleList::next, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there on the head node of the list
// BSSimpleList, BSSimpleList::RemoveHead, BSSimpleList::AddTail, BSSimpleList::Remove, BSSimpleList::IsEmpty, DeallocateFunction, apDeallocateFn, apAllocateFn, apArg, apNode, apArgument, pSecond, pNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::RemoveAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSSimpleList::AddHead, BSSimpleList::GetItem, BSSimpleList::GetNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_size, a_item, node, tail, previous: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"

// A list whose head holds the first item. The other nodes are owned by the node before them.
template <class T>
class BSSimpleList
{
public:
    typedef void (*DeallocateFunction)(BSSimpleList* apNode, void* apArgument);

    // An empty list.
    BSSimpleList() : item(T()), next(nullptr) {}
    // A node that holds one item.
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}
    BSSimpleList(const BSSimpleList& a_rhs);  // declared only; a copy would own the same nodes
    // Deletes every node after the head.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Lists and nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Whether neither an item nor another node is here.
    bool IsEmpty() const { return !next && !item; }

    const T&            GetItem() const { return item; }
    const BSSimpleList* GetNext() const { return next; }

    // Empties the list. The nodes are handed to apDeallocateFn or, without one, deleted.
    void RemoveAll(DeallocateFunction apDeallocateFn, void* apArg)
    {
        while (next) {
            BSSimpleList* pNext = next->next;
            next->next = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(next, apArg);
            } else {
                delete next;
            }
            next = pNext;
        }
        item = T();
    }

    // Takes the first item out; the item of the next node moves up and that node is freed the same way.
    void RemoveHead(DeallocateFunction apDeallocateFn, void* apArg)
    {
        BSSimpleList* pSecond = next;
        if (pSecond) {
            next = pSecond->next;
            item = pSecond->item;
            pSecond->next = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(pSecond, apArg);
            } else {
                delete pSecond;
            }
        } else {
            item = T();
        }
    }

    // Takes the first node that holds the item out of the list.
    void Remove(const T& a_item)
    {
        if (!a_item || IsEmpty()) {
            return;
        }

        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        while (node && node->item != a_item) {
            previous = node;
            node = node->next;
        }
        if (!node) {
            return;
        }

        if (node == this) {
            RemoveHead(nullptr, nullptr);
        } else {
            previous->next = node->next;
            node->next = nullptr;
            delete node;
        }
    }

    // Puts an item in front, moving the item of the head into a new node.
    void AddHead(T a_item)
    {
        if (item) {
            BSSimpleList* node = new BSSimpleList(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    // Puts an item at the end. An empty head takes the item itself.
    void AddTail(const T& a_item, BSSimpleList* (*apAllocateFn)(T, void*), void* apArg)
    {
        if (!a_item) {
            return;
        }
        BSSimpleList* tail = this;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = apAllocateFn ? apAllocateFn(a_item, apArg) : new BSSimpleList(a_item);
        } else {
            tail->item = a_item;
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
