// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the list members follow the merged list units and the sources they cite; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList follow the merged bscore/BSSimpleList_1c6330.h (fo4-private); IsEmpty and RemoveHead follow the merged bscore/BSSimpleList_4a31a0.h (fnv_decomp, CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, m_item, m_pkNext, RemoveAll, BSSimpleList::~BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// IsEmpty, RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// DestroyCallback, GetHead, a_entry, a_context, a_destroy, following, entry: GUESS(low)
#pragma once

// A singly linked list whose first element is stored in the list object itself. The merged views of this
// class keep RemoveAll or RemoveHead out of line or leave them out.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList* a_entry, void* a_context);

    // Frees the nodes that are left.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // True without a first element and without a second node.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // The first element, null when the list is empty.
    T GetHead() const { return m_item; }

    // Hands every node after the first to a_destroy, or deletes it without one, and clears the first element.
    void RemoveAll(DestroyCallback a_destroy, void* a_context)
    {
        while (m_pkNext) {
            BSSimpleList* following = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (a_destroy) {
                a_destroy(m_pkNext, a_context);
            } else {
                delete m_pkNext;
            }
            m_pkNext = following;
        }
        m_item = T();
    }

    // Drops the first element: the second node moves into the list object and is removed instead.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        BSSimpleList* entry = m_pkNext;
        if (entry) {
            m_pkNext = entry->m_pkNext;
            m_item = entry->m_item;
            entry->m_pkNext = nullptr;
            if (a_destroy) {
                a_destroy(entry, a_context);
            } else {
                delete entry;
            }
        } else {
            m_item = T();
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
