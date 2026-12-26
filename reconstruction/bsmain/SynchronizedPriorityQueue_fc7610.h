// Source exposure: mixed (sibling-build symbol names of the 2013 map; CommonLibSSE-NG declarations; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the queue and its Reset are taken from unmapped/support/SynchronizedQueue_19e1a0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// Adapted bodies: SynchronizedQueue::Reset, ThreadSpecificInterfaceManager, LockFreeQueueInterface, LockFreeQueueNode and NiPointer (unmapped/support/SynchronizedQueue_19e1a0.h, pull request 4603 at b1d25081d4, same contributor, MIT), whose destructors follow the merged HazardTable_19b200::~HazardTable_19b200 (unmapped/support/HazardTable_19b200.cpp, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedPriorityQueue: EXE_RTTI STANDIN
// SynchronizedPriorityQueue::Reset, queues, queueCount: GUESS(low); the merged bsmain/SynchronizedPriorityQueue_19b070.h is a view of the same layout for another element type
// NiPointer, NiPointer::NiPointer, NiPointer::operator=, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; declared again because the merged gamebryo/nimain/NiPointer.h releases through member functions of NiRefObject, which BSTask does not have
// SynchronizedQueue, InterfacedClass: EXE_RTTI STANDIN
// BSTask, IOTask: EXE_RTTI STANDIN; declared again because the merged bssystem/IOTask.h keeps the counter of BSTask in raw bytes
// ThreadSpecificInterfaceManager, ThreadSpecificInterface, LockFreeQueueInterface, LockFreeQueueNode: SYMBOLS(tesv-2013-map) STANDIN; the map calls the queue LockFreeQueue
// AllocateInterface, IncrementCount, DecrementCount, GetCount, GetMaxThreads, ScanForDeletedNodes: SYMBOLS(tesv-2013-map)
// SynchronizedQueue::Reset, a_isFinal, maxThreads, tlsIndex, interfaces, usedInterfaces, unk14, threadID, threadInterface, a_maxThreads, a_index, a_size, a_ptr, old, next, value, queue, headHazard, nextHazard, deletedCount, unk1C, deletedNodes, head, tail, deleteBatchSize, hazardPointers, interfaceManager, count, unk34, unk38, refCount, unk0C, unk10, NiPointer::ptr, T, Interface: GUESS(low)
// context, i, kQueueContext: GUESS(low)
// TlsFree, a_tlsIndex: OBSERVED; the kernel32 import
// InterfacedClass, ThreadSpecificInterfaceManager, SynchronizedQueue: declared again because the merged unmapped/support/SynchronizedQueue_19e980.h has no Reset, no constructor of the nodes and no destructor of the interface table, and the compared function contains all three
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

extern "C" __declspec(dllimport) int __stdcall TlsFree(std::uint32_t a_tlsIndex);

// A counted task.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(BSTask, refCount) == 0x8, "BSTask::refCount offset");
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
};

// Shares a counted object.
template <class T>
class NiPointer
{
public:
    // Holds nothing.
    NiPointer() : ptr(nullptr) {}
    // Gives the reference back; the last holder deletes the object.
    ~NiPointer()
    {
        T* old = ptr;
        // interlocked: other threads may hold the same object
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            delete old;
        }
    }

    // Takes a reference to the new object, then gives the old one back.
    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* old = ptr;
            if (a_rhs) {
                // interlocked: other threads may hold the same object
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            // interlocked: other threads may hold the same object
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// An object that every thread uses through an interface object of its own.
class InterfacedClass
{
public:
    virtual ~InterfacedClass();                                  // 00
    virtual void* AllocateInterface(std::uint32_t a_index) = 0;  // 01
};

// Keeps the interface objects of an InterfacedClass, one for each thread.
template <class Interface>
class ThreadSpecificInterfaceManager
{
public:
    struct ThreadSpecificInterface
    {
        // The table lives on the engine heap.
        static void operator delete[](void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

        std::uint32_t threadID;  // 00
        // volatile: a thread claims its entry with an interlocked add to usedInterfaces (0x19cd20) and then stores its interface without a lock, while the queue is shared with other threads
        Interface* volatile threadInterface;  // 08
    };

    explicit ThreadSpecificInterfaceManager(std::uint32_t a_maxThreads);  // callee at 0x19a6e0, merged as ThreadTable_19a6e0

    // Deletes the interface of every thread, then the table, and gives the thread-local index back.
    ~ThreadSpecificInterfaceManager()
    {
        for (std::uint32_t i = 0; i < maxThreads; ++i) {
            auto& threadInterface = interfaces[i].threadInterface;
            delete threadInterface;
        }
        delete[] interfaces;
        TlsFree(tlsIndex);
    }

    // The manager lives on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t GetMaxThreads() const { return maxThreads; }

    std::uint32_t maxThreads;             // 00
    std::uint32_t tlsIndex;               // 04
    ThreadSpecificInterface* interfaces;  // 08
    std::uint32_t usedInterfaces;         // 10
    std::uint32_t unk14;                  // 14
};

// A queue that threads share without a lock. Each thread announces the nodes it is reading in the hazard list, and a
// removed node is freed only when no thread announces it.
template <class T>
class SynchronizedQueue : public InterfacedClass
{
public:
    class LockFreeQueueNode
    {
    public:
        // The end node: no successor and no value.
        LockFreeQueueNode() : next(nullptr) {}

        // Nodes live on the engine heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        LockFreeQueueNode* next;  // 00
        T value;                  // 08
    };
    // One thread's access to the queue.
    class LockFreeQueueInterface
    {
    public:
        // Frees the removed nodes that this thread still keeps.
        ~LockFreeQueueInterface()
        {
            while (deletedCount != 0) {
                ScanForDeletedNodes();
            }
        }

        void ScanForDeletedNodes();  // callee at 0x19eaa0

        SynchronizedQueue* queue;         // 00
        LockFreeQueueNode** headHazard;   // 08
        LockFreeQueueNode** nextHazard;   // 10
        std::uint32_t deletedCount;       // 18
        std::uint32_t unk1C;              // 1C
        LockFreeQueueNode* deletedNodes;  // 20
    };

    ~SynchronizedQueue() override;                            // 00
    void* AllocateInterface(std::uint32_t a_index) override;  // 01
    virtual void IncrementCount();                            // 02
    virtual void DecrementCount();                            // 03
    virtual std::uint32_t GetCount() const;                   // 04

    void Reset(bool a_isFinal);  // inlined in 0xfc7610; its own copy for this T is at 0x19e400

    LockFreeQueueNode* head;                                                   // 08
    LockFreeQueueNode* tail;                                                   // 10
    std::uint32_t deleteBatchSize;                                             // 18
    LockFreeQueueNode** hazardPointers;                                        // 20
    ThreadSpecificInterfaceManager<LockFreeQueueInterface>* interfaceManager;  // 28
    std::uint32_t count;                                                       // 30
    std::uint32_t unk34;                                                       // 34
    std::uint32_t unk38;                                                       // 38
};

// The memory context for the parts of a queue.
constexpr std::uint32_t kQueueContext = 4;

// Deletes the interfaces of all threads and all nodes. Unless the queue is being destroyed, it then starts again with
// one empty node and a new interface table for the same number of threads.
template <class T>
void SynchronizedQueue<T>::Reset(bool a_isFinal)
{
    AutoMemContext context(kQueueContext);

    const std::uint32_t maxThreads = interfaceManager->GetMaxThreads();
    delete interfaceManager;
    interfaceManager = nullptr;
    count = 0;

    while (head) {
        LockFreeQueueNode* next = head->next;
        head->value = nullptr;
        delete head;
        head = next;
    }

    if (!a_isFinal) {
        tail = head = new LockFreeQueueNode;
        interfaceManager = new ThreadSpecificInterfaceManager<LockFreeQueueInterface>(maxThreads);
    }
}

// One queue for every priority.
template <class T>
class SynchronizedPriorityQueue
{
public:
    virtual ~SynchronizedPriorityQueue();  // 00

    void Reset();  // compared: 0xfc7610

    SynchronizedQueue<T>** queues;      // 08
    std::uint32_t          queueCount;  // 10
    std::uint32_t          unk14;       // 14
};

// Clears the last member, then empties every queue and leaves it ready for use.
template <class T>
void SynchronizedPriorityQueue<T>::Reset()
{
    unk14 = 0;
    for (std::uint32_t i = 0; i < queueCount; ++i) {
        queues[i]->Reset(false);
    }
}
