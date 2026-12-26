// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows the sibling getter FreeFunction_5553c0 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function555290, g_tlsMemCtx_555290, ScopedMemCtx_555290, SpinLock_555290, LockGuard_555290, Vec3_555290, Graph_555290, GraphArray_555290, Manager_555290, SmartPtr_555290, Holder_555290: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern __declspec(thread) std::uint32_t g_tlsMemCtx_555290;

struct ScopedMemCtx_555290
{
    explicit ScopedMemCtx_555290(std::uint32_t a_context) :
        saved00(g_tlsMemCtx_555290)
    {
        g_tlsMemCtx_555290 = a_context;
    }

    ~ScopedMemCtx_555290()
    {
        g_tlsMemCtx_555290 = saved00;
    }

    std::uint32_t saved00;  // 00
};
static_assert(sizeof(ScopedMemCtx_555290) == 0x04, "ScopedMemCtx_555290 size");

struct SpinLock_555290
{
    void Unlock()
    {
        // Order subsequent owner-thread read after prior critical-section loads.
        _mm_lfence();
        if (ownerThread00 == GetCurrentThreadId()) {
            if (lockCount04 == 1U) {
                ownerThread00 = 0U;
                // Publish cleared owner thread before releasing the spin lock count.
                _mm_mfence();
                // Atomically release the final lock count from 1 to 0.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount04), 0, 1);
            } else {
                // Atomically decrement nested lock count for the owning thread.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount04));
            }
        }
    }

    std::uint32_t ownerThread00;  // 00
    std::uint32_t lockCount04;    // 04
};
static_assert(sizeof(SpinLock_555290) == 0x08, "SpinLock_555290 size");

struct LockGuard_555290
{
    // noexcept: acquiring a spin lock only spins and yields, so it cannot throw.
    explicit LockGuard_555290(SpinLock_555290& a_lock) noexcept;  // callee: 0x199fa0

    ~LockGuard_555290()
    {
        if (lock00 != nullptr) {
            lock00->Unlock();
        }
    }

    SpinLock_555290* lock00;  // 00
};
static_assert(sizeof(LockGuard_555290) == 0x08, "LockGuard_555290 size");

struct Vec3_555290
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_555290) == 0x0C, "Vec3_555290 size");

struct Graph_555290
{
    bool GetGraphVariableVec3(const void* a_varName, Vec3_555290& a_outValue) const;  // callee: 0xbd35a0
};

struct GraphArray_555290
{
    Graph_555290* const* Data() const
    {
        if (capacity00 < 0) {
            return &inline08;
        }
        return heap08;
    }

    std::int32_t  capacity00;  // 00
    std::uint32_t unk04;       // 04
    union
    {
        Graph_555290** heap08;
        Graph_555290*  inline08;
    };                         // 08
    std::uint32_t size10;      // 10
    std::uint32_t unk14;       // 14
};
static_assert(offsetof(GraphArray_555290, capacity00) == 0x00, "GraphArray_555290::capacity00 offset");
static_assert(offsetof(GraphArray_555290, heap08) == 0x08, "GraphArray_555290::heap08 offset");
static_assert(offsetof(GraphArray_555290, size10) == 0x10, "GraphArray_555290::size10 offset");
static_assert(sizeof(GraphArray_555290) == 0x18, "GraphArray_555290 size");

struct Manager_555290
{
    virtual ~Manager_555290();

    bool GetGraphVariableVec3(const void* a_varName, Vec3_555290& a_outValue)
    {
        bool                result = false;
        ScopedMemCtx_555290 memCtx(0x3AU);
        LockGuard_555290    lockGuard(lockA0);
        if (activeGraphB0 < graphs40.size10) {
            const Graph_555290* const graph = graphs40.Data()[activeGraphB0];
            if (graph != nullptr) {
                result = graph->GetGraphVariableVec3(a_varName, a_outValue);
            }
        }
        return result;
    }

    // volatile: threads share the intrusive reference count.
    volatile long     refCount08;     // 08
    std::uint32_t     unk0C;          // 0C
    std::uint64_t     unk10;          // 10
    std::uint64_t     unk18;          // 18
    std::uint64_t     unk20;          // 20
    std::uint64_t     unk28;          // 28
    std::uint64_t     unk30;          // 30
    std::uint64_t     unk38;          // 38
    GraphArray_555290 graphs40;       // 40
    std::uint64_t     unk58;          // 58
    std::uint64_t     unk60;          // 60
    std::uint64_t     unk68;          // 68
    std::uint64_t     unk70;          // 70
    std::uint64_t     unk78;          // 78
    std::uint64_t     unk80;          // 80
    std::uint64_t     unk88;          // 88
    std::uint64_t     unk90;          // 90
    std::uint64_t     unk98;          // 98
    SpinLock_555290   lockA0;         // A0
    std::uint64_t     unkA8;          // A8
    std::uint32_t     activeGraphB0;  // B0
};
static_assert(offsetof(Manager_555290, refCount08) == 0x08, "Manager_555290::refCount08 offset");
static_assert(offsetof(Manager_555290, graphs40) == 0x40, "Manager_555290::graphs40 offset");
static_assert(offsetof(Manager_555290, lockA0) == 0xA0, "Manager_555290::lockA0 offset");
static_assert(offsetof(Manager_555290, activeGraphB0) == 0xB0, "Manager_555290::activeGraphB0 offset");

struct SmartPtr_555290
{
    SmartPtr_555290() :
        ptr00(nullptr)
    {
    }

    ~SmartPtr_555290()
    {
        Manager_555290* const ptr = ptr00;
        if (ptr != nullptr) {
            // Atomically decrement the intrusive reference count and delete on last release.
            if (_InterlockedExchangeAdd(&ptr->refCount08, -1) == 1) {
                delete ptr;
            }
        }
    }

    Manager_555290* ptr00;  // 00
};
static_assert(sizeof(SmartPtr_555290) == 0x08, "SmartPtr_555290 size");

struct Holder_555290
{
    virtual ~Holder_555290();
    virtual void Slot01();
    virtual bool GetManager(SmartPtr_555290& a_outManager) const;
};

bool Function555290(const Holder_555290* a_holder, const void* a_varName, Vec3_555290& a_outValue);  // compared: 0x555290
