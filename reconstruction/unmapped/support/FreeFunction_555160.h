// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function555160, g_memContext_555160_tls_0x768, MemContextScope_555160, SpinLock_555160, LockGuard_555160, AnimGraph_555160, SmallGraphArray_555160, Manager_555160, ManagerPtr_555160, Holder_555160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern __declspec(thread) std::uint32_t g_memContext_555160_tls_0x768;

struct MemContextScope_555160
{
    // Saves the current thread memory context tag and installs a_tag.
    inline explicit MemContextScope_555160(std::uint32_t a_tag)
        : saved(g_memContext_555160_tls_0x768)
    {
        g_memContext_555160_tls_0x768 = a_tag;
    }

    // Restores the saved thread memory context tag.
    inline ~MemContextScope_555160()
    {
        g_memContext_555160_tls_0x768 = saved;
    }

    std::uint32_t saved;  // 00
};

struct SpinLock_555160
{
    // Releases the recursive spin lock if owned by the current thread.
    inline void Unlock()
    {
        // Order prior reads before checking the lock owner.
        _mm_lfence();
        if (static_cast<unsigned long>(owningThread) == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Order owner clear before releasing the spin lock.
                _mm_mfence();
                // Atomically release the final recursive lock count.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Atomically decrement nested recursive lock count.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    long owningThread;  // 00
    long lockCount;     // 04
};
static_assert(sizeof(SpinLock_555160) == 0x08, "SpinLock_555160 size");

struct LockGuard_555160
{
    // noexcept: the target's exception data has no ip2state entry covering the guard constructor call.
    explicit LockGuard_555160(SpinLock_555160* a_lock) noexcept;  // callee at 0x199fa0

    // Unlocks the held spin lock on scope exit.
    inline ~LockGuard_555160()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    SpinLock_555160* lock;  // 00
};

struct AnimGraph_555160
{
    bool GetGraphVariableFloat(const void* a_name, float* a_outVal);  // callee at 0xbd3420
};

struct SmallGraphArray_555160
{
    // Returns the active element pointer (inline storage when capacity is negative, otherwise heap).
    inline AnimGraph_555160** Data()
    {
        return capacity < 0 ? local : heap;
    }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        AnimGraph_555160** heap;
        AnimGraph_555160* local[1];
    };                      // 08
    std::uint32_t size;     // 10
};
static_assert(offsetof(SmallGraphArray_555160, heap) == 0x08, "SmallGraphArray_555160::heap offset");
static_assert(offsetof(SmallGraphArray_555160, size) == 0x10, "SmallGraphArray_555160::size offset");

struct Manager_555160
{
    virtual ~Manager_555160();

    // Reads a float graph variable from the active graph under the manager lock and memory context.
    inline bool GetGraphVariableFloat(const void* a_name, float* a_outVal)
    {
        bool found = false;
        MemContextScope_555160 memScope(0x3A);
        LockGuard_555160 lockGuard(&lock);

        std::uint32_t idx = activeGraph;
        if (idx < graphs.size) {
            AnimGraph_555160* graph = graphs.Data()[idx];
            if (graph) {
                found = graph->GetGraphVariableFloat(a_name, a_outVal);
            }
        }
        return found;
    }

    long refCount;                  // 08
    std::uint8_t unk0C[0x34];       // 0C
    SmallGraphArray_555160 graphs;  // 40
    std::uint8_t unk58[0x48];       // 58
    SpinLock_555160 lock;           // A0
    std::uint8_t unkA8[0x08];       // A8
    std::uint32_t activeGraph;      // B0
};
static_assert(offsetof(Manager_555160, refCount) == 0x08, "Manager_555160::refCount offset");
static_assert(offsetof(Manager_555160, graphs) == 0x40, "Manager_555160::graphs offset");
static_assert(offsetof(Manager_555160, lock) == 0xA0, "Manager_555160::lock offset");
static_assert(offsetof(Manager_555160, activeGraph) == 0xB0, "Manager_555160::activeGraph offset");

struct ManagerPtr_555160
{
    ManagerPtr_555160() : ptr(nullptr) {}

    // Decrements the manager reference count and deletes it when the last reference drops.
    inline ~ManagerPtr_555160()
    {
        Manager_555160* p = ptr;
        if (p) {
            // Atomically decrement the intrusive reference count.
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    Manager_555160* ptr;  // 00
};

struct Holder_555160
{
    virtual void Slot00();
    virtual void Slot01();
    virtual bool GetGraphManager(ManagerPtr_555160& a_out) const;  // 10
};

bool Function555160(const Holder_555160* a_self, const void* a_name, float* a_outVal);  // compared: 0x555160
