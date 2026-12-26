// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, DeleteCriticalSection, gTlsIndex_bf86f0, BlockAllocator_bf86f0, Unk_00, Unk_01, BlockFree, MemoryRouter_bf86f0, unk00, heap, ArrayAllocator_bf86f0, Unk_02, Unk_03, BufFree, gArrayAllocator_bf86f0, CriticalSection_bf86f0, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, QueueSlot_bf86f0, capacity, head, tail, elementsInUse, QueueData_bf86f0, slots, MemberObj_bf86f0, QueueItem_bf86f0, Entry12_bf86f0, unk04, unk08, Entry12Array_bf86f0, data, size, capacityAndFlags, ClearAndDeallocate, JobQueue_bf86f0, lock, queueData, unk30, member78, ownsItems, unk99, items, numItems, unkCC, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);
__declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_lock);
}

extern std::uint32_t gTlsIndex_bf86f0;

class BlockAllocator_bf86f0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void BlockFree(void* a_ptr, std::int32_t a_numBytes);
};

struct MemoryRouter_bf86f0
{
    std::uint8_t           unk00[0x58];  // 00
    BlockAllocator_bf86f0* heap;         // 58
};

class ArrayAllocator_bf86f0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern ArrayAllocator_bf86f0 gArrayAllocator_bf86f0;

struct CriticalSection_bf86f0
{
    // Destroys the underlying Win32 critical section.
    ~CriticalSection_bf86f0()
    {
        DeleteCriticalSection(this);
    }

    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

struct QueueSlot_bf86f0
{
    ~QueueSlot_bf86f0();

    void*        data;           // 00
    std::int32_t capacity;       // 08
    std::int32_t head;           // 0C
    std::int32_t tail;           // 10
    std::int32_t elementsInUse;  // 14
};

struct QueueData_bf86f0
{
    // Releases the queue data block back to the thread-local heap allocator.
    static void operator delete(void* a_ptr)
    {
        auto* const router = static_cast<MemoryRouter_bf86f0*>(TlsGetValue(gTlsIndex_bf86f0));
        router->heap->BlockFree(a_ptr, sizeof(QueueData_bf86f0));
    }

    std::uint8_t    unk00[0x40];  // 00
    QueueSlot_bf86f0 slots[0x1A];  // 40
};

struct MemberObj_bf86f0
{
    ~MemberObj_bf86f0();

    std::uint8_t unk00[0x20];  // 00
};

struct QueueItem_bf86f0
{
    // Releases the item block back to the thread-local heap allocator.
    static void operator delete(void* a_ptr)
    {
        auto* const router = static_cast<MemoryRouter_bf86f0*>(TlsGetValue(gTlsIndex_bf86f0));
        router->heap->BlockFree(a_ptr, sizeof(QueueItem_bf86f0));
    }

    ~QueueItem_bf86f0();

    std::uint64_t unk00;  // 00
};

struct Entry12_bf86f0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct Entry12Array_bf86f0
{
    // Frees owned array storage on destruction.
    ~Entry12Array_bf86f0()
    {
        ClearAndDeallocate(gArrayAllocator_bf86f0);
    }

    // Clears the array and releases heap memory when owned.
    inline void ClearAndDeallocate(ArrayAllocator_bf86f0& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
            a_alloc.BufFree(data, cap * 12);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000U;
    }

    Entry12_bf86f0* data;              // 00
    std::int32_t    size;              // 08
    std::uint32_t   capacityAndFlags;  // 0C
};

struct JobQueue_bf86f0
{
    ~JobQueue_bf86f0();

    CriticalSection_bf86f0 lock;            // 00
    QueueData_bf86f0*      queueData;       // 28
    std::uint8_t           unk30[0x48];     // 30
    MemberObj_bf86f0       member78;        // 78
    std::uint8_t           ownsItems;       // 98
    std::uint8_t           unk99[7];        // 99
    QueueItem_bf86f0*      items[5];        // A0
    std::int32_t           numItems;        // C8
    std::uint8_t           unkCC[0x344];    // CC
    Entry12Array_bf86f0    entries;         // 410
};
