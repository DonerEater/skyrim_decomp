// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryManager.h, labelled there; declarations of skyrim_shared/world/TESRegionList_2550a0.h and bscore/BSSimpleList_1c7780.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// TESRegionList_255270::Add, apRegion, Contains, AddHead, m_item, m_pkNext: GUESS(low); the body is adapted from the file named in the .cpp
// TESRegionList_255270: GUESS(low) STANDIN; partial view of TESRegionList (skyrim_shared/world/TESRegionList_2550a0.h), which lacks the method
// BSSimpleList_255270: GUESS(low) STANDIN; partial view of BSSimpleList (bscore/BSSimpleList_1c7780.h); that header declares its operator new never to throw, the operator new here makes no such promise
// Unk_00, a_item, a_region, a_size, node, oldHead: GUESS(low)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// TESRegion: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
#pragma once

#include "../../bscore/MemoryManager.h"
#include <cstddef>

class TESRegion;

// A node of a list of regions, taken from the game heap.
class BSSimpleList_255270
{
public:
    // Takes a node from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    // Makes an unlinked node that holds the item.
    explicit BSSimpleList_255270(TESRegion* a_item) : m_item(a_item), m_pkNext(0) {}
    // Returns true when this node or a later one holds the region.
    bool Contains(TESRegion* const& a_region) const
    {
        for (const BSSimpleList_255270* node = this; node; node = node->m_pkNext) {
            if (node->m_item == a_region) {
                return true;
            }
        }
        return false;
    }
    // Puts the region at the head; a region that was there moves to a new node behind it.
    bool AddHead(TESRegion* const& a_region)
    {
        if (m_item) {
            BSSimpleList_255270* oldHead = new BSSimpleList_255270(m_item);
            oldHead->m_pkNext = m_pkNext;
            m_pkNext = oldHead;
        }
        m_item = a_region;
        return true;
    }

    TESRegion* m_item;               // 00
    BSSimpleList_255270* m_pkNext;   // 08
};

// A list of regions; the list head follows the table pointer.
class TESRegionList_255270 : public BSSimpleList_255270
{
public:
    virtual void Unk_00();  // 00

    bool Add(TESRegion* apRegion);
};
