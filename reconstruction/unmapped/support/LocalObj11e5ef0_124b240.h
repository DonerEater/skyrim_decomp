// Source exposure: mixed (the pinned image listing; symbol names of the 2013 map; community declarations; sibling source; the last three through the included headers).
// Code origin: reconstruction from the pinned image listing; the teardown of the page queue follows ObjectArenaDtor_01_ns::Arena_20ab60 in leaves/ObjectArenaDtor_01.h and .cpp.
// Adapted bodies: PageQueue124b240::~PageQueue124b240 and PopFront (leaves/ObjectArenaDtor_01.h and .cpp, Arena_20ab60)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalObj11e5ef0: STANDIN GUESS(low); a local object of the navmesh code, declared again because the one in the merged unmapped/support/BSNavmesh_11e5ef0.h has raw bytes in place of its members
// PageQueue124b240, PageQueue124b240::PopFront, PageQueue124b240::FreeHead, a_next, Page, items, nextPage, spare, head, nextLink, tail, freePages, last, first, count, page, T, N, PointerQueue: STANDIN GUESS(low)
// ItemQueue1250680, ItemQueue1250680::Clear, a_freePages, unk08: STANDIN GUESS(low)
// itemQueue, pointerQueue, array10, array28, unk40, object48, unk50: GUESS(low)
// BSTObjectArenaScrapAlloc, BSTArray, NiPointer, NiRefObject: from unmapped/support/BSTBTreePolicy_61ae10.h, bscore/BSTArray.h and gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "BSTBTreePolicy_61ae10.h"

// A queue whose elements lie in linked pages of N elements. Elements enter at last and leave at first.
template <class T, std::uint32_t N>
class PageQueue124b240 : public BSTObjectArenaScrapAlloc
{
public:
    struct Page
    {
        T     items[N];  // 00
        Page* nextPage;  // behind the elements
    };

    // Takes out every element, then gives the pages and the spare pages back to the heap.
    ~PageQueue124b240()
    {
        while (count) {
            PopFront();
            --count;
        }
        while (head) {
            FreeHead(head->nextPage);
        }
        nextLink = &head;
        tail = nullptr;
        last = nullptr;
        first = nullptr;
        while (freePages) {
            Page* page = freePages;
            Page* spare = page->nextPage;
            Deallocate(page);
            freePages = spare;
        }
    }

    // Steps over the first element and frees its page when that was the last one in it.
    void PopFront()
    {
        ++first;
        if (first >= head->items + N) {
            FreeHead(head->nextPage);
        }
    }

    // Gives the first page back to the heap and makes a_next, the page behind it, the first one.
    void FreeHead(Page* a_next)
    {
        Page* page = head;
        if (page == tail) {
            last = nullptr;
            first = nullptr;
            nextLink = &head;
            tail = nullptr;
        } else {
            first = a_next->items;
        }
        Deallocate(page);
        head = a_next;
    }

    Page*         head;       // 08
    Page**        nextLink;   // 10
    Page*         tail;       // 18
    Page*         freePages;  // 20
    T*            last;       // 28
    T*            first;      // 30
    std::uint32_t count;      // 38
};
using PointerQueue = PageQueue124b240<void*, 256>;
static_assert(sizeof(PointerQueue::Page) == 0x808, "PointerQueue::Page size");
static_assert(offsetof(PointerQueue, count) == 0x38, "PointerQueue::count offset");
static_assert(sizeof(PointerQueue) == 0x40, "PointerQueue size");

// A queue of the same layout with larger elements. Only its size and its clearing function are known here.
class ItemQueue1250680 : public BSTObjectArenaScrapAlloc
{
public:
    // Takes out every element; presumably also gives all pages back to the heap.
    ~ItemQueue1250680() { Clear(true); }

    void Clear(bool a_freePages);  // callee at 0x1250680

    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(ItemQueue1250680) == 0x40, "ItemQueue1250680 size");

// Work space for one pass over a navmesh.
class LocalObj11e5ef0
{
public:
    ~LocalObj11e5ef0();  // compared: 0x124b240

    ItemQueue1250680*      itemQueue;     // 00
    PointerQueue*          pointerQueue;  // 08
    BSTArray<void*>        array10;       // 10
    BSTArray<void*>        array28;       // 28
    void*                  unk40;         // 40
    NiPointer<NiRefObject> object48;      // 48
    std::uint8_t           unk50[0x10];   // 50
};
static_assert(offsetof(LocalObj11e5ef0, array28) == 0x28, "LocalObj11e5ef0::array28 offset");
static_assert(offsetof(LocalObj11e5ef0, object48) == 0x48, "LocalObj11e5ef0::object48 offset");
static_assert(sizeof(LocalObj11e5ef0) == 0x60, "LocalObj11e5ef0 size");
