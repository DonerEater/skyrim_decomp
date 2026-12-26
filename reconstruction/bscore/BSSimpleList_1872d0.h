// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: declarations; the bodies follow the sources named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::~BSSimpleList, after the merged bscore/BSSimpleList_14c550.h and the fo4-private lines it cites; BSSimpleList::RemoveHead, with the release callback of the cited f4g_140e605f0.cpp and the branch order of the cited bssimplelist.inl; the iterator and BSSimpleList::empty, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h (MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Community source: powerof3/CommonLibSSE@654e55f include/RE/B/BSTList.h:96 resembles const_iterator::operator++ (GPL-3.0; not opened while drafting; nothing was adapted from it)
// _cur, a_node, begin, BSSimpleList::const_iterator, empty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_delete, at_end: GUESS(low)
// m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList::RemoveHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// node: GUESS(low)
#pragma once

// A singly linked list whose head holds the first item itself. A list without items still has its head, with both members null.
template <class T>
class BSSimpleList
{
public:
    // Steps through the items; it is at the end after the last node, or on the head of an empty list.
    class const_iterator
    {
    public:
        // Starts at the given node.
        explicit const_iterator(const BSSimpleList* a_node) : _cur(a_node) {}

        // True when no item is left.
        bool at_end() const { return !_cur || _cur->empty(); }

        // Gives the current item.
        const T& operator*() const { return _cur->m_item; }

        // Moves to the next node.
        const_iterator& operator++()
        {
            _cur = _cur->m_pkNext;
            return *this;
        }

    private:
        const BSSimpleList* _cur;  // 00
    };

    // Deletes the nodes after this one.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x17f340

    // Drops the first item: the second node, if any, moves into the head and is released
    // through a_delete when one is given.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        if (m_pkNext) {
            BSSimpleList* node = m_pkNext;
            m_pkNext = node->m_pkNext;
            m_item = node->m_item;
            node->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(node, a_data);
            } else {
                delete node;
            }
        } else {
            m_item = T();
        }
    }

    bool empty() const { return !m_pkNext && !m_item; }

    // Starts at the head, which an empty list has too.
    const_iterator begin() const { return const_iterator(this); }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
