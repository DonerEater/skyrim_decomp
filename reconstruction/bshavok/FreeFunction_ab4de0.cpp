// Source exposure: mixed (CommonLibSSE-NG and CrashLogger declarations and sibling declarations in the included headers; the pinned image listing; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xab4de0 HkArraysEqual<std::int32_t>
// CI hash: 0xab4de0 ??$HkArraysEqual@H@@YA?AUhkBool@@AEBU?$hkArray@H@@0@Z
// 0xab4f30 HkArraysEqual<std::uint64_t>
// CI hash: 0xab4f30 ??$HkArraysEqual@_K@@YA?AUhkBool@@AEBU?$hkArray@_K@@0@Z
// Adapted bodies: none
#include "FreeFunction_ab4de0.h"

template <class T>
hkBool HkArraysEqual(const hkArray<T>& a_left, const hkArray<T>& a_right)
{
    if (a_left._size != a_right._size) {
        return false;
    }
    const T*       left = a_left._data;
    const T*       right = a_right._data;
    const T* const end = left + a_left._size;
    for (; left < end; ++left, ++right) {
        if (*left != *right) {
            return false;
        }
    }
    return true;
}

// Only the element sizes, four and eight bytes, are known; the caller compares two objects array by array.
template hkBool HkArraysEqual<std::int32_t>(const hkArray<std::int32_t>&, const hkArray<std::int32_t>&);
template hkBool HkArraysEqual<std::uint64_t>(const hkArray<std::uint64_t>&, const hkArray<std::uint64_t>&);
