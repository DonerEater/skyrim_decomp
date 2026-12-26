// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// StdVector12dba20, unk00, a_other: GUESS(low) STANDIN; the element type is unknown, its size follows from the distance between two elements
// StdAllocator12dba20, rebind, other, construct, allocate, a_object, a_arguments, a_count: GUESS(low); the member names are those a standard container asks for
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

#include "../unmapped/support/StdAllocator.h"

// The library's allocator with the member that gets memory. The merged bnet::impl::StdAllocator only gives it back.
template <class T>
class StdAllocator12dba20 : public bnet::impl::StdAllocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = StdAllocator12dba20<U>;
    };

    StdAllocator12dba20() = default;

    template <class U>
    StdAllocator12dba20(const StdAllocator12dba20<U>&)
    {
    }

    // Gets room for a_count elements through the installed hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(gGlobalAllocFn(a_count * sizeof(T)));
    }

    // Builds an element in place.
    template <class U, class... Args>
    void construct(U* a_object, Args&&... a_arguments)
    {
        ::new (static_cast<void*>(a_object)) U(std::forward<Args>(a_arguments)...);
    }
};

// The element; only its size and the functions that move and destroy it are known.
// guess: the default and the copying members are declared because the vector as a whole asks for them.
struct StdVector12dba20
{
    StdVector12dba20();
    StdVector12dba20(const StdVector12dba20& a_other);
    // noexcept: the exception data of the function at 0x12dbfa0 is marked so, and has only terminate states
    StdVector12dba20(StdVector12dba20&& a_other) noexcept;  // callee at 0x12dbfa0, declared only
    ~StdVector12dba20();  // callee at 0x12dc260, declared only
    StdVector12dba20& operator=(const StdVector12dba20& a_other);

    std::uint8_t unk00[0x2040];  // 00
};
static_assert(sizeof(StdVector12dba20) == 0x2040, "StdVector12dba20 size");
