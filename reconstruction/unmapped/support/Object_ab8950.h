// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkArray.h, bshavok/LocalPointerArray_1b2b10.h, unmapped/support/Objaa6680.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Object_ab8950::Functionab8950: GUESS(low); the name is our own, the body is adapted from the sibling
// ClearAndDeallocate_ab8950, a_array: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Object_ab8950: GUESS(low); the word is the sibling's, not known as a class of the engine
// Functionabbad0, kCapacityMask, kNotOwned, unk00, part10, table20, unk30, part40, unk50, part70, unk71, value110: GUESS(low); names chosen here
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: from bshavok/hkArray.h, labelled there
// GetArrayHeap, ArrayHeap::BlockFree: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// Objaa6680, Objaa6680::Clear: from unmapped/support/Objaa6680.h, labelled there
// a_part, T: GUESS(low)
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkArray.h"
#include "Objaa6680.h"

#include <cstddef>
#include <cstdint>

// Empties an array and gives its memory back to the heap when the array owns it.
template <class T>
inline void ClearAndDeallocate_ab8950(hkArray<T>& a_array)
{
    constexpr std::int32_t kCapacityMask = 0x3fffffff;
    constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        GetArrayHeap().BlockFree(a_array._data, (a_array._capacityAndFlags & kCapacityMask) * static_cast<int>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = kNotOwned;
}

// Not reconstructed here; guess: empties the part at the given address.
void Functionabbad0(void* a_part);

// What the code uses of the object; the unknown members only keep the places.
struct Object_ab8950
{
    // Empties the object's parts, its two arrays and its table, and zeroes its last number.
    void Functionab8950();

    std::uint64_t           unk00[2];  // 00
    hkArray<std::uint64_t>  part10;    // 10
    Objaa6680               table20;   // 20
    std::uint64_t           unk30[2];  // 30
    hkArray<std::uint64_t>  part40;    // 40
    std::uint64_t           unk50[4];  // 50
    std::uint8_t            part70;    // 70
    std::uint8_t            unk71[0x9F];  // 71
    std::int32_t            value110;  // 110
};
static_assert(offsetof(Object_ab8950, part40) == 0x40, "Object_ab8950::part40 offset");
static_assert(offsetof(Object_ab8950, part70) == 0x70, "Object_ab8950::part70 offset");
static_assert(offsetof(Object_ab8950, value110) == 0x110, "Object_ab8950::value110 offset");
