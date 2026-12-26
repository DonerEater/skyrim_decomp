// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMemoryRouterTlsSlot_b56b50, MemoryAllocator_b56b50, Unk_00, BlockAlloc, MemoryRouter_b56b50, unk00, heap, HeapAllocator_b56b50, Unk_01, Unk_02, Unk_03, BufFree, gHeapAllocator_b56b50, CopyMemory_b56b50, Aabb_b56b50, min, max, RigidBody_b56b50, Activate, Collidable_b56b50, GetRigidBody, ownerDelta, unk21, type, BroadPhaseHandle_b56b50, handleOwnerDelta, HandleEntry_b56b50, handle, HandleArray_b56b50, ClearAndDeallocate, data, size, capacityAndFlags, BroadPhase_b56b50, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, QueryAabb, WorldOp_b56b50, opType, aabbCopy, AhkpWorld_b56b50, QueueOperation, ActivateBodiesInAabb, broadPhase, unk90, criticalOperationsLockCount: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern unsigned long gMemoryRouterTlsSlot_b56b50;

class MemoryAllocator_b56b50
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

struct MemoryRouter_b56b50
{
    std::uint8_t            unk00[0x58];  // 00
    MemoryAllocator_b56b50* heap;         // 58
};

class HeapAllocator_b56b50
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern HeapAllocator_b56b50 gHeapAllocator_b56b50;

void CopyMemory_b56b50(void* a_dst, const void* a_src, std::int32_t a_numBytes);

struct Aabb_b56b50
{
    float min[4];  // 00
    float max[4];  // 10
};

struct RigidBody_b56b50
{
    // Activates the rigid body's simulation island.
    void Activate();

    std::uint64_t unk00;  // 00
};

struct Collidable_b56b50
{
    // Returns the owning rigid body when this collidable belongs to one, or null otherwise.
    inline RigidBody_b56b50* GetRigidBody()
    {
        if (type != 1) {
            return nullptr;
        }
        return reinterpret_cast<RigidBody_b56b50*>(reinterpret_cast<char*>(this) + ownerDelta);
    }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerDelta;   // 20
    std::uint8_t unk21[0x7];   // 21
    std::uint8_t type;         // 28
};

struct BroadPhaseHandle_b56b50
{
    std::uint8_t unk00[0x5];       // 00
    std::int8_t  handleOwnerDelta; // 05
};

struct HandleEntry_b56b50
{
    std::uint64_t            unk00;   // 00
    BroadPhaseHandle_b56b50* handle;  // 08
};

struct HandleArray_b56b50
{
    // Initializes an empty non-owning handle array.
    HandleArray_b56b50() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    // Releases the array buffer through the given allocator if owned.
    inline void ClearAndDeallocate(HeapAllocator_b56b50& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU) * 16);
        }
    }

    // Releases the array buffer if owned.
    ~HandleArray_b56b50()
    {
        ClearAndDeallocate(gHeapAllocator_b56b50);
    }

    HandleEntry_b56b50* data;              // 00
    std::int32_t        size;              // 08
    std::uint32_t       capacityAndFlags;  // 0C
};

class BroadPhase_b56b50
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void QueryAabb(const Aabb_b56b50* a_aabb, HandleArray_b56b50* a_out);
};

struct WorldOp_b56b50
{
    std::uint8_t opType;    // 00
    void*        aabbCopy;  // 08
};

struct AhkpWorld_b56b50
{
    // Queues a deferred world operation while locked.
    void QueueOperation(const WorldOp_b56b50* a_op);

    // Activates all rigid bodies overlapping the given AABB, or queues the request if locked.
    void ActivateBodiesInAabb(const Aabb_b56b50* a_aabb);

    std::uint8_t       unk00[0x88];                 // 00
    BroadPhase_b56b50* broadPhase;                  // 88
    std::uint8_t       unk90[0x68];                 // 90
    std::int32_t       criticalOperationsLockCount; // F8
};
