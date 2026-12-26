// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SynchronizedQueue, InterfacedClass: EXE_RTTI; the merged header SynchronizedQueue_19e980.h declares them for another function and has no constructor for the interface
// ThreadSpecificInterfaceManager, ThreadSpecificInterface, LockFreeQueueInterface, LockFreeQueueNode, AllocateInterface, IncrementCount, DecrementCount, GetCount: SYMBOLS(tesv-2013-map); the map calls the queue LockFreeQueue
// LockFreeQueueInterface::LockFreeQueueInterface, LockFreeQueueInterface::operator new, LockFreeQueueInterface::operator delete, a_queue, a_headHazard, a_nextHazard, a_size, a_ptr, a_index, context, kInterfaceMemoryContext: GUESS(low)
// threadID, threadInterface, maxThreads, tlsIndex, interfaces, usedInterfaces, kHazardsPerThread, queue, headHazard, nextHazard, deletedCount, deletedNodes, head, tail, deleteBatchSize, hazardPointers, interfaceManager, count, unk34, unk38: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include <cstddef>
#include <cstdint>

// An object that every thread uses through an interface object of its own.
class InterfacedClass
{
public:
    virtual ~InterfacedClass();                                   // 00
    virtual void* AllocateInterface(std::uint32_t a_index) = 0;  // 01
};

// Keeps the interface objects of an InterfacedClass, one for each thread.
template <class Interface>
class ThreadSpecificInterfaceManager
{
public:
    struct ThreadSpecificInterface
    {
        std::uint32_t threadID;      // 00
        Interface* threadInterface;  // 08
    };

    std::uint32_t maxThreads;             // 00
    std::uint32_t tlsIndex;               // 04
    ThreadSpecificInterface* interfaces;  // 08
    std::uint32_t usedInterfaces;         // 10
};

// A queue of T. Every thread has an interface object of its own, with two places in the hazard list.
template <class T>
class SynchronizedQueue : public InterfacedClass
{
public:
    static constexpr std::uint32_t kHazardsPerThread = 2;

    class LockFreeQueueNode;  // only its address is used here

    // One thread's access to the queue.
    class LockFreeQueueInterface
    {
    public:
        // An interface to the given queue with its two hazard places and no deleted nodes yet.
        LockFreeQueueInterface(SynchronizedQueue* a_queue, LockFreeQueueNode** a_headHazard, LockFreeQueueNode** a_nextHazard) :
            queue(a_queue), headHazard(a_headHazard), nextHazard(a_nextHazard), deletedCount(0), deletedNodes(nullptr)
        {}

        // Memory of the engine heap; the delete is the counterpart that a failed construction would use.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
        static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

        SynchronizedQueue* queue;         // 00
        LockFreeQueueNode** headHazard;   // 08
        LockFreeQueueNode** nextHazard;   // 10
        std::uint32_t deletedCount;       // 18
        LockFreeQueueNode* deletedNodes;  // 20
    };

    ~SynchronizedQueue() override;                            // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void IncrementCount();                            // 02
    virtual void DecrementCount();                            // 03
    virtual std::uint32_t GetCount() const;                   // 04

    LockFreeQueueNode* head;        // 08
    LockFreeQueueNode* tail;        // 10
    std::uint32_t deleteBatchSize;  // 18
    // volatile: as the merged views of the queue in SynchronizedQueue_19e980.h and SynchronizedQueue_19a310.h declare it; other threads use the queue at the same time
    LockFreeQueueNode** volatile hazardPointers;                               // 20
    ThreadSpecificInterfaceManager<LockFreeQueueInterface>* interfaceManager;  // 28
    std::uint32_t count;                                                       // 30
    std::uint32_t unk34;                                                       // 34
    std::uint32_t unk38;                                                       // 38
};

constexpr std::uint32_t kInterfaceMemoryContext = 4;  // the memory context set during the allocation

// Allocates an interface to the queue on the engine heap, with the two places in the hazard list that belong to the
// given index.
template <class T>
void* SynchronizedQueue<T>::AllocateInterface(std::uint32_t a_index)
{
    AutoMemContext context(kInterfaceMemoryContext);

    return new LockFreeQueueInterface(
        this, &hazardPointers[a_index * kHazardsPerThread], &hazardPointers[a_index * kHazardsPerThread + 1]);
}
