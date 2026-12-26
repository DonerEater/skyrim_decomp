// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG); FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::AddHead, BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112, :66 and :49 (author-permission), as in the merged bscore/BSSimpleList_2409f0.h and bscore/BSSimpleList_18ea50.h; BSSimpleList::IsEmpty, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:69 resembles BSSimpleList::IsEmpty (:69), RemoveAll (:78), ~BSSimpleList (:91), AddHead (:97) and RemoveHead (:114) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5557 resembles BSSimpleList::~BSSimpleList (:5557) and RemoveAll (:5561) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:34843 resembles BSSimpleList::AddHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:32965 resembles BSSimpleList::RemoveHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:120 resembles BSSimpleList::RemoveAll (:120) and AddHead (:134) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:114 resembles BSSimpleList::~BSSimpleList (:114) and RemoveHead (:162) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles the class operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; partial views, other headers declare their own
// BSSimpleList::BSSimpleList, BSSimpleList::~BSSimpleList, BSSimpleList::AddHead, BSSimpleList::RemoveAll, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList::IsEmpty, BSSimpleList::IsInList, BSSimpleList::RemoveHead, BSSimpleList::Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_size, a_ptr, a_item, a_create, a_data, node, a_delete, next, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <new>

#include "MemoryManager.h"

// A singly linked list. Every node is a list itself, and the first item sits in the list object.
template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_ptr, std::size_t a_size) { ::operator delete(a_ptr, a_size); }

    BSSimpleList() : m_item(), m_pkNext(nullptr) {}
    explicit BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}
    ~BSSimpleList() { RemoveAll(); }

    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // Whether a node holds the item.
    bool IsInList(const T& a_item) const
    {
        for (const BSSimpleList* node = this; node; node = node->m_pkNext) {
            if (node->m_item == a_item) {
                return true;
            }
        }
        return false;
    }

    // Puts the item in front; an empty item is not stored. The callback, when given, makes the node.
    void AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*) = nullptr, void* a_data = nullptr)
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

    // Drops the first item; the next node, if any, moves into the list object. The callback, when
    // given, takes that node over.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*) = nullptr, void* a_data = nullptr)
    {
        if (m_pkNext) {
            BSSimpleList* next = m_pkNext;
            m_pkNext = next->m_pkNext;
            m_item = next->m_item;
            next->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
        } else {
            m_item = T();
        }
    }

    // Unlinks the first node that holds the item; the callback, when given, takes the node over.
    void Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*) = nullptr, void* a_data = nullptr)
    {
        if (!IsEmpty()) {
            BSSimpleList* node = this;
            BSSimpleList* previous = this;
            while (node) {
                if (node->m_item == a_item) {
                    if (node == this) {
                        RemoveHead(a_delete, a_data);
                    } else {
                        previous->m_pkNext = node->m_pkNext;
                        node->m_pkNext = nullptr;
                        if (a_delete) {
                            a_delete(node, a_data);
                        } else {
                            delete node;
                        }
                    }
                    break;
                }
                previous = node;
                node = node->m_pkNext;
            }
        }
    }

    // Drops every node after the first and empties the first item.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*) = nullptr, void* a_data = nullptr)
    {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(m_pkNext, a_data);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};
