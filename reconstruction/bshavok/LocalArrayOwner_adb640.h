// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMemoryRouterTlsSlot_adb640, HeapAllocator_adb640, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, gHeapAllocator_adb640, LifoAllocator_adb640, SlowFree, unk00, slabSize, cur, unk20, firstNonLifoEnd, FastFree, DeallocateStack_adb640, Elem_adb640, DestroyElements_adb640, OwnedArray_adb640, data, size, capacityAndFlags, ClearAndDeallocate, LocalArray_adb640, localMemory, initialCapacity, TailMember_adb640, Destroy, LocalArrayOwner_adb640, array, tail: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern unsigned long gMemoryRouterTlsSlot_adb640;

class HeapAllocator_adb640
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern HeapAllocator_adb640 gHeapAllocator_adb640;

struct LifoAllocator_adb640
{
    // Releases a block that did not sit at the top of the LIFO slab.
    void SlowFree(void* a_ptr, std::int32_t a_numBytes);

    // Releases a LIFO allocation, popping directly from the slab when possible.
    inline void FastFree(void* a_ptr, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 0xF) & ~0xF;
        if (a_numBytes <= slabSize && static_cast<char*>(a_ptr) + aligned == cur && firstNonLifoEnd != a_ptr) {
            cur = a_ptr;
        } else {
            SlowFree(a_ptr, aligned);
        }
    }

    std::uint8_t unk00[0x10];      // 00
    std::int32_t slabSize;         // 10
    void*        cur;              // 18
    void*        unk20;            // 20
    void*        firstNonLifoEnd;  // 28
};

// Releases a stack-backed array buffer to the thread LIFO allocator.
inline void DeallocateStack_adb640(void* a_ptr, std::int32_t a_count)
{
    const std::int32_t allocBytes = (a_count * 8 + 0x7F) & ~0x7F;
    auto* const lifo = static_cast<LifoAllocator_adb640*>(TlsGetValue(gMemoryRouterTlsSlot_adb640));
    lifo->FastFree(a_ptr, allocBytes);
}

struct Elem_adb640
{
    // Destroys one element.
    ~Elem_adb640();

    std::uint64_t unk00;  // 00
};

// Destroys a contiguous range of elements in reverse order.
inline void DestroyElements_adb640(Elem_adb640* a_data, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_data[i].~Elem_adb640();
    }
}

struct OwnedArray_adb640
{
    // Destroys all elements and frees heap storage if owned.
    inline void ClearAndDeallocate(HeapAllocator_adb640& a_alloc)
    {
        DestroyElements_adb640(data, size);
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU) * 8);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000U;
    }

    Elem_adb640*  data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct LocalArray_adb640 : public OwnedArray_adb640
{
    Elem_adb640* localMemory;      // 10
    std::int32_t initialCapacity;  // 18
};

struct TailMember_adb640
{
    // Destroys the trailing member.
    void Destroy();

    std::uint64_t unk00;  // 00
};

struct LocalArrayOwner_adb640
{
    // Destroys the trailing member and the local array.
    ~LocalArrayOwner_adb640();

    LocalArray_adb640 array;  // 00
    TailMember_adb640 tail;   // 20
};
