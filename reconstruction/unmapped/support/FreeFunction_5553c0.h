// Source exposure: mixed (community declarations through the included header bscore/BSSpinLockGuard_199fa0.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing; uses the merged spin-lock guard header bscore/BSSpinLockGuard_199fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// Function5553c0, g_memCtx_5553c0_tls_0x768, ScopedMemCtx_5553c0, Graph_5553c0, GraphArray_5553c0, Manager_5553c0, SmartPtr_5553c0, Holder_5553c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"

extern __declspec(thread) std::uint32_t g_memCtx_5553c0_tls_0x768;

struct ScopedMemCtx_5553c0 {
    explicit ScopedMemCtx_5553c0(std::uint32_t context) : saved00(g_memCtx_5553c0_tls_0x768)
    {
        g_memCtx_5553c0_tls_0x768 = context;
    }

    ~ScopedMemCtx_5553c0()
    {
        g_memCtx_5553c0_tls_0x768 = saved00;
    }

    std::uint32_t saved00;
};
static_assert(sizeof(ScopedMemCtx_5553c0) == 0x04, "ScopedMemCtx_5553c0 size");

struct Graph_5553c0 {
    bool GetGraphVariableBool(const void* varName, bool& outValue) const;  // callee: 0xbd3350
};

struct GraphArray_5553c0 {
    Graph_5553c0* const* Data() const
    {
        if (capacity00 < 0) {
            return &inline08;
        }
        return heap08;
    }

    std::int32_t capacity00;
    std::uint32_t unk04;
    union {
        Graph_5553c0** heap08;
        Graph_5553c0* inline08;
    };
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(offsetof(GraphArray_5553c0, capacity00) == 0x00, "GraphArray_5553c0::capacity00 offset");
static_assert(offsetof(GraphArray_5553c0, heap08) == 0x08, "GraphArray_5553c0::heap08 offset");
static_assert(offsetof(GraphArray_5553c0, size10) == 0x10, "GraphArray_5553c0::size10 offset");
static_assert(sizeof(GraphArray_5553c0) == 0x18, "GraphArray_5553c0 size");

struct Manager_5553c0 {
    virtual ~Manager_5553c0();

    bool GetGraphVariableBool(const void* varName, bool& outValue)
    {
        bool result = false;
        ScopedMemCtx_5553c0 memCtx(0x3Au);
        BSSpinLockGuard lockGuard(lockA0);
        if (activeGraphB0 < graphs40.size10) {
            const Graph_5553c0* const graph = graphs40.Data()[activeGraphB0];
            if (graph != nullptr) {
                result = graph->GetGraphVariableBool(varName, outValue);
            }
        }
        return result;
    }

    // volatile: threads share the intrusive reference count.
    volatile long refCount08;
    std::uint32_t unk0C;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    GraphArray_5553c0 graphs40;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    BSSpinLock lockA0;
    std::uint64_t unkA8;
    std::uint32_t activeGraphB0;
};
static_assert(offsetof(Manager_5553c0, refCount08) == 0x08, "Manager_5553c0::refCount08 offset");
static_assert(offsetof(Manager_5553c0, graphs40) == 0x40, "Manager_5553c0::graphs40 offset");
static_assert(offsetof(Manager_5553c0, lockA0) == 0xA0, "Manager_5553c0::lockA0 offset");
static_assert(offsetof(Manager_5553c0, activeGraphB0) == 0xB0, "Manager_5553c0::activeGraphB0 offset");

struct SmartPtr_5553c0 {
    SmartPtr_5553c0() : ptr00(nullptr) {}

    ~SmartPtr_5553c0()
    {
        Manager_5553c0* const p = ptr00;
        if (p != nullptr) {
            // Decrement shared manager reference count atomically before deleting.
            if (_InterlockedExchangeAdd(&p->refCount08, -1) == 1) {
                delete p;
            }
        }
    }

    Manager_5553c0* ptr00;
};
static_assert(sizeof(SmartPtr_5553c0) == 0x08, "SmartPtr_5553c0 size");

struct Holder_5553c0 {
    virtual void Slot00();
    virtual void Slot01();
    virtual bool GetManager(SmartPtr_5553c0& outManager) const;
};

bool Function5553c0(const Holder_5553c0* holder, const void* varName, bool& outValue);  // compared: 0x5553c0
