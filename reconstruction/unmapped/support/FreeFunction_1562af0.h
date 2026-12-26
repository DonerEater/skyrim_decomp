// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_context_1562af0_tls_0x768, ContextGuard_1562af0, SpinGuard_1562af0, Node_1562af0, Queue_1562af0, lock, tail, next, data, value, Sleep, Function1562af0: GUESS(low)
// MemoryManager is the shared declaration in bscore/MemoryManager.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/MemoryManager.h"

extern __declspec(thread) std::uint32_t g_context_1562af0_tls_0x768;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class ContextGuard_1562af0
{
public:
    explicit ContextGuard_1562af0(std::uint32_t a_context) : previous(g_context_1562af0_tls_0x768)
    {
        g_context_1562af0_tls_0x768 = a_context;
    }

    ~ContextGuard_1562af0() { g_context_1562af0_tls_0x768 = previous; }

    std::uint32_t previous;  // 00
};

class SpinGuard_1562af0
{
public:
    explicit SpinGuard_1562af0(long& a_lock) : lock(&a_lock)
    {
        // take the lock word, yielding while another thread holds it
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        // later accesses must stay behind the acquire
        _mm_mfence();
    }

    ~SpinGuard_1562af0()
    {
        if (lock) {
            *lock = 0;
            // publish the release to other threads
            _mm_mfence();
        }
    }

    long* lock;  // 00
};

struct Node_1562af0
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Node_1562af0(void* a_data, std::uint32_t a_value) : next(nullptr), data(a_data), value(a_value) {}

    Node_1562af0* next;   // 00
    void*         data;   // 08
    std::uint32_t value;  // 10
};

struct Queue_1562af0
{
    std::uint8_t  unk00[4];  // 00
    long          lock;      // 04
    std::uint8_t  unk08[0x10];  // 08
    Node_1562af0* tail;      // 18
};
static_assert(offsetof(Queue_1562af0, tail) == 0x18, "Queue_1562af0::tail offset");

void Function1562af0(Queue_1562af0* a_queue, std::uint32_t a_value, void* a_data);
