// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard vector header template.
// View13e2410, Elem13e2410, Alloc13e2410, AllocFn13e2410, FreeFn13e2410, gAlloc13e2410, gFree13e2410, FreeBuffer13e2410, allocate, deallocate, ptr, len, first, second, a_other, a_count, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

using AllocFn13e2410 = void* (*)(std::size_t);
using FreeFn13e2410 = void (*)(void*);

extern AllocFn13e2410 gAlloc13e2410;
extern FreeFn13e2410 gFree13e2410;

inline void FreeBuffer13e2410(void* a_ptr);

// Releases a heap buffer through the registered global free hook when both hooks are set.
inline void FreeBuffer13e2410(void* a_ptr)
{
    if (gAlloc13e2410 && gFree13e2410) {
        gFree13e2410(a_ptr);
    }
}

struct View13e2410
{
    View13e2410() = default;
    View13e2410(const View13e2410& a_other)
        : ptr(a_other.ptr)
        , len(a_other.len)
    {}

    const char* ptr;  // 00
    std::size_t len;  // 08
};
static_assert(sizeof(View13e2410) == 0x10, "View13e2410 size");

struct Elem13e2410
{
    View13e2410 first;   // 00
    View13e2410 second;  // 10
};
static_assert(sizeof(Elem13e2410) == 0x20, "Elem13e2410 size");

template <class T>
struct Alloc13e2410
{
    using value_type = T;

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(gAlloc13e2410(a_count * sizeof(T)));
    }

    void deallocate(T* a_ptr, std::size_t)
    {
        FreeBuffer13e2410(a_ptr);
    }
};
