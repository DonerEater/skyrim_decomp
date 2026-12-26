// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HookedVectorAllocator: GUESS(low) STANDIN
// HookAllocator1382db0, U, rebind, other, allocate, a_count, g_allocator3356368, acquire, HookedVector, vector: GUESS(low)
#pragma once

#include "unmapped/support/Allocator3356368.h"
#include "unmapped/support/HookAllocator1382db0.h"

#include <cstddef>
#include <vector>

// guess: hookAllocator1382db0, which gives memory back through the two hooks, with the step that gets memory.
template <class T>
class HookedVectorAllocator : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookedVectorAllocator<U>;
    };

    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }
};

template <class T>
using HookedVector = std::vector<T, HookedVectorAllocator<T>>;
