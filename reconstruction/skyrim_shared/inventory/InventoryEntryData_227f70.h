// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through an included shared header; sibling source fnv_decomp through the merged unit that Append follows; the pinned image listing).
// Code origin: the list class follows the merged InventoryEntryData_227ef0.h and the append step the merged bsscript/Script_344620.h; the copy itself is written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: from bscore/MemoryManager.h; labelled there
// InventoryEntryData, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged InventoryEntryData_227ef0.h has neither the copy constructor nor a node that starts with an item
// InventoryEntryData::InventoryEntryData, a_rhs, object, extraLists, countDelta, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls the function DeepCopy, but it clears a new object first and returns it
// ExtraDataList: from skyrim_shared/extradata/ExtraDataList_15a2f0.h, labelled there
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// Append, a_item, a_size, T, tailNode, node, copy, unk14: GUESS(low)
// Adapted bodies: BSSimpleList::Append follows BSSimpleList::Append of the merged bsscript/Script_344620.h (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (cited by the merged bsscript/Script_344620.h, which Append follows; not opened here)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../extradata/ExtraDataList_15a2f0.h"

class TESBoundObject;

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList
{
public:
    // An empty list, which is also an end node.
    BSSimpleList() :
        item(),
        next(nullptr)
    {
    }

    // An end node that holds an item.
    explicit BSSimpleList(T a_item) :
        item(a_item),
        next(nullptr)
    {
    }

    // Nodes live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Stores the item in the last node when that one is empty, else in a new node behind it. A null item is ignored.
    void Append(T a_item)
    {
        if (a_item) {
            BSSimpleList* tailNode = this;
            while (tailNode->next) {
                tailNode = tailNode->next;
            }
            if (tailNode->item) {
                tailNode->next = new BSSimpleList(a_item);
            } else {
                tailNode->item = a_item;
            }
        }
    }

    T item;              // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ExtraDataList*>) == 0x10, "BSSimpleList size");

class InventoryEntryData
{
public:
    InventoryEntryData(const InventoryEntryData& a_rhs);  // compared: 0x227f70

    TESBoundObject* object;                    // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t countDelta;                   // 10
    std::uint32_t unk14;                       // 14
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
