// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, merged units of this project, sibling bodies through those units; CrashLogger names; 2013 linker map names; the public Fallout 3 sibling decompilation; the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing, except the list's Remove, RemoveHead and RemoveAll, which are adapted; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::entryList, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, BSExtraData, TESBoundObject, TESBoundObject::formType, FormType, FormType::Armor, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::~ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::data: GUESS(low); the name merged units use for the first record
// BSSimpleList238070: STANDIN SYMBOLS(tesv-2013-map); BSSimpleList there
// BSSimpleList::Remove, BSSimpleList::RemoveHead: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as the merged bscore/BSSimpleList_4a31a0.h has them
// BSSimpleList::RemoveAll: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as the merged leaves/SimpleListDeletingDtor.h has it
// BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// InventoryChanges::Function238070, ExtraDataList::IsEmpty: GUESS(low) STANDIN
// DestroyCallback, a_value, a_destroy, a_context, following, a_node, node, previous, entryNode, extraNode, entry, extra, type, unk00, unk10: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:40617 resembles ExtraDataList::IsEmpty (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;

// A singly linked list whose first node is the list object itself: BSSimpleList with all the members this unit uses.
// RULE-EXCEPTION: R1, no merged declaration has both the removal functions and the body of RemoveAll.
template <class T>
class BSSimpleList238070
{
public:
    using DestroyCallback = void (*)(BSSimpleList238070* a_node, void* a_context);

    ~BSSimpleList238070() { RemoveAll(nullptr, nullptr); }

    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // Takes the first node that holds a_value out of the list, then hands it to a_destroy, or deletes it without one.
    void Remove(const T& a_value, DestroyCallback a_destroy, void* a_context)
    {
        if (!a_value || IsEmpty()) {
            return;
        }
        BSSimpleList238070* node = this;
        BSSimpleList238070* previous = this;
        while (node && node->m_item != a_value) {
            previous = node;
            node = node->m_pkNext;
        }
        if (node) {
            if (node == this) {
                RemoveHead(a_destroy, a_context);
            } else {
                previous->m_pkNext = node->m_pkNext;
                node->m_pkNext = nullptr;
                if (a_destroy) {
                    a_destroy(node, a_context);
                } else {
                    delete node;
                }
            }
        }
    }

    // The same for the first item. The head is part of the owner, so the second node moves into it and is removed instead.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        BSSimpleList238070* const following = m_pkNext;
        if (following) {
            m_pkNext = following->m_pkNext;
            m_item = following->m_item;
            following->m_pkNext = nullptr;
            if (a_destroy) {
                a_destroy(following, a_context);
            } else {
                delete following;
            }
        } else {
            m_item = T();
        }
    }

    // Removes every node after the head and clears the first item.
    void RemoveAll(DestroyCallback a_destroy, void* a_context)
    {
        while (m_pkNext) {
            BSSimpleList238070* const following = m_pkNext->m_pkNext;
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

    T                   m_item;    // 00
    BSSimpleList238070* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList238070<void*>) == 0x10, "list node size");

enum class FormType : std::uint8_t
{
    Armor = 0x1A,
    Weapon = 0x29
};

// RULE-EXCEPTION: R1, partial view of the class: this unit reads the form type.
class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "form type offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit reads the first record and deletes the list.
class ExtraDataList
{
public:
    ~ExtraDataList();  // callee at 0x157470

    // Tells whether the list has no record.
    bool IsEmpty() const { return !data; }

    std::uint64_t unk00;        // 00
    BSExtraData*  data;         // 08
    std::uint8_t  unk10[0x10];  // 10
};
static_assert(sizeof(ExtraDataList) == 0x20, "extra data list size");

// RULE-EXCEPTION: R1, partial view of the class: its lists are of the list type above.
class InventoryEntryData
{
public:
    TESBoundObject*               object;      // 00
    BSSimpleList238070<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};

// RULE-EXCEPTION: R1, partial view of the class: this unit reads the list of entries.
class InventoryChanges
{
public:
    void Function238070();  // compared: 0x238070

    BSSimpleList238070<InventoryEntryData*>* entryList;  // 00
};
