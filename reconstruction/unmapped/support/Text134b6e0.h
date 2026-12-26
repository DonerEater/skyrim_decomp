// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text134b6e0, HookAllocator134b6e0, Allocator134b6e0, g_allocator3356368_134b6e0, Append, Clear, HasHeap, TakeFrom, heap, length, inlineText, acquire, release, a_size, a_memory, a_text, a_count, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

struct Allocator134b6e0
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_memory);       // 08
};

extern Allocator134b6e0 g_allocator3356368_134b6e0;

template <class T>
struct HookAllocator134b6e0
{
    using value_type = T;

    HookAllocator134b6e0() = default;
    template <class U>
    HookAllocator134b6e0(const HookAllocator134b6e0<U>&)
    {
    }

    void deallocate(T* a_memory, std::size_t)
    {
        if (a_memory && g_allocator3356368_134b6e0.acquire && g_allocator3356368_134b6e0.release) {
            g_allocator3356368_134b6e0.release(a_memory);
        }
    }
};

template <class T, class U>
bool operator==(const HookAllocator134b6e0<T>&, const HookAllocator134b6e0<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const HookAllocator134b6e0<T>&, const HookAllocator134b6e0<U>&)
{
    return false;
}

class Text134b6e0
{
public:
    void Append(const char* a_text, std::size_t a_count);  // callee at 0x1270740

    // noexcept: target 0x134b6e0 has a terminate state in unwind data.
    bool HasHeap() const noexcept
    {
        return heap.capacity() > 0;
    }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // noexcept: target 0x134b6e0 has a terminate state in unwind data.
    void TakeFrom(Text134b6e0& a_other) noexcept
    {
        if (a_other.HasHeap()) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.inlineText, a_other.length);
        }
        a_other.Clear();
    }

    // noexcept: target 0x134b6e0 has a terminate state in unwind data.
    Text134b6e0& operator=(Text134b6e0&& a_other) noexcept;  // compared: 0x134b6e0

    std::vector<char, HookAllocator134b6e0<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[0x28];  // 20
};
static_assert(offsetof(Text134b6e0, length) == 0x18, "Text134b6e0::length offset");
static_assert(offsetof(Text134b6e0, inlineText) == 0x20, "Text134b6e0::inlineText offset");
static_assert(sizeof(Text134b6e0) == 0x48, "Text134b6e0 size");
