// Source exposure: mixed (this project's unit for 0x24dce0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PartA_f53c20, PartB_fe1df0, PointerArray_f53c20: GUESS(low) STANDIN
// RemoveAll, data, capacity, freeIndex, size, growSize, i: GUESS(low)
// NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

// The kinds of objects that the two arrays hold.
class PartA_f53c20 : public NiRefObject
{
};

class PartB_fe1df0 : public NiRefObject
{
};

// An array of counted pointers.
template <class T>
class PointerArray_f53c20
{
public:
    virtual ~PointerArray_f53c20();  // 00

    // Lets go of every object; the storage stays.
    void RemoveAll();

    NiPointer<T>* data;       // 08
    std::uint16_t capacity;   // 10
    std::uint16_t freeIndex;  // 12
    std::uint16_t size;       // 14
    std::uint16_t growSize;   // 16
};
