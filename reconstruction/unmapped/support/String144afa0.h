// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator follows HookAllocator12655f0 (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Allocator144afa0, g_allocator3356368, HookAlloc144afa0, String144afa0, acquire, release, allocate, deallocate: GUESS(low) STANDIN
// TakeFrom, Clear, HasHeap, Assign, heap, length, inlineText, a_size, a_ptr, a_count, a_memory, a_other, a_src, a_len: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

struct Allocator144afa0
{
    void* (*acquire)(std::size_t a_size);
    void (*release)(void* a_ptr);
};

extern "C" Allocator144afa0 g_allocator3356368;

template <class T>
struct HookAlloc144afa0
{
    using value_type = T;

    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    void deallocate(T* a_memory, std::size_t)
    {
        if (a_memory && g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }
};

template <class T, class U>
bool operator==(const HookAlloc144afa0<T>&, const HookAlloc144afa0<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const HookAlloc144afa0<T>&, const HookAlloc144afa0<U>&)
{
    return false;
}

class String144afa0
{
public:
    // noexcept: target 0x144afa0 has a terminate state in unwind data.
    String144afa0& operator=(String144afa0&& a_other) noexcept;  // compared: 0x144afa0

    // noexcept: target 0x144afa0 has a terminate state in unwind data.
    void TakeFrom(String144afa0& a_other) noexcept
    {
        if (a_other.HasHeap()) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Assign(a_other.inlineText, a_other.length);
        }
        a_other.Clear();
    }

    // noexcept: target 0x144afa0 has a terminate state in unwind data.
    bool HasHeap() const noexcept { return heap.capacity() > 0; }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    void Assign(const char* a_src, std::size_t a_len);  // callee at 0x12702c0

    std::vector<char, HookAlloc144afa0<char>> heap;            // 00
    std::size_t                               length;          // 18
    char                                      inlineText[16];  // 20
};
static_assert(offsetof(String144afa0, length) == 0x18, "String144afa0::length offset");
static_assert(offsetof(String144afa0, inlineText) == 0x20, "String144afa0::inlineText offset");
