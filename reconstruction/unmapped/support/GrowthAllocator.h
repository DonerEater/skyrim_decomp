// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unmapped/support/StdAllocator.h, with allocate and construct; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GrowthAllocator: GUESS(low) STANDIN; the library's own class is bnet::impl::StdAllocator
// allocate, deallocate, construct, destroy, count, block, object, args: GUESS(low); the members a standard container calls
// Adapted bodies: deallocate, destroy and the comparisons, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h.
#pragma once

#include <cstddef>
#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"

// The library's allocator as a growing vector uses it: the two installed hooks get and release the memory, and items are made
// and destroyed one at a time. The merged bnet::impl::StdAllocator in StdAllocator.h stands for the same class, but only releases
// memory and takes the rest from std::allocator; here every step is the allocator's own.
template <class T>
class GrowthAllocator
{
public:
    using value_type = T;
    template <class U>
    struct rebind
    {
        using other = GrowthAllocator<U>;
    };

    GrowthAllocator() = default;
    template <class U>
    GrowthAllocator(const GrowthAllocator<U>&)
    {}

    T* allocate(std::size_t count) { return static_cast<T*>(gGlobalAllocFn(count * sizeof(T))); }

    void deallocate(T* block, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn)
        {
            gGlobalFreeFn(block);
        }
    }

    template <class U, class... Args>
    void construct(U* object, Args&&... args)
    {
        ::new (static_cast<void*>(object)) U(std::forward<Args>(args)...);
    }

    // Any caller may pass its pointer here, so null is let through.
    template <class U>
    void destroy(U* object)
    {
        if (object)
        {
            object->~U();
        }
    }
};

template <class T, class U>
bool operator==(const GrowthAllocator<T>&, const GrowthAllocator<U>&) { return true; }
template <class T, class U>
bool operator!=(const GrowthAllocator<T>&, const GrowthAllocator<U>&) { return false; }
