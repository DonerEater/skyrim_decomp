// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapDesc_d06ac0, MemoryHeap_d06ac0, g_globalHeap_d06ac0, g_imagesHeapName_d06ac0, Owner_d06ac0, Lock_d06ac0, PtrSlot_d06ac0, HeapPtr_d06ac0, RefCountCore_d06ac0, RefCountBase_d06ac0, ResourceLib_d06ac0, Slot00, Slot01, Slot02, Slot03, CreateHeap, Slot05, Slot06, Slot07, Release, Reset, flags, minAlign, granularity, reserve, threshold, limit, heapId, arena, debugInfo00, lockCount08, recursionCount0C, owningThread10, lockSemaphore18, spinCount20, refCount, ptr, owner10, lock18, unk40, imageHeap48, unk00, flag20, a_name, a_desc, a_owner, a_ptr, a_flags, a_minAlign, a_granularity, a_reserve, a_threshold, a_limit, a_heapId, a_arena: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapDesc_d06ac0
{
    // Initializes the heap descriptor fields.
    HeapDesc_d06ac0(std::uint32_t a_flags, std::size_t a_minAlign, std::size_t a_granularity, std::size_t a_reserve,
        std::size_t a_threshold, std::size_t a_limit, std::size_t a_heapId, std::size_t a_arena)
    {
        arena = a_arena;
        flags = a_flags;
        minAlign = a_minAlign;
        granularity = a_granularity;
        reserve = a_reserve;
        threshold = a_threshold;
        limit = a_limit;
        heapId = a_heapId;
    }

    std::uint32_t flags;        // 0x00
    std::size_t   minAlign;     // 0x08
    std::size_t   granularity;  // 0x10
    std::size_t   reserve;      // 0x18
    std::size_t   threshold;    // 0x20
    std::size_t   limit;        // 0x28
    std::size_t   heapId;       // 0x30
    std::size_t   arena;        // 0x38
};
static_assert(sizeof(HeapDesc_d06ac0) == 0x40, "HeapDesc_d06ac0 size");

class MemoryHeap_d06ac0
{
public:
    virtual void               Slot00() = 0;
    virtual void               Slot01() = 0;
    virtual void               Slot02() = 0;
    virtual void               Slot03() = 0;
    virtual MemoryHeap_d06ac0* CreateHeap(const char* a_name, const HeapDesc_d06ac0& a_desc) = 0;
    virtual void               Slot05() = 0;
    virtual void               Slot06() = 0;
    virtual void               Slot07() = 0;
    virtual void               Release() = 0;
};

extern MemoryHeap_d06ac0* g_globalHeap_d06ac0;
extern const char         g_imagesHeapName_d06ac0[];

struct Owner_d06ac0
{
    std::uint8_t unk00[0x20];  // 0x00
    std::uint8_t flag20;       // 0x20
};

struct Lock_d06ac0
{
    // Initializes the synchronization primitive with optional flags.
    explicit Lock_d06ac0(std::uint32_t a_flags = 0);

    void*          debugInfo00;       // 0x00
    std::int32_t   lockCount08;       // 0x08
    std::int32_t   recursionCount0C;  // 0x0C
    void*          owningThread10;    // 0x10
    void*          lockSemaphore18;   // 0x18
    std::uintptr_t spinCount20;       // 0x20
};
static_assert(sizeof(Lock_d06ac0) == 0x28, "Lock_d06ac0 size");

struct PtrSlot_d06ac0
{
    // Initializes the pointer slot to null.
    PtrSlot_d06ac0() : ptr(nullptr) {}

    void* ptr;  // 0x00
};

struct HeapPtr_d06ac0
{
    // Initializes the heap pointer to null.
    HeapPtr_d06ac0() : ptr(nullptr) {}

    // Releases any currently owned heap and stores a_ptr.
    void Reset(MemoryHeap_d06ac0* a_ptr)
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = a_ptr;
    }

    MemoryHeap_d06ac0* ptr;  // 0x00
};

class RefCountCore_d06ac0
{
public:
    virtual ~RefCountCore_d06ac0();

    volatile std::int32_t refCount;  // volatile: atomic reference count modified concurrently
};
static_assert(sizeof(RefCountCore_d06ac0) == 0x10, "RefCountCore_d06ac0 size");

class RefCountBase_d06ac0 : public RefCountCore_d06ac0
{
public:
    // Initializes the reference count to 1.
    RefCountBase_d06ac0()
    {
        refCount = 1;
    }
};

class ResourceLib_d06ac0 : public RefCountBase_d06ac0
{
public:
    // Constructs the resource library and creates its dedicated image heap.
    explicit ResourceLib_d06ac0(Owner_d06ac0* a_owner);

    Owner_d06ac0*  owner10;      // 0x10
    Lock_d06ac0    lock18;       // 0x18
    PtrSlot_d06ac0 unk40;        // 0x40
    HeapPtr_d06ac0 imageHeap48;  // 0x48
};
static_assert(offsetof(ResourceLib_d06ac0, owner10) == 0x10, "owner10 offset");
static_assert(offsetof(ResourceLib_d06ac0, lock18) == 0x18, "lock18 offset");
static_assert(offsetof(ResourceLib_d06ac0, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(ResourceLib_d06ac0, imageHeap48) == 0x48, "imageHeap48 offset");
