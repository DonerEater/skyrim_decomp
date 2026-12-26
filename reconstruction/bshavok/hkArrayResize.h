// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayResize, Reserve, Fill, FillTo, SetSize, CopyElements, ConstructElements, Assign: GUESS(low)
// T, a_array, a_size, a_value, a_to, a_from, a_count, capacity, size, copied, i: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// What the functions that grow or copy a Havok array share. Growth goes through hkArrayUtil.
struct hkArrayResize
{
    // Gives the array room for a_size elements; it at least doubles when it has to grow.
    template <class T>
    static void Reserve(hkArray<T>& a_array, std::int32_t a_size)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size < capacity * 2 ? capacity * 2 : a_size, sizeof(T));
        }
    }

    // Sets a_count elements to a_value.
    template <class T>
    static void Fill(T* a_to, std::int32_t a_count, T a_value)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_to[i] = a_value;
        }
    }

    // Copies a_count elements over existing ones.
    template <class T>
    static void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_to[i] = a_from[i];
        }
    }

    // Copies a_count elements into memory that holds none yet.
    template <class T>
    static void ConstructElements(T* a_to, std::int32_t a_count, const T* a_from)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            ::new (&a_to[i]) T(a_from[i]);
        }
    }

    // Makes the size a_size; elements that this adds are left as the memory has them.
    template <class T>
    static void SetSize(hkArray<T>& a_array, std::int32_t a_size)
    {
        Reserve(a_array, a_size);
        a_array._size = a_size;
    }

    // Makes the size a_size, for which there is room; elements that this adds get a_value.
    template <class T>
    static void FillTo(hkArray<T>& a_array, std::int32_t a_size, T a_value)
    {
        Fill(a_array._data + a_array._size, a_size - a_array._size, a_value);
        a_array._size = a_size;
    }

    // Makes a_to a copy of a_from: overwrites the elements that a_to has and adds the rest. For an empty a_to there is nothing
    // to overwrite.
    // The copy constructors 0xb1af40, 0xb1b190 and 0xb1b3d0 each hold this body.
    template <class T>
    // __forceinline: guess: the library wants the copy of a small array without a call
    static __forceinline void Assign(hkArray<T>& a_to, const hkArray<T>& a_from)
    {
        const std::int32_t size = a_from._size;
        const std::int32_t copied = size > a_to._size ? a_to._size : size;
        Reserve(a_to, size);
        CopyElements(a_to._data, a_from._data, copied);
        ConstructElements(a_to._data + copied, size - copied, a_from._data + copied);
        a_to._size = size;
    }
};
