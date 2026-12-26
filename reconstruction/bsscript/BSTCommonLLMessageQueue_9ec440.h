// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community headers; the public Fallout 4 sibling decompilation).
// Code origin: the destructor is adapted from the public Fallout 4 sibling and TryPop with its lock from the merged Guarded9f7670; the rest is an original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_a_f4.cpp:224
// BSTMessageQueue, BSTCommonLLMessageQueue, BSTSmartPointerIntrusiveRefCount, SkyrimScript: EXE_RTTI
// BSTSmartPointer: EXE_RTTI STANDIN; with the second template parameter of the decorated name, which bscore/BSTSmartPointer.h leaves out
// DelayFunctor: EXE_RTTI STANDIN; the merged SkyrimVM_9e7df0.h declares its other virtual functions
// BSTCommonLLMessageQueue::~BSTCommonLLMessageQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTMessageQueue::Push, BSTMessageQueue::TryPush, BSTMessageQueue::Pop, BSTMessageQueue::TryPop: CRASHLOGGER_PDB(59818@2026.10.24); slots 01 to 04 of its table for another message type
// BSTCommonMessageQueue, BSTFreeList, BSTFreeListElem, BSTCommonLLMessageQueue::freeList, BSTCommonLLMessageQueue::head, BSTCommonLLMessageQueue::tail: CRASHLOGGER_PDB(59818@2026.10.24)
// DelayFunctor::refCount, BSTSmartPointer::result, DelayFunctorPtr, DelayFunctorQueue: GUESS(low); the names of the merged SkyrimVM_9e7df0.h
// BSTCommonMessageQueue::DoTryPush, BSTCommonMessageQueue::DoTryPop, BSTCommonMessageQueue::TryLock, BSTCommonMessageQueue::Unlock, a_message, released, popped, locked: GUESS(low); TryLock, Unlock and locked are the names of the merged Guarded9f7670
// BSTCommonMessageQueue::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_c_o2.cpp:311 resembles BSTCommonMessageQueue::Unlock and, at line 319, TryPop (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <intrin.h>

struct BSTSmartPointerIntrusiveRefCount;

namespace SkyrimScript
{
// A script call that waits for its turn; the last reference deletes it.
class DelayFunctor
{
public:
    virtual ~DelayFunctor();  // 00

    long refCount;  // 08
};
}

template <class T, class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : result(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const released = result;
        // The count is shared between threads; the last release owns the object.
        if (released && _InterlockedDecrement(&released->refCount) == 0) {
            delete released;
        }
    }

private:
    T* result;  // 00
};

template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue() {}                 // 00
    virtual bool Push(const T& a_message) = 0;    // 01
    virtual bool TryPush(const T& a_message) = 0; // 02
    virtual bool Pop(T& a_message) = 0;           // 03
    virtual bool TryPop(T& a_message) = 0;        // 04
};

// A queue whose operations are serialized by one lock word.
template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    bool Push(const T& a_message) override;     // 01
    bool TryPush(const T& a_message) override;  // 02
    bool Pop(T& a_message) override;            // 03

    // Takes one message; false when there is none or another thread has the lock.
    bool TryPop(T& a_message) override  // 04
    {
        bool popped = false;
        const bool locked = TryLock();
        if (locked) {
            // full memory barrier: the pop sees every write made before the lock was taken
            _mm_mfence();
            popped = DoTryPop(a_message);
            // full memory barrier: the pop's writes are visible before the lock is released
            _mm_mfence();
            Unlock();
        }
        return popped;
    }

protected:
    virtual bool DoTryPush(const T& a_message) = 0;  // 05
    virtual bool DoTryPop(T& a_message) = 0;         // 06

    // atomic compare-exchange: takes the lock only when no other thread holds it
    bool TryLock() { return _InterlockedCompareExchange(&lock, 1, 0) == 0; }
    // atomic compare-exchange: frees the lock word only if it is still set
    void Unlock() { _InterlockedCompareExchange(&lock, 0, 1); }

    // nonzero while a thread uses the queue; changed only through the interlocked operations above
    long lock;  // 08
};

template <class T>
class BSTFreeList;

template <class T>
struct BSTFreeListElem;

// A queue kept as a linked list whose elements come from a free list.
template <class T>
class BSTCommonLLMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    // Drops the messages that are still waiting.
    ~BSTCommonLLMessageQueue() override
    {
        T message;
        while (BSTCommonMessageQueue<T>::TryPop(message)) {
        }
    }

protected:
    bool DoTryPush(const T& a_message) override;  // 05
    bool DoTryPop(T& a_message) override;         // 06

private:
    BSTFreeList<T>*      freeList;  // 10
    BSTFreeListElem<T>*  head;      // 18
    BSTFreeListElem<T>** tail;      // 20
};

using DelayFunctorPtr = BSTSmartPointer<SkyrimScript::DelayFunctor>;
using DelayFunctorQueue = BSTCommonLLMessageQueue<DelayFunctorPtr>;
static_assert(sizeof(DelayFunctorQueue) == 0x28, "BSTCommonLLMessageQueue size");
