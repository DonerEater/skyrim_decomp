// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AppendInlineText_1479d10, Function1479d10, AllocHooks_1479d10, Alloc_1479d10, InlineText_1479d10, g_allocHooks_1479d10, TakeFrom, HasHeap: GUESS(low)
#pragma once

#include <cstddef>
#include <new>
#include <utility>
#include <vector>

struct AllocHooks_1479d10 {
    void* (*allocFn)(std::size_t);
    void (*freeFn)(void*);
};

extern AllocHooks_1479d10 g_allocHooks_1479d10;

template <class T>
struct Alloc_1479d10 {
    using value_type = T;

    T* allocate(std::size_t count)
    {
        return static_cast<T*>(g_allocHooks_1479d10.allocFn(count * sizeof(T)));
    }

    void deallocate(T* ptr, std::size_t)
    {
        if (ptr && g_allocHooks_1479d10.allocFn && g_allocHooks_1479d10.freeFn) {
            g_allocHooks_1479d10.freeFn(ptr);
        }
    }

    template <class U, class Arg>
    void construct(U* target, Arg&& arg)
    {
        ::new (static_cast<void*>(target)) U(std::forward<Arg>(arg));
    }

    template <class U>
    void destroy(U* target)
    {
        target->~U();
    }
};

template <class T, class U>
bool operator==(const Alloc_1479d10<T>&, const Alloc_1479d10<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const Alloc_1479d10<T>&, const Alloc_1479d10<U>&)
{
    return false;
}

class InlineText_1479d10;
void AppendInlineText_1479d10(InlineText_1479d10* self, const char* data, std::size_t count);

class InlineText_1479d10 {
public:
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // noexcept: target exception data has a terminate state covering these calls.
    bool HasHeap() const noexcept { return heap.capacity() > 0; }

    // noexcept: target exception data has a terminate state covering these calls.
    void TakeFrom(InlineText_1479d10& src) noexcept
    {
        if (src.HasHeap()) {
            heap = std::move(src.heap);
            length = src.length;
        } else {
            AppendInlineText_1479d10(this, src.inlineText, src.length);
        }
        src.Clear();
    }

    // noexcept: target exception data has a terminate state covering these calls.
    InlineText_1479d10& operator=(InlineText_1479d10&& src) noexcept;  // compared: 0x1479d10

    std::vector<char, Alloc_1479d10<char>> heap;
    std::size_t length;
    char inlineText[0x200];
};
