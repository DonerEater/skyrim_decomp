// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocator_c480e0, BaseObj_c480e0, HavokObj_c480e0, g_heapAllocator_c480e0, Slot00, Slot01, Slot02, Slot03, BufFree, Array_c480e0, base, data, size, capacityAndFlags, arr1, arr2, unk08, a_ptr, a_numBytes: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for a memory allocator with buffer deallocation at vtable slot 4.
class Allocator_c480e0
{
public:
    virtual void Slot00();                                           // 00
    virtual void Slot01();                                           // 01
    virtual void Slot02();                                           // 02
    virtual void Slot03();                                           // 03
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);      // 04
};

extern Allocator_c480e0 g_heapAllocator_c480e0;

// Stand-in for a 32-bit element array layout with its owning destructor.
struct Array_c480e0
{
    ~Array_c480e0()
    {
        std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags);
        size = 0;
        if (cap >= 0) {
            Allocator_c480e0* alloc = &g_heapAllocator_c480e0;
            alloc->BufFree(data, (cap & 0x3FFFFFFF) * 4);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000U;
    }

    std::uint32_t* data;              // 00
    std::int32_t   size;              // 08
    std::uint32_t  capacityAndFlags;  // 0C
};
static_assert(sizeof(Array_c480e0) == 0x10, "Array_c480e0 size");

// Stand-in base object providing the base vtable restored at destructor exit.
class BaseObj_c480e0
{
public:
    virtual ~BaseObj_c480e0() {}  // 00
};

// Stand-in object owning two 32-bit element arrays and a base subobject.
class HavokObj_c480e0
{
public:
    ~HavokObj_c480e0();

    BaseObj_c480e0 base;   // 00
    std::uint64_t  unk08;  // 08
    Array_c480e0   arr1;   // 10
    Array_c480e0   arr2;   // 20
};
static_assert(offsetof(HavokObj_c480e0, arr1) == 0x10, "arr1 offset");
static_assert(offsetof(HavokObj_c480e0, arr2) == 0x20, "arr2 offset");
