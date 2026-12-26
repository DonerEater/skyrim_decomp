// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ArrayPartitionRecursive_8e25d0, pObject, QData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ArrayPartitionRecursive_8e25d0, SmartPtr_8e25d0, Array_8e25d0, SortFunctor_8e25d0: GUESS(low); partitions a smart-pointer array range around its first element pivot
#pragma once

#include <cstdint>

template <class T>
struct SmartPtr_8e25d0
{
    T* pObject;

    // Implicit conversion returning the raw pointer for ordering comparisons.
    operator T*() const { return pObject; }
};

template <class T>
struct Array_8e25d0
{
    void* allocator;
    T* data;
    std::uint32_t capacity;
    std::uint32_t size;

    // Returns the underlying element buffer pointer.
    T* QData() { return data; }

    // Returns a reference to element auiIndex.
    T& operator[](std::uint32_t auiIndex) { return QData()[auiIndex]; }
};

template <class T>
struct SortFunctor_8e25d0
{
    // Three-way comparison returning 1, -1, or 0.
    int operator()(const T& a, const T& b) const
    {
        if (a > b)
            return 1;
        if (a < b)
            return -1;
        return 0;
    }
};

struct Navmesh_8e25d0;

std::uint32_t ArrayPartitionRecursive_8e25d0(
    Array_8e25d0<SmartPtr_8e25d0<Navmesh_8e25d0>>& arArray,
    const SortFunctor_8e25d0<SmartPtr_8e25d0<Navmesh_8e25d0>>& arFunctor,
    std::uint32_t aiLowIndex,
    std::uint32_t aiHighIndex);
