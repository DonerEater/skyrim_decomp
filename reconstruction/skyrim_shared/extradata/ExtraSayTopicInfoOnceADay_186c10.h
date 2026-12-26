// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the layout follows the pinned image listing; RemoveAll of the list follows the merged bscore/BSSimpleList_17b860.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:427
// Adapted bodies: ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:427 (CC0-1.0)
// SayOnceTopicInfos, ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay, AddHead: SYMBOLS(tesv-2013-map)
// m_item, m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveHead: GUESS(low)
// TESTopicInfo, BSSimpleList, BSExtraData, node, next, info, dateStamp, hourStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_size, a_item, RemoveAll, a_data, a_topicInfo: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check reports BSSimpleList::~BSSimpleList as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:188 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:91 resembles BSSimpleList::~BSSimpleList (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5557 resembles BSSimpleList::~BSSimpleList (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsbatchrenderer.cpp:145 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESTopicInfo;

// A singly linked list whose first item is stored in the list object itself.
template <class T>
class BSSimpleList
{
public:
    // The nodes come from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSSimpleList() : m_item(), m_pkNext(nullptr) {}
    explicit BSSimpleList(T a_item) : m_item(a_item), m_pkNext(nullptr) {}
    ~BSSimpleList() { RemoveAll(); }

    // Puts an item in front; an empty item is ignored.
    void AddHead(T a_item)
    {
        if (a_item) {
            if (m_item) {
                BSSimpleList* node = new BSSimpleList(m_item);
                node->m_pkNext = m_pkNext;
                m_pkNext = node;
            }
            m_item = a_item;
        }
    }

    // Takes the first item out and moves the second one into its place.
    void RemoveHead()
    {
        BSSimpleList* next = m_pkNext;
        if (next) {
            m_pkNext = next->m_pkNext;
            m_item = next->m_item;
            next->m_pkNext = nullptr;
            next->m_item = T();
            ::operator delete(next, sizeof(BSSimpleList));
        } else {
            m_item = T();
        }
    }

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

// A topic info that was said and the time it was said at.
struct SayOnceTopicInfos
{
    TESTopicInfo* info;      // 00
    std::int32_t dateStamp;  // 08
    float hourStamp;         // 0C
};
static_assert(sizeof(SayOnceTopicInfos) == 0x10, "SayOnceTopicInfos size");

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The topic infos an actor says only once a day and has already said.
class ExtraSayTopicInfoOnceADay : public BSExtraData
{
public:
    explicit ExtraSayTopicInfoOnceADay(SayOnceTopicInfos* a_topicInfo);  // compared: 0x186c10
    ~ExtraSayTopicInfoOnceADay() override;                               // compared: 0x186d10

    BSSimpleList<SayOnceTopicInfos*>* saidOnceTopicInfos;  // 10
};
static_assert(sizeof(ExtraSayTopicInfoOnceADay) == 0x18, "ExtraSayTopicInfoOnceADay size");
static_assert(offsetof(ExtraSayTopicInfoOnceADay, saidOnceTopicInfos) == 0x10, "ExtraSayTopicInfoOnceADay::saidOnceTopicInfos offset");
