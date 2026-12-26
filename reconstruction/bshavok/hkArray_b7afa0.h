// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; the 2013 symbol map; CommonLibSSE-NG declarations through hkArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; moved here from hkpPhysicsSystem_b7afa0.h, unchanged.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// RemoveAt: SYMBOLS(tesv-2013-map); hkArrayBase::removeAt there, a free function here because the merged hkArray.h has no such member
// CopyElements, a_array, a_to, a_from, a_count, a_index, i: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"

// Copies elements from the front of one range to another.
template <class T>
inline void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Shortens the array by one element; unless the last one was meant, it moves into the freed place.
template <class T>
inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyElements(a_array._data + a_index, a_array._data + a_array._size, 1);
    }
}
