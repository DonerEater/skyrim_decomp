// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code declarations; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::IsEmpty, BSSimpleList::IsInList, BSSimpleList::RemoveHead, BSSimpleList::Remove, from pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.h (same contributor, MIT); BSSimpleList::~BSSimpleList (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66), through the same header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/Shared/Regions/TESRegionDataList.cpp:200
// BSSimpleList: STANDIN SIBLING(fo4-private@1b765c70, author-permission)
// m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// IsEmpty, IsInList, RemoveHead, Remove, a_item, a_delete, a_data, node, previous, second: GUESS(low); our own names, no sibling body was opened for them
// TESRegionData, TESRegionData::GetType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the slots up to the one the lists call
// Slot01, Slot02: GUESS(low); virtual slots the compared code does not call
// RegionDataType: STANDIN GUESS(low); the name the merged skyrim_shared/world/TESRegionDataList_251400.h gives the kind of region data
// TESRegionDataList, TESRegionDataList::Find: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ownsRegionData: GUESS(low); when set, the list deletes what it drops
// TESRegionDataList::Function251000, TESRegionDataList::Function251130: GUESS(low); placeholder names, the owner follows from the layout, the call to Find and the place among the functions of the class
// a_regionData, a_type, found, entry: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A singly linked list whose first node is stored in place.
template <class T>
class BSSimpleList
{
public:
    // Frees the nodes after this one, as the merged list destructor does.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // One copy per element type: 0x2515a0 for region data; the other units that use this template name theirs.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);

    // True when no node holds a value.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    bool IsInList(const T& a_item) const;
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data);
    void Remove(const T& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data);

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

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

// Drops the first value: the node stored in place takes over the content of the second node, which is freed.
template <class T>
inline void BSSimpleList<T>::RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    BSSimpleList* const second = m_pkNext;
    if (second) {
        m_pkNext = second->m_pkNext;
        m_item = second->m_item;
        second->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(second, a_data);
        } else {
            delete second;
        }
    } else {
        m_item = nullptr;
    }
}

// Takes the first node that holds the value out of the list.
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
            return;
        }
        previous = node;
        node = node->m_pkNext;
    }
}

// The kind of a piece of region data.
enum class RegionDataType : std::uint32_t;

class TESRegionData
{
public:
    virtual ~TESRegionData();                // 00
    virtual void           Slot01();         // 01
    virtual void           Slot02();         // 02
    virtual RegionDataType GetType() const;  // 03
};
static_assert(sizeof(BSSimpleList<TESRegionData*>) == 0x10, "list node size");

// The data of one region, at most one piece per kind as far as the lookups show.
class TESRegionDataList : public BSSimpleList<TESRegionData*>
{
public:
    TESRegionData* Find(RegionDataType a_type);  // separate copy at 0x251400, matched in TESRegionDataList_251400

    bool Function251000(TESRegionData* a_regionData);  // compared: 0x251000
    bool Function251130(RegionDataType a_type);        // compared: 0x251130

    bool ownsRegionData;  // 10
};
static_assert(offsetof(TESRegionDataList, ownsRegionData) == 0x10, "ownsRegionData offset");
static_assert(sizeof(TESRegionDataList) == 0x18, "TESRegionDataList size");
