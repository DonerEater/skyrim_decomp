// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, community declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: adapted from the sibling bodies cited below, as functions beside the shared hkArray.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419c0000_b_o2.cpp:91 hkArray::copy, hkArray::pushBack (CC0-1.0)
// Adapted bodies: hkArrayOps::CopyElements from hkArray::copy; hkArrayOps::ReserveOne, hkArrayOps::PushBack and hkArrayOps::Append from hkArray::pushBack
// hkArrayOps, End, CopyElements, ReserveOne, PushBack, Append, hkHeapArray, kNotOwned, a_array, a_target, a_source, a_count, a_value: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Small steps on a Havok array that several functions share.
struct hkArrayOps
{
    // The place after the last element.
    template <class T>
    static T* End(const hkArray<T>& a_array)
    {
        return a_array._data + a_array._size;
    }

    // Copies elements one after the other.
    template <class T>
    static void CopyElements(T* a_target, const T* a_source, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_target[i] = a_source[i];
        }
    }

    // Makes room for one more element, on the container heap.
    template <class T>
    static void ReserveOne(hkArray<T>& a_array)
    {
        if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
        }
    }

    // Appends one element of a plain type.
    template <class T>
    static void PushBack(hkArray<T>& a_array, const T& a_value)
    {
        ReserveOne(a_array);
        CopyElements(End(a_array), &a_value, 1);
        ++a_array._size;
    }

    // Appends one element of a type with a copy constructor.
    template <class T>
    static void Append(hkArray<T>& a_array, const T& a_value)
    {
        ReserveOne(a_array);
        new (End(a_array)) T(a_value);
        ++a_array._size;
    }
};

// An array that starts empty and gets its storage from the container heap. The merged hkHeapArray_b96a60.h has the same
// array with a release through its own view of the allocator, which the users of this header do not need.
template <class T>
struct hkHeapArray : hkArray<T>
{
    // The capacity of an array that has no storage of its own yet.
    static constexpr std::int32_t kNotOwned = INT32_MIN;

    hkHeapArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = kNotOwned;
    }
};
