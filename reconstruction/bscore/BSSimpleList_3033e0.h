// Source exposure: mixed (community declarations; sibling sources; permitted sibling game code; the pinned image listing; the sources of the included shared header).
// Code origin: the members follow the community class; the bodies are adapted from the cited sibling lists and checked against the pinned image listing of the units that include this header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::~BSSimpleList, RemoveHead and IsEmpty (bssimplelist.inl:62), GetNext (BSSimpleList.h:15), Remove (f4blk_140390000_8_o2.cpp:557), AddHead and the node constructor (BSSimpleList.h:112, through the merged bscore/BSSimpleList_2409f0.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/BSSimpleList.h:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140303dc0.cpp:46
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:119 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:134 resembles BSSimpleList::AddHead (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:25503 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSSimpleList.h:19 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as declared in include/RE/B/BSTList.h
// BSSimpleList::RemoveHead, BSSimpleList::RemoveAll, BSSimpleList::IsEmpty, BSSimpleList::GetNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::AddHead: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSSimpleList_2409f0.h
// BSSimpleList::DestroyCallback, BSSimpleList::CreateCallback, a_item, a_destroy, a_create, a_context, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A list whose first element lies in the list itself.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList*, void*);
    using CreateCallback = BSSimpleList* (*)(T, void*);

    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSSimpleList() : item(T()), next(nullptr) {}
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // An empty list is a head without an item and without a next link.
    bool IsEmpty() const { return !next && !item; }

    // The entry after this one.
    BSSimpleList* GetNext() { return next; }

    // Drops every element; the other nodes go to the callback, or are deleted when there is none.
    void RemoveAll(DestroyCallback a_destroy, void* a_context);  // callee at 0x17f6b0, for a list of pointers

    // Drops the first element; the second one takes its place.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        BSSimpleList* const node = next;
        if (node) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            if (a_destroy) {
                a_destroy(node, a_context);
            } else {
                delete node;
            }
        } else {
            item = T();
        }
    }

    // Drops the first element that equals a_item.
    void Remove(const T& a_item, DestroyCallback a_destroy, void* a_context)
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
        if (node) {
            if (node == this) {
                RemoveHead(a_destroy, a_context);
            } else {
                previous->next = node->next;
                node->next = nullptr;
                if (a_destroy) {
                    a_destroy(node, a_context);
                } else {
                    delete node;
                }
            }
        }
    }

    // Puts a_item before the first element.
    void AddHead(const T& a_item, CreateCallback a_create, void* a_context)
    {
        if (!a_item) {
            return;
        }
        if (item) {
            BSSimpleList* const node = a_create ? a_create(item, a_context) : new BSSimpleList(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");
