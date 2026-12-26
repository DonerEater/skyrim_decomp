// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the cited sibling body was opened afterwards, and the allocator step was then written after it; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AntiBloatAllocator::Allocate and its use in NiTPointerList::AddTail, after the call of the allocator in the cited sibling body (CC0-1.0)
// NiBackToFrontAccumulator, NiAccumulator, itemsList, numItems, maxItems, items, depths, currItem, camera: CRASHLOGGER_PDB(59818@2026.10.24)
// StartAccumulating, FinishAccumulating, a_camera, RegisterObjectArray, NiVisibleArray, array, currentSize, allocatedSize, a_visibleArray: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); slot 27 there and in the class table of the image
// NiTPointerList, NiTListItem, next, prev, element, head, tail, AntiBloatAllocator, allocator, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddTail, AntiBloatAllocator::Allocate, a_size, a_element, item, count, i: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_a_o2.cpp:840
// BSGeometry, NiCamera: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_675110.h"

class BSGeometry;
class NiCamera;

// The shapes a culling pass found visible. Partial view.
class NiVisibleArray
{
public:
    BSGeometry**  array;          // 00
    std::uint32_t currentSize;    // 08
    std::uint32_t allocatedSize;  // 0C
};

template <class T>
struct NiTListItem
{
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiTListItem* next;     // 00
    NiTListItem* prev;     // 08
    T            element;  // 10
};

// A linked list of pointers.
template <class T>
class NiTPointerList
{
public:
    // Hands out the items of the list and holds their number.
    struct AntiBloatAllocator
    {
        // A new, empty item, or null without memory.
        NiTListItem<T>* Allocate() { return new NiTListItem<T>(); }

        std::uint32_t size;  // 00
    };

    // Appends one element.
    void AddTail(T a_element)
    {
        // NOTE: original; a failed allocation is written to all the same.
        NiTListItem<T>* item = allocator.Allocate();
        item->element = a_element;
        item->next = nullptr;
        item->prev = tail;
        if (tail) {
            tail->next = item;
        } else {
            head = item;
        }
        tail = item;
        ++allocator.size;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    AntiBloatAllocator allocator;  // 10
};
static_assert(sizeof(NiTPointerList<BSGeometry*>) == 0x18, "NiTPointerList size");

// Partial view: the slots after RegisterObjectArray are not declared.
class NiAccumulator : public NiObject
{
public:
    virtual void StartAccumulating(NiCamera* a_camera);                // 25
    virtual void FinishAccumulating();                                 // 26
    virtual void RegisterObjectArray(NiVisibleArray& a_visibleArray);  // 27

    NiCamera* camera;  // 10
};

class NiBackToFrontAccumulator : public NiAccumulator
{
public:
    // Adds every shape of the array to the end of the item list.
    void RegisterObjectArray(NiVisibleArray& a_visibleArray) override;  // 27, compared: 0xf1e8a0

    NiTPointerList<BSGeometry*> itemsList;  // 18
    std::int32_t                numItems;   // 30
    std::int32_t                maxItems;   // 34
    BSGeometry**                items;      // 38
    float*                      depths;     // 40
    std::int32_t                currItem;   // 48
};
static_assert(offsetof(NiBackToFrontAccumulator, itemsList) == 0x18, "NiBackToFrontAccumulator::itemsList offset");
static_assert(sizeof(NiBackToFrontAccumulator) == 0x50, "NiBackToFrontAccumulator size");
