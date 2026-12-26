// Source exposure: mixed (the pinned image listing; through hkArray.h and the allocator headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and, for a resemblance only, siblings; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PushBack, a_array, a_allocator, a_value: GUESS(low); the PushBack of unmapped/support/ByteWriterc005d0.cpp with the allocator as an argument
// hkArray, hkArrayUtil, hkMemoryAllocator, CopyElements: from bshavok/hkArray.h, bshavok/hkArrayUtil.h, bshavok/hkMemoryAllocator_aaa830.h and bshavok/hkArray_b7afa0.h, labelled there
#pragma once

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkArray_b7afa0.h"

// Appends one element. It is copied with the helper that RemoveAt uses for its one element.
template <class T>
inline void PushBack(hkArray<T>& a_array, hkMemoryAllocator& a_allocator, const T& a_value)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(a_allocator, &a_array, sizeof(T));
    }
    CopyElements(a_array._data + a_array._size, &a_value, 1);
    ++a_array._size;
}
