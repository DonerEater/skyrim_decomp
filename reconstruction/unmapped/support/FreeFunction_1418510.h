// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Session1418510, KeepSession1418510, T, HookAllocator1418510, value_type, U, allocate, a_count, g_allocator3356368, acquire, deallocate, a_block, release, Function1418510, shared_ptr, a_session: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Allocator3356368.h"

struct Session1418510;

// Leaves a session alone.
struct KeepSession1418510
{
    void operator()(Session1418510*) const {}
};

// A standard allocator that takes its memory from the global hooks.
template <class T>
struct HookAllocator1418510
{
    using value_type = T;

    HookAllocator1418510() = default;

    template <class U>
    HookAllocator1418510(const HookAllocator1418510<U>&)
    {
    }

    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    void deallocate(T* a_block, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_block);
        }
    }
};

void Function1418510(std::shared_ptr<Session1418510>* a_session);  // compared: 0x1418510
