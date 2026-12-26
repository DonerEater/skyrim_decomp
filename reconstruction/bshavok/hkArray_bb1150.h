// Source exposure: mixed (community headers through hkArray.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through hkArrayUtil.h; a sibling body named for its resemblance only, not read; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/convexvertices/hkpconvexverticesshape.cpp:1170 resembles SetSize (only a call of that body was read while drafting; nothing was adapted from it; CC0-1.0)
// SetSize, ExpandOne, capacity, doubled, numElements, a_array, a_size: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Makes room for the elements, at least doubling the storage, and sets the size.
template <class T>
inline void SetSize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_size) {
        const std::int32_t doubled = 2 * capacity;
        const std::int32_t numElements = a_size < doubled ? doubled : a_size;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, numElements, sizeof(T));
    }
    a_array._size = a_size;
}

// Adds an element at the end.
template <class T>
__forceinline T& ExpandOne(hkArray<T>& a_array)  // forced inline: a few statements that should not cost a call per element
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    return a_array._data[a_array._size++];
}
