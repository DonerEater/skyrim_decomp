// Source exposure: mixed (this project's unit for 0x12f4390; the pinned image listing).
// Code origin: original, from the pinned image listing; the function is the one of the standard library, for an element and an allocator written here.
// SPDX-License-Identifier: CC0-1.0
// Element1221f0, ElementAllocator1221f0: GUESS(low) STANDIN; the element is seen only by its size, the allocator only by the function it calls
// unk00, Get, a_count, a_elements, a_byteCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// An element of 0x170 bytes; only its size shows.
struct Element1221f0
{
    std::uint64_t unk00[46];  // 000
};
static_assert(sizeof(Element1221f0) == 0x170, "Element1221f0 size");

// Where the vector gets its memory.
template <class T>
struct ElementAllocator1221f0
{
    using value_type = T;

    ElementAllocator1221f0() = default;
    template <class U>
    ElementAllocator1221f0(const ElementAllocator1221f0<U>&) {}

    T* allocate(std::size_t a_count) { return static_cast<T*>(Get(a_count * sizeof(T))); }
    void deallocate(T* a_elements, std::size_t a_count);

    // Gets a_byteCount bytes.
    static void* Get(std::size_t a_byteCount);  // callee at 0x10ec50
};
