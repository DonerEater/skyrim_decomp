// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// StdVector1318b90, unk00: GUESS(low) STANDIN; the element type is unknown, its size follows from the arithmetic on the count
// HookAllocator1318b90, value_type, construct, allocate, deallocate, a_object, a_arguments, a_count, a_block: GUESS(low); the member names are those a standard container asks for
// gGlobalAllocFn, gGlobalFreeFn: declared and labelled in FreeFunction_14261c0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

#include "../unmapped/support/FreeFunction_14261c0.h"

// A standard allocator over the two hooks. It leaves the destruction of elements to the standard library, which the merged
// bnet::impl::StdAllocator does not.
template <class T>
struct HookAllocator1318b90
{
    using value_type = T;

    HookAllocator1318b90() = default;

    template <class U>
    HookAllocator1318b90(const HookAllocator1318b90<U>&)
    {
    }

    // Gets room for a_count elements through the installed hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(gGlobalAllocFn(a_count * sizeof(T)));
    }

    // Gives a block back when both hooks are set.
    void deallocate(T* a_block, std::size_t)
    {
        if (a_block && gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_block);
        }
    }

    // Builds an element in place.
    template <class U, class... Args>
    void construct(U* a_object, Args&&... a_arguments)
    {
        ::new (static_cast<void*>(a_object)) U(std::forward<Args>(a_arguments)...);
    }

    template <class U>
    bool operator==(const HookAllocator1318b90<U>&) const
    {
        return true;
    }

    template <class U>
    bool operator!=(const HookAllocator1318b90<U>&) const
    {
        return false;
    }
};

struct StdVector1318b90
{
    std::uint32_t unk00;  // 00
};
