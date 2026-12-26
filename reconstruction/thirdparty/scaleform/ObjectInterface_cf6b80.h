// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ObjectInterface_cf6b80, NewPage, cursor, pageStart, pageEnd, lastEnd, pages, freePages, Page_cf6b80, data, nextFree: GUESS(low) STANDIN
// PageArray_cf6b80, Reserve, Resize, PushBack, size, capacity, Heap_cf6b80, AllocAutoHeap, g_heap_3275ae0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_cf6b80
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const void* a_info);  // 0E
};

extern Heap_cf6b80* g_heap_3275ae0;

// One fixed-size page of the allocator, linked through its tail when it is free.
struct Page_cf6b80
{
    std::uint8_t data[0x400];  // 000
    Page_cf6b80* nextFree;  // 400
};
static_assert(sizeof(Page_cf6b80) == 0x408, "Page_cf6b80 size");

// A growable array of page pointers that keeps a quarter of headroom and gives memory back below half use.
struct PageArray_cf6b80
{
    void Reserve(const void* a_heapOwner, std::size_t a_capacity);  // callee at 0xcf7020, declared only

    void Resize(std::size_t a_size)
    {
        if (a_size < size) {
            if (a_size < capacity >> 1) {
                Reserve(this, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve(this, a_size + (a_size >> 2));
        }
        size = a_size;
    }

    void PushBack(Page_cf6b80* a_page)
    {
        Resize(size + 1);
        data[size - 1] = a_page;
    }

    Page_cf6b80** data;  // 00
    std::size_t size;  // 08
    std::size_t capacity;  // 10
};

struct ObjectInterface_cf6b80
{
    void NewPage();  // compared: 0xcf6b80

    std::uint8_t* cursor;  // 00
    std::uint8_t* pageStart;  // 08
    std::uint8_t* pageEnd;  // 10
    std::uint8_t* lastEnd;  // 18
    PageArray_cf6b80 pages;  // 20
    Page_cf6b80* freePages;  // 38
};
