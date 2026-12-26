// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Allocator1307a70, Deallocate1307a70, Object1307a70, gAlloc_1307a70, value_type, allocate, deallocate, construct, data18, a_count, a_ptr, a_args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern void* (*gAlloc_1307a70)(std::size_t);
void Deallocate1307a70(void* a_ptr);

template <class T>
struct Allocator1307a70
{
    using value_type = T;

    Allocator1307a70() = default;

    template <class U>
    Allocator1307a70(const Allocator1307a70<U>&)
    {}

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(gAlloc_1307a70(a_count * sizeof(T)));
    }

    void deallocate(T* a_ptr, std::size_t)
    {
        Deallocate1307a70(a_ptr);
    }

    template <class U, class... Args>
    static void construct(U* a_ptr, Args&&... a_args);
};

struct Object1307a70 : public std::enable_shared_from_this<Object1307a70>
{
    virtual ~Object1307a70();

    std::uint8_t data18[0xB0];
};
static_assert(sizeof(Object1307a70) == 0xC8, "Object1307a70 size must be 0xC8");
