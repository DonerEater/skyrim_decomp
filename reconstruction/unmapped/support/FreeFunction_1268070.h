// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; g_allocator3356368 from unmapped/support/Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// Function1268070, Alloc_1268070: GUESS(low) STANDIN
// g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include "Allocator3356368.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include <vector>

template <class T>
struct Alloc_1268070
{
    using value_type = T;

    Alloc_1268070() {}
    template <class U>
    Alloc_1268070(const Alloc_1268070<U>&)
    {
    }

    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    void deallocate(T* a_memory, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }

    template <class U, class Arg>
    void construct(U* a_target, Arg&& a_arg)
    {
        std::allocator<U>().construct(a_target, std::forward<Arg>(a_arg));
    }

    template <class U>
    void destroy(U* a_target)
    {
        a_target->~U();
    }
};

template <class T, class U>
inline bool operator==(const Alloc_1268070<T>&, const Alloc_1268070<U>&)
{
    return true;
}

template <class T, class U>
inline bool operator!=(const Alloc_1268070<T>&, const Alloc_1268070<U>&)
{
    return false;
}

void Function1268070(std::vector<char, Alloc_1268070<char>>* a_vec, std::size_t a_newSize);  // compared: 0x1268070
