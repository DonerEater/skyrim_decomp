// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkpWorld_b56040, AddPhantom: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapAllocator_b56040, unk00, gHeapAllocator_b56040, Phantom_b56040, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, CreateOverlapListener, AddReference, UpdateOverlap, unk08, world, unk18, overlapListener, PhantomArray_b56040, data, size, capacityAndFlags, PushBack, ReservePhantom_b56040, WorldOp_b56040, opType, phantom, QueueOperation, AddPhantomToBroadPhase, FirePhantomAdded, ExecutePendingOperations, ExecutePendingBodyOperations, pendingOperationsCount, pendingBodyOperationsCount, criticalOperationsLockCount, criticalOperationsLockCountForPhantoms, blockExecutingPendingOperations, unk101, pendingOperationQueueCount, unk114, phantoms: GUESS(low)
#pragma once

#include <cstdint>

struct HeapAllocator_b56040
{
    std::uint64_t unk00;  // 00
};

extern HeapAllocator_b56040 gHeapAllocator_b56040;

class Phantom_b56040
{
public:
    virtual void  Unk_00();
    virtual void  Unk_01();
    virtual void  Unk_02();
    virtual void  Unk_03();
    virtual void  Unk_04();
    virtual void* CreateOverlapListener();

    // Increments the reference count on this phantom.
    void AddReference() const;

    // Refreshes overlapping broadphase pairs for this phantom.
    void UpdateOverlap();

    std::uint64_t unk08;            // 08
    void*         world;            // 10
    std::uint8_t  unk18[0x18];      // 18
    void*         overlapListener;  // 30
};

struct PhantomArray_b56040;

void ReservePhantom_b56040(HeapAllocator_b56040& a_alloc, PhantomArray_b56040* a_array, std::int32_t a_elemSize);

struct PhantomArray_b56040
{
    // Appends a phantom pointer, growing the backing array if needed.
    inline void PushBack(Phantom_b56040* a_phantom)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
            ReservePhantom_b56040(gHeapAllocator_b56040, this, 8);
        }
        data[size] = a_phantom;
        ++size;
    }

    Phantom_b56040** data;              // 00
    std::int32_t     size;              // 08
    std::uint32_t    capacityAndFlags;  // 0C
};

struct WorldOp_b56040
{
    std::uint8_t    opType;   // 00
    Phantom_b56040* phantom;  // 08
};

struct HkpWorld_b56040
{
    // Queues a deferred world operation while locked.
    void QueueOperation(const WorldOp_b56040* a_op);

    // Inserts the phantom into the broadphase.
    void AddPhantomToBroadPhase(Phantom_b56040* a_phantom);

    // Notifies world listeners that a phantom was added.
    void FirePhantomAdded(Phantom_b56040* a_phantom);

    // Executes queued critical operations.
    void ExecutePendingOperations();

    // Executes queued body operations.
    void ExecutePendingBodyOperations();

    // Adds a phantom to the physics world, or queues the request while locked.
    Phantom_b56040* AddPhantom(Phantom_b56040* a_phantom);

    std::uint8_t        unk00[0xF0];                             // 000
    std::int32_t        pendingOperationsCount;                  // 0F0
    std::int32_t        pendingBodyOperationsCount;              // 0F4
    std::int32_t        criticalOperationsLockCount;             // 0F8
    std::int32_t        criticalOperationsLockCountForPhantoms;  // 0FC
    bool                blockExecutingPendingOperations;         // 100
    std::uint8_t        unk101[0xF];                             // 101
    std::int32_t        pendingOperationQueueCount;              // 110
    std::uint8_t        unk114[0x84];                            // 114
    PhantomArray_b56040 phantoms;                                // 198
};
