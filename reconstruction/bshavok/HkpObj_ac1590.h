// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkAllocator_ac1590, Slot1, Slot2, Slot3, BufFree, a_ptr, a_numBytes, g_allocator_ac1590, HkItem_ac1590, unk00, state13, HkPtrArray_ac1590, Reserve, a_reqCap, ClearAndDeallocate, a_alloc, data, size, capacityAndFlags, a_size, HkArrayReserve_ac1590, a_allocator, a_array, a_elemSize, HkpObj_ac1590, Slot4, Slot5, Slot6, GetItems, a_outItems, ProcessItem, a_item, a_arg1, a_arg2, ProcessActiveItems: GUESS(low)
#pragma once

#include <cstdint>

struct HkAllocator_ac1590
{
    virtual ~HkAllocator_ac1590();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};
static_assert(sizeof(HkAllocator_ac1590) == 0x8, "HkAllocator_ac1590 size");

extern HkAllocator_ac1590 g_allocator_ac1590;  // global at 0x20bce08

struct HkItem_ac1590
{
    std::uint8_t unk00[0x13];  // 00
    std::uint8_t state13;      // 13
};
static_assert(sizeof(HkItem_ac1590) == 0x14, "HkItem_ac1590 size");

struct HkPtrArray_ac1590;
void HkArrayReserve_ac1590(HkAllocator_ac1590* a_allocator, HkPtrArray_ac1590* a_array, std::int32_t a_reqCap, std::int32_t a_elemSize);  // callee at 0xaa36f0

struct HkPtrArray_ac1590
{
    // Ensures capacity for at least a_reqCap entries.
    void Reserve(std::int32_t a_reqCap)
    {
        const std::int32_t cap = capacityAndFlags & 0x3FFFFFFF;
        if (cap < a_reqCap) {
            const std::int32_t doubled = cap * 2;
            const std::int32_t nextCap = a_reqCap < doubled ? doubled : a_reqCap;
            HkArrayReserve_ac1590(&g_allocator_ac1590, this, nextCap, static_cast<std::int32_t>(sizeof(HkItem_ac1590*)));
        }
    }

    // Clears the array and releases owned buffer memory through a_alloc.
    void ClearAndDeallocate(HkAllocator_ac1590& a_alloc)
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            a_alloc.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(HkItem_ac1590*)));
        }
    }

    // Allocates initial storage for a_size pointer entries.
    explicit HkPtrArray_ac1590(std::int32_t a_size)
        : data(nullptr)
        , size(0)
        , capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {
        Reserve(a_size);
        size = a_size;
    }

    // Frees owned storage if allocated from the heap.
    ~HkPtrArray_ac1590()
    {
        ClearAndDeallocate(g_allocator_ac1590);
    }

    HkItem_ac1590** data;              // 00
    std::int32_t    size;              // 08
    std::int32_t    capacityAndFlags;  // 0C
};
static_assert(sizeof(HkPtrArray_ac1590) == 0x10, "HkPtrArray_ac1590 size");

struct HkpObj_ac1590
{
    virtual ~HkpObj_ac1590();
    virtual void         Slot1();
    virtual void         Slot2();
    virtual void         Slot3();
    virtual void         Slot4();
    virtual void         Slot5();
    virtual void         Slot6();
    virtual std::int64_t GetItems(HkItem_ac1590** a_outItems);

    void ProcessItem(HkItem_ac1590* a_item, void* a_arg1, void* a_arg2);  // callee at 0xac13e0
    void ProcessActiveItems(void* a_arg1, void* a_arg2);
};
static_assert(sizeof(HkpObj_ac1590) == 0x8, "HkpObj_ac1590 size");
