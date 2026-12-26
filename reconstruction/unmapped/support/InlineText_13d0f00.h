// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocatorHook_13d0f00, Allocator_13d0f00, InlineText_13d0f00, Function13d0f00, Clear, TakeFrom, HasHeap, Append, g_allocator3356368, a_size, a_count, a_memory, a_target, a_arg, a_text, a_other, heap, length, inlineText, acquire, release: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

struct AllocatorHook_13d0f00
{
    void* (*acquire)(std::size_t a_size);
    void (*release)(void* a_memory);
};

extern AllocatorHook_13d0f00 g_allocator3356368;

// Allocator forwarding vector allocations to the global memory hook.
template <class T>
struct Allocator_13d0f00
{
    using value_type = T;

    // Allocates space for a_count elements via the global hook.
    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    // Releases a_memory when both allocator hooks are installed.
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

    // Destroys one element.
    template <class U>
    void destroy(U* a_target)
    {
        a_target->~U();
    }
};

template <class T, class U>
bool operator==(const Allocator_13d0f00<T>&, const Allocator_13d0f00<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const Allocator_13d0f00<T>&, const Allocator_13d0f00<U>&)
{
    return false;
}

// Small-buffer string container moving heap storage or copying inline bytes.
class InlineText_13d0f00
{
public:
    // Moves text ownership or copies inline characters from a_other.
    // noexcept: target 0x13d0f00 has a terminate state in unwind data.
    InlineText_13d0f00& Function13d0f00(InlineText_13d0f00&& a_other) noexcept;  // compared: 0x13d0f00

    // Transfers heap buffer or appends inline text, then clears a_other.
    // noexcept: target 0x13d0f00 has a terminate state in unwind data.
    void TakeFrom(InlineText_13d0f00& a_other) noexcept
    {
        if (HasHeap(a_other)) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.inlineText, a_other.length);
        }
        a_other.Clear();
    }

    // True when a_other currently owns a heap allocation.
    // noexcept: target 0x13d0f00 has a terminate state in unwind data.
    static bool HasHeap(const InlineText_13d0f00& a_other) noexcept { return a_other.heap.capacity() > 0; }

    // Resets length, inline buffer, and vector size.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x137d9d0

    std::vector<char, Allocator_13d0f00<char>> heap;  // 00
    std::size_t length;                               // 18
    char inlineText[0x24];                            // 20
};
static_assert(offsetof(InlineText_13d0f00, length) == 0x18, "InlineText_13d0f00::length offset");
static_assert(offsetof(InlineText_13d0f00, inlineText) == 0x20, "InlineText_13d0f00::inlineText offset");
