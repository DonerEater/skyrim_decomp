// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffer14627a0, Alloc14627a0, Function14627a0, Function13049c0, HasHeap, Clear, TakeFrom, allocate, deallocate, construct, destroy, heap, size, inlineBuf, a_count, a_memory, a_target, a_arg, a_other, a_src, a_len: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

#include "Allocator3356368.h"

// Allocator forwarding heap allocations and releases through the global allocator hooks.
template <class T>
struct Alloc14627a0
{
    using value_type = T;

    // Allocates storage for a_count elements via g_allocator3356368.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    // Releases a_memory when the global allocator hooks are present.
    void deallocate(T* a_memory, std::size_t)
    {
        if (a_memory && g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }

    // Constructs one element in place.
    template <class U, class Arg>
    void construct(U* a_target, Arg&& a_arg)
    {
        ::new (static_cast<void*>(a_target)) U(std::forward<Arg>(a_arg));
    }

    // Destroys one constructed element.
    template <class U>
    void destroy(U* a_target)
    {
        a_target->~U();
    }
};

template <class T, class U>
bool operator==(const Alloc14627a0<T>&, const Alloc14627a0<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const Alloc14627a0<T>&, const Alloc14627a0<U>&)
{
    return false;
}

// Inline-capable string buffer backed by a heap vector when capacity exceeds 0x1ff bytes.
struct Buffer14627a0
{
    // noexcept: target 0x14627a0 has a terminate state in unwind data.
    Buffer14627a0* Function14627a0(Buffer14627a0&& a_other) noexcept;  // compared: 0x14627a0

    // Moves heap storage or appends inline bytes from a_other, then clears a_other.
    // noexcept: target 0x14627a0 has a terminate state in unwind data.
    inline void TakeFrom(Buffer14627a0& a_other) noexcept;  // R33: helper for Buffer14627a0::Function14627a0

    // Returns true when heap storage is allocated.
    // noexcept: target 0x14627a0 has a terminate state in unwind data.
    inline bool HasHeap() const noexcept { return heap.capacity() > 0; }  // R33: helper for Buffer14627a0::TakeFrom

    // Resets length, inline terminator, and vector end without freeing capacity.
    inline void Clear()  // R33: helper for Buffer14627a0::Function14627a0
    {
        size = 0;
        inlineBuf[0] = 0;
        heap.clear();
    }

    std::vector<char, Alloc14627a0<char>> heap;             // 0x00
    std::size_t                           size;             // 0x18
    char                                  inlineBuf[0x200]; // 0x20
};
static_assert(offsetof(Buffer14627a0, size) == 0x18, "Buffer14627a0::size offset");
static_assert(offsetof(Buffer14627a0, inlineBuf) == 0x20, "Buffer14627a0::inlineBuf offset");

void Function13049c0(Buffer14627a0* a_self, const char* a_src, std::size_t a_len);  // callee at 0x13049c0, declared only

inline void Buffer14627a0::TakeFrom(Buffer14627a0& a_other) noexcept
{
    if (a_other.HasHeap()) {
        heap = std::move(a_other.heap);
        size = a_other.size;
    } else {
        Function13049c0(this, a_other.inlineBuf, a_other.size);
    }
    a_other.Clear();
}
