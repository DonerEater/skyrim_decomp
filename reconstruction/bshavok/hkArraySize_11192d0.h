// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArraySize_11192d0, SetSize, a_array, a_size, capacity, doubled: GUESS(low) STANDIN
// hkArray, hkArrayUtil, hkContainerHeapAllocator: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// One more helper next to hkArrayUtil.
struct hkArraySize_11192d0
{
    // Makes the array a_size elements long; it grows to twice its room or to a_size, whichever is more. The helper of the same name
    // in bhkShapeCinfo.h empties the array first.
    template <class T>
    static void SetSize(hkArray<T>& a_array, std::int32_t a_size)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const std::int32_t doubled = 2 * capacity;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
        }
        a_array._size = a_size;
    }
};
