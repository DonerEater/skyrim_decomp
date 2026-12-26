// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; sibling declarations through the included merged headers; community headers, 2013 linker map names, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyPropertiesb4de90, a_to, a_from: GUESS(low); not reconstructed here, called on the finished copy with the original
// AllocateHavokObject, object: GUESS(low); as in CinfoTransform.h, which cannot be included next to hkpSimpleShapePhantom_b62b90.h
// GetTransformb62740, a_motionState, a_size, GetCapacityb62740, FreeStorageb62740, AllocateStorageb62740, CopyElementsb62740, T, a_array, a_count, numBytes, count, to, from, i: GUESS(low)
// hkArray, hkContainerHeapAllocator, hkArrayUtil::kCapacityMask, hkMotionState, hkTransform, hkpWorldObject, hkReferencedObject, GetThreadHeapc467a0: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkpSimpleShapePhantom_b62b90.h"
#include "hkMemoryRouter_c467a0.h"

// Presumably gives the copy of a world object the properties of the original.
void CopyPropertiesb4de90(hkpWorldObject* a_to, const hkpWorldObject* a_from);  // callee at 0xb4de90

// The transform a motion state starts with; the merged hkMotionState declares it as a rotation and a translation.
inline const hkTransform& GetTransformb62740(const hkMotionState& a_motionState)
{
    return reinterpret_cast<const hkTransform&>(a_motionState);
}

// Allocates a counted object and notes the size of its block in it.
inline void* AllocateHavokObject(std::size_t a_size)
{
    hkReferencedObject* object = static_cast<hkReferencedObject*>(GetThreadHeapc467a0().BlockAlloc(static_cast<int>(a_size)));
    object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
    return object;
}

template <class T>
inline std::int32_t GetCapacityb62740(const hkArray<T>& a_array)
{
    return a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
}

// Gives the storage back, unless the top bit of the capacity marks it as not the array's own.
template <class T>
inline void FreeStorageb62740(hkArray<T>& a_array)
{
    if (a_array._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, GetCapacityb62740(a_array) * static_cast<int>(sizeof(T)));
    }
}

// Gives an array new storage; the allocator may hand out more than was asked for.
template <class T>
inline void AllocateStorageb62740(hkArray<T>& a_array, std::int32_t a_count)
{
    int numBytes = a_count * static_cast<int>(sizeof(T));
    a_array._data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
    a_array._capacityAndFlags = numBytes / static_cast<int>(sizeof(T));
}

// Copies all elements into an array that has room for them.
template <class T>
inline void CopyElementsb62740(hkArray<T>& a_to, const hkArray<T>& a_from)
{
    const std::int32_t count = a_from._size;
    a_to._size = count;
    T*       to = a_to._data;
    const T* from = a_from._data;
    for (std::int32_t i = 0; i < count; ++i) {
        to[i] = from[i];
    }
}
