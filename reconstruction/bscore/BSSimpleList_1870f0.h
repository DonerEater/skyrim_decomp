// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::AddTail, after f4blk_1400b0000_e_o2.cpp:827 (CC0-1.0); BSSimpleList::AddHead, from the merged bscore/BSSimpleList_2409f0.h; BSSimpleList::empty, after the shape of the community class
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:827 (AddTail)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:134 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:39 resembles BSSimpleList::AddTail (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, BSSimpleList::AddHead, BSSimpleList::AddTail, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList::empty, last: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_item, a_create, a_size, a_data, node: GUESS(low)
#pragma once

#include <cstddef>

#include "MemoryManager.h"

// A forward list whose first node is part of the list object.
template <class T>
class BSSimpleList
{
public:
    // One node that ends the list.
    BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Whether the list holds nothing; an empty list is one node without an item.
    bool empty() const { return !m_pkNext && !m_item; }

    // Puts the item in front; the item that was there moves into a node of its own.
    void AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data)
    {
        if (a_item) {
            if (m_item) {
                BSSimpleList* node = a_create ? a_create(m_item, a_data) : new BSSimpleList(m_item);
                node->m_pkNext = m_pkNext;
                m_pkNext = node;
                m_item = a_item;
            } else {
                m_item = a_item;
            }
        }
    }

    // Puts the item behind the last one.
    void AddTail(const T& a_item)
    {
        BSSimpleList* last = this;
        while (last->m_pkNext) {
            last = last->m_pkNext;
        }
        if (last->m_item) {
            last->m_pkNext = new BSSimpleList(a_item);
        } else {
            last->m_item = a_item;
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");
