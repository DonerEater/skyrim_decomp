// Source exposure: mixed (community declarations; the pinned image listing; sibling source).
// Code origin: SetSize follows Function150b8f0 (reconstruction/unmapped/support/FreeFunction_150b8f0.cpp), the same routine for an array of pointers; SetAt and Compact are adapted from the cited Fallout 4 sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTPrimitiveArray::SetSize, from Function150b8f0 (reconstruction/unmapped/support/FreeFunction_150b8f0.cpp), which is shaped like the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_f_o2.cpp:422
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30173
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_2_o2.cpp:112
// Adapted bodies: NiTPrimitiveArray::SetAt, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_f_o2.cpp:422 (CC0-1.0; momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30173 has the same form); NiTPrimitiveArray::Compact, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_2_o2.cpp:112 (CC0-1.0), the same routine on an array with 32-bit counts.
// NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of its base class are declared on it directly
// NiTPrimitiveArray::SetSize: GUESS(low); the name the merged NiQuatTransform.h gives the callee of 0xeed250, where the array is called NiPointerArray. The elements are four bytes wide, so it is not an array of pointers
// NiTPrimitiveArray::SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name of the method on the sibling's NiTPrimitiveArray
// NiTPrimitiveArray::Compact: GUESS(low); the name the sibling gives the same routine on its large array
// data, maxSize, size, elementCount, growBy, a_size, oldData, i: GUESS(low)
// a_index, a_element, j: GUESS(low)
// Unlockeac790, Unlockeaca30: from bscore/Unlockeac790.h and bscore/Unlockeaca30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockeac790.h"
#include "../../bscore/Unlockeaca30.h"

// An engine array of plain values with 16-bit counts. A value of zero marks an empty place.
template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();  // 00

    void SetSize(std::uint32_t a_size);
    void SetAt(std::uint32_t a_index, const T& a_element);
    void Compact();

    T*            data;          // 08
    std::uint16_t maxSize;       // 10
    std::uint16_t size;          // 12
    std::uint16_t elementCount;  // 14
    std::uint16_t growBy;        // 16
};
static_assert(sizeof(NiTPrimitiveArray<std::uint32_t>) == 0x18, "NiTPrimitiveArray size");
static_assert(offsetof(NiTPrimitiveArray<std::uint32_t>, maxSize) == 0x10, "maxSize offset");
static_assert(offsetof(NiTPrimitiveArray<std::uint32_t>, elementCount) == 0x14, "elementCount offset");

// Changes the number of places. Values beyond the new number are cleared first, and new places start at zero.
template <class T>
void NiTPrimitiveArray<T>::SetSize(std::uint32_t a_size)
{
    if (a_size == maxSize) {
        return;
    }

    if (a_size < size) {
        for (std::uint16_t i = static_cast<std::uint16_t>(a_size); i < size; ++i) {
            if (data[i] != 0) {
                data[i] = 0;
                --elementCount;
            }
        }
        size = static_cast<std::uint16_t>(a_size);
    }

    T* const oldData = data;
    maxSize = static_cast<std::uint16_t>(a_size);
    if (a_size > 0) {
        data = static_cast<T*>(Unlockeac790::Functioneac790(maxSize * sizeof(T)));
        for (std::uint16_t i = 0; i < size; ++i) {
            data[i] = oldData[i];
        }
        for (std::uint16_t i = size; i < maxSize; ++i) {
            data[i] = 0;
        }
    } else {
        data = nullptr;
    }
    Unlockeaca30::Functioneaca30(oldData);
}

// Puts a value at a place, keeping the count of places that are not empty.
template <class T>
void NiTPrimitiveArray<T>::SetAt(std::uint32_t a_index, const T& a_element)
{
    if (a_index >= size) {
        size = static_cast<std::uint16_t>(a_index + 1);
        if (a_element != 0) {
            ++elementCount;
        }
    } else if (a_element != 0) {
        if (data[a_index] == 0) {
            ++elementCount;
        }
    } else if (data[a_index] != 0) {
        --elementCount;
    }
    data[a_index] = a_element;
}

// Moves the values that are not empty to the front and shrinks the storage to them.
template <class T>
void NiTPrimitiveArray<T>::Compact()
{
    if (elementCount == size) {
        return;
    }

    if (elementCount) {
        for (std::uint16_t i = 0, j = 0; i < size; ++i) {
            if (data[i] != 0) {
                if (data[j] != data[i]) {
                    data[j] = data[i];
                }
                ++j;
            }
        }
    }

    T* const oldData = data;
    size = elementCount;
    maxSize = size;
    if (maxSize > 0) {
        data = static_cast<T*>(Unlockeac790::Functioneac790(sizeof(T) * maxSize));
        for (std::uint16_t i = 0; i < size; ++i) {
            data[i] = oldData[i];
        }
    } else {
        data = nullptr;
    }
    Unlockeaca30::Functioneaca30(oldData);
}
