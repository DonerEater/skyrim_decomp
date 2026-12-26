// Source exposure: mixed (community declarations; the executable's RTTI; sibling game-code declarations; sibling source f3_decomp, cited for a resemblance only; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the list type extends the merged header bscore/BSSimpleList_2409f0.h, itself adapted from the sibling cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::AddHead, BSSimpleList::~BSSimpleList (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112, :66), through bscore/BSSimpleList_2409f0.h and bscore/BSSimpleList_14c550.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 (BSSimpleList::AddHead resembles it; found by the similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ExtraWaterLightRefs, ExtraLitWaterRefs: EXE_RTTI
// BSExtraData, ExtraWaterLightRefs, ExtraLitWaterRefs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots 00 to 02 and the members named here are declared
// GetType, IsNotEqual, a_rhs, next, refs, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraWaterLightRefs::Function183f20, ExtraWaterLightRefs::Function184030, ExtraLitWaterRefs::Function184780, ExtraLitWaterRefs::Function184890: GUESS(low); placeholder names, the owner of each pair is taken from the neighbouring IsNotEqual body of the same class
// a_ref, kExtraDataContext: GUESS(low)
// BSSimpleList, m_item, m_pkNext, AddHead, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList::IsEmpty, BSSimpleList::IsInList, BSSimpleList::Remove, a_size, a_create, a_item, a_delete, a_data, node, previous: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSSimpleList.h:19 resembles BSSimpleList::AddHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESObjectREFR;

// A singly linked list whose first node is stored in place.
template <class T>
class BSSimpleList
{
public:
    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Makes a node without a successor.
    explicit BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}

    // Frees the nodes after this one, as the merged list destructor does.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // compared callee: 0x17f6b0

    // True when no node holds a value.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    bool IsInList(const T& a_item) const;
    void AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data);
    void Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data);

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<TESObjectREFR*>) == 0x10, "list node size");

// True when some node holds the value.
template <class T>
inline bool BSSimpleList<T>::IsInList(const T& a_item) const
{
    for (const BSSimpleList* node = this; node; node = node->m_pkNext) {
        if (node->m_item == a_item) {
            return true;
        }
    }
    return false;
}

// Puts a value in the first node; a value already there moves to a new second node.
template <class T>
inline void BSSimpleList<T>::AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data)
{
    if (a_item) {
        if (m_item) {
            BSSimpleList* node = a_create ? a_create(m_item, a_data) : new BSSimpleList(m_item);
            node->m_pkNext = m_pkNext;
            m_pkNext = node;
        }
        m_item = a_item;
    }
}

// Takes the first node that holds the value out of the list; when that is the node stored in place,
// it takes over the content of the second node.
template <class T>
inline void BSSimpleList<T>::Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    if (!a_item || IsEmpty()) {
        return;
    }
    BSSimpleList* node = this;
    BSSimpleList* previous = this;
    while (node) {
        if (node->m_item == a_item) {
            if (node == this) {
                if (m_pkNext) {
                    node = m_pkNext;
                    m_pkNext = node->m_pkNext;
                    m_item = node->m_item;
                    node->m_pkNext = nullptr;
                    if (a_delete) {
                        a_delete(node, a_data);
                    } else {
                        delete node;
                    }
                } else {
                    m_item = nullptr;
                }
            } else {
                previous->m_pkNext = node->m_pkNext;
                node->m_pkNext = nullptr;
                if (a_delete) {
                    a_delete(node, a_data);
                } else {
                    delete node;
                }
            }
            return;
        }
        previous = node;
        node = node->m_pkNext;
    }
}

class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual std::uint32_t GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraWaterLightRefs : public BSExtraData
{
public:
    void Function183f20(TESObjectREFR* a_ref);  // compared: 0x183f20
    void Function184030(TESObjectREFR* a_ref);  // compared: 0x184030

    BSSimpleList<TESObjectREFR*> refs;  // 10
};
static_assert(offsetof(ExtraWaterLightRefs, refs) == 0x10, "refs offset");
static_assert(sizeof(ExtraWaterLightRefs) == 0x20, "ExtraWaterLightRefs size");

class ExtraLitWaterRefs : public BSExtraData
{
public:
    void Function184780(TESObjectREFR* a_ref);  // compared: 0x184780
    void Function184890(TESObjectREFR* a_ref);  // compared: 0x184890

    BSSimpleList<TESObjectREFR*> refs;  // 10
};
static_assert(offsetof(ExtraLitWaterRefs, refs) == 0x10, "refs offset");
static_assert(sizeof(ExtraLitWaterRefs) == 0x20, "ExtraLitWaterRefs size");
