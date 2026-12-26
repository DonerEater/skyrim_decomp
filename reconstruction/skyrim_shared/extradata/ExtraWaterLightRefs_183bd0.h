// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the layout follows the pinned image listing; RemoveAll of the list follows the merged bscore/BSSimpleList_17b860.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_b_o2.cpp:363
// Adapted bodies: ExtraWaterLightRefs::~ExtraWaterLightRefs from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_b_o2.cpp:363 (CC0-1.0)
// ExtraWaterLightRefs::~ExtraWaterLightRefs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_item, m_pkNext, RemoveAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, BSSimpleList, BSExtraData, next, refs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradataobjects.cpp:3309 resembles ExtraWaterLightRefs::~ExtraWaterLightRefs (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:12492 resembles ExtraWaterLightRefs::~ExtraWaterLightRefs (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check reports BSSimpleList::~BSSimpleList as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:188 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:91 resembles BSSimpleList::~BSSimpleList (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5557 resembles BSSimpleList::~BSSimpleList (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// A singly linked list whose first item is stored in the list object itself.
template <class T>
class BSSimpleList
{
public:
    BSSimpleList() : m_item(), m_pkNext(nullptr) {}
    ~BSSimpleList() { RemoveAll(); }

    // Deletes every node after the first, or hands it to the given function, and clears the first item.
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
class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The lights a water reference is linked to.
class ExtraWaterLightRefs : public BSExtraData
{
public:
    ~ExtraWaterLightRefs() override;  // compared: 0x183bd0

    BSSimpleList<TESObjectREFR*> refs;  // 10
};
static_assert(sizeof(ExtraWaterLightRefs) == 0x20, "ExtraWaterLightRefs size");
static_assert(offsetof(ExtraWaterLightRefs, refs) == 0x10, "ExtraWaterLightRefs::refs offset");
