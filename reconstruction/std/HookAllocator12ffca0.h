// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; the allocator follows the merged std/HookAllocator12655f0 with one more step in construct; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator12ffca0, HookedVector12ffca0: GUESS(low) STANDIN; the allocator of these vectors, its own name is unknown
// allocate, deallocate, construct, destroy, value_type: GUESS(low); the names std::vector asks its allocator for
// T, U, Arg, a_count, a_memory, a_target, a_arg, a_other: GUESS(low)
// Allocator3356368, g_allocator3356368, Element1301280, Element13ac0b0, HookAllocator12655f0: from HookAllocator12655f0.h, labelled there
// HookAllocator13f7550: from std/HookAllocator13f7550.h, labelled there
#pragma once

#include <cstddef>
#include <memory>
#include <utility>
#include <vector>

#include "HookAllocator12655f0.h"

// Gives a standard container its memory from the global hook.
// Declared again because HookAllocator12655f0 builds an element itself, where this one passes the step on to the standard allocator, and
// because the function that gives memory back while an insertion is undone (0x1301370) has no test for null. HookAllocator13f7550 leaves
// out that test too, but it builds the element like HookAllocator12655f0.
// guess: one allocator serves all these vectors; for elements that are plain pointers both ways to build one give the same insertion.
template <class T>
struct HookAllocator12ffca0
{
    using value_type = T;

    // Memory for a_count elements.
    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    // Gives memory back while the hook is set.
    void deallocate(T* a_memory, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }

    // Lets the standard allocator build one element in place.
    template <class U, class Arg>
    void construct(U* a_target, Arg&& a_arg)
    {
        std::allocator<U>().construct(a_target, std::forward<Arg>(a_arg));
    }

    // Ends one element's life.
    template <class U>
    void destroy(U* a_target)
    {
        a_target->~U();
    }
};

template <class T>
using HookedVector12ffca0 = std::vector<T, HookAllocator12ffca0<T>>;

static_assert(sizeof(HookedVector12ffca0<Element1301280>) == 0x18, "HookedVector12ffca0 size");
