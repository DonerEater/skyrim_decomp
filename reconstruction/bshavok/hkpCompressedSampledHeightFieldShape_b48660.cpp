// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkHeapArray_b96a60.h, hkpPlaneShape_b3a2f0.h; the FNV and Fallout 3 sibling decompilations; the sibling decompilations (a resemblance only) and sibling-build symbol names through hkArray_b7afa0.h and hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb48660 hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape
// CI hash: 0xb48660 ??0hkpCompressedSampledHeightFieldShape@@QEAA@AEBUhkpSampledHeightFieldBaseCinfo@@AEBU?$hkArray@G@@MM@Z
// Adapted bodies: none
#include "hkpCompressedSampledHeightFieldShape_b48660.h"

#include "bshavok/hkArray_b7afa0.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Makes a_to hold the elements of a_from; the storage is replaced only when it is too small.
template <class T>
// inlined array helper: the sibling declares hkArray::operator= as forced inline, and this stands for it
__forceinline void AssignArray(hkArray<T>& a_to, const hkArray<T>& a_from)
{
    std::int32_t capacity = a_to._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_from._size) {
        if ((a_to._capacityAndFlags & 0x80000000) == 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(a_to._data, capacity * sizeof(T));
        }
        std::int32_t bytes = a_from._size * sizeof(T);
        a_to._data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(bytes));
        a_to._capacityAndFlags = bytes / static_cast<std::int32_t>(sizeof(T));
    }
    a_to._size = a_from._size;
    CopyElements(a_to._data, a_from._data, a_to._size);
}

// Copies the samples and keeps the numbers that turn a sample into a height.
hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, const hkArray<std::uint16_t>& a_samples, float a_offset, float a_scale) :
    hkpSampledHeightFieldShape(a_cinfo, kCompressedField)
{
    unk80 = false;
    AssignArray(samples, a_samples);
    offset = a_offset;
    scale = a_scale;
}
