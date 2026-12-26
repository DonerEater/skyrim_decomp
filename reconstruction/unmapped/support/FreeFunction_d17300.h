// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Heap_d17300, Heap_d17300::Slot01 to Heap_d17300::Slot13, Heap_d17300::AllocAutoHeap, g_globalHeap_d17300, Page_d17300, Page_d17300::slots, Page_d17300::next, PageArray_d17300, PageArray_d17300::Reserve, PageArray_d17300::PushBack, PageArray_d17300::data, PageArray_d17300::size, PageArray_d17300::capacity, Pool_d17300, Pool_d17300::cur, Pool_d17300::start, Pool_d17300::end, Pool_d17300::prevEnd, Pool_d17300::pages, Pool_d17300::freeList, Functiond17300, a_owner, a_size, a_align, a_heapAddr, a_newCap, a_page, a_pool: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap_d17300
{
public:
    virtual ~Heap_d17300();  // 00
    virtual void  Slot01();  // 01
    virtual void  Slot02();  // 02
    virtual void  Slot03();  // 03
    virtual void  Slot04();  // 04
    virtual void  Slot05();  // 05
    virtual void  Slot06();  // 06
    virtual void  Slot07();  // 07
    virtual void  Slot08();  // 08
    virtual void  Slot09();  // 09
    virtual void  Slot10();  // 10
    virtual void  Slot11();  // 11
    virtual void  Slot12();  // 12
    virtual void  Slot13();  // 13
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, std::size_t a_align);  // 14 (+0x70)
};

extern Heap_d17300* g_globalHeap_d17300;  // 0x3275ae0

struct Page_d17300
{
    std::uint64_t slots[32];  // 00
    Page_d17300*  next;       // 100
};
static_assert(offsetof(Page_d17300, next) == 0x100, "Page_d17300::next offset");
static_assert(sizeof(Page_d17300) == 0x108, "Page_d17300 size");

struct PageArray_d17300
{
    void Reserve(const void* a_heapAddr, std::size_t a_newCap);  // compared callee: 0xd173e0

    void PushBack(Page_d17300* a_page)
    {
        const std::size_t oldSize = size;
        const std::size_t newSize = oldSize + 1;
        if (newSize < oldSize) {
            if (newSize < (capacity >> 1)) {
                Reserve(this, newSize);
            }
        } else if (newSize >= capacity) {
            Reserve(this, newSize + (newSize >> 2));
        }
        size = newSize;
        data[newSize - 1] = a_page;
    }

    Page_d17300** data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
};
static_assert(sizeof(PageArray_d17300) == 0x18, "PageArray_d17300 size");

struct Pool_d17300
{
    std::uint64_t*   cur;       // 00
    std::uint64_t*   start;     // 08
    std::uint64_t*   end;       // 10
    std::uint64_t*   prevEnd;   // 18
    PageArray_d17300 pages;     // 20
    Page_d17300*     freeList;  // 38
};
static_assert(offsetof(Pool_d17300, pages) == 0x20, "Pool_d17300::pages offset");
static_assert(offsetof(Pool_d17300, freeList) == 0x38, "Pool_d17300::freeList offset");

void Functiond17300(Pool_d17300* a_pool);  // compared: 0xd17300
