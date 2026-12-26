// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, following bnet::impl::FixedVector in FixedVector_1404890.h and Element139c330 in Element139c330.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// FixedVector_13916e0, destroy, destroyLocal, local, heap, count, storage, a_other, i: GUESS(low) STANDIN; original owner follows bnet::impl::FixedVector
// Element139c330, GrowthAllocator: declared and labelled in Element139c330.h and GrowthAllocator.h
// Adapted bodies: destroy and operator= follow MovableVector1390360 in TextRecord1378d60.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "Element139c330.h"
#include "GrowthAllocator.h"

// noinline: the image calls this vector clear instantiation out of line at 0x1309440.
template <>
void std::vector<Element139c330, GrowthAllocator<Element139c330>>::clear() noexcept;  // callee at 0x1309440, declared only

// noinline: the image calls this vector _Destroy instantiation out of line at 0x13093e0.
template <>
void std::vector<Element139c330, GrowthAllocator<Element139c330>>::_Destroy(Element139c330* _First, Element139c330* _Last);  // callee at 0x13093e0, declared only

// Move-assignable fixed-capacity vector of 8 Element139c330 items for 0x13916e0.
class FixedVector_13916e0
{
public:
    // Destroys all currently held elements, either inline or on the heap.
    void destroy()
    {
        if (heap.empty()) {
            destroyLocal();
        } else {
            heap.clear();
        }
    }

    // Destroys inline elements in place.
    void destroyLocal();  // callee at 0x1393de0, declared only

    // Returns pointer to inline storage.
    Element139c330* local() { return reinterpret_cast<Element139c330*>(storage); }

    // Move-assigns from a_other, transferring inline elements or stealing the heap buffer.
    // noexcept: the exception data of 0x13916e0 has a terminate state covering this move assignment.
    FixedVector_13916e0& operator=(FixedVector_13916e0&& a_other) noexcept;  // compared: 0x13916e0

    std::vector<Element139c330, GrowthAllocator<Element139c330>> heap;  // 00
    std::size_t count;                                                 // 18
    std::aligned_storage_t<sizeof(Element139c330), alignof(Element139c330)> storage[8];  // 20
};
static_assert(offsetof(FixedVector_13916e0, count) == 0x18, "FixedVector_13916e0::count offset");
static_assert(offsetof(FixedVector_13916e0, storage) == 0x20, "FixedVector_13916e0::storage offset");
