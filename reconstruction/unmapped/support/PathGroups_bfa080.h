// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/LocalPointerArray_1b2b10.h, labelled there; bshavok/hkArray.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// PathGroups_bfa080::Functionbfa080: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// items, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathGroups_bfa080: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// groups: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Releasebfa080, a_array, unk00: GUESS(low)
// ArrayHeap, GetArrayHeap, BlockFree: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkArray.h"

#include <cstdint>

// Empties a_array and frees its block when the array owns it.
template <class T>
inline void Releasebfa080(hkArray<T>& a_array)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        GetArrayHeap().BlockFree(a_array._data, (a_array._capacityAndFlags & 0x3fffffff) * static_cast<int>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = 0x80000000;
}

// An object with an array of arrays of 32-bit items; nothing reads unk00, which only keeps the offset.
struct PathGroups_bfa080
{
    // Releases every inner array from the last to the first, then the outer array.
    void Functionbfa080();

    std::uint64_t                   unk00[2];  // 00
    hkArray<hkArray<std::uint32_t>> groups;    // 10
};
