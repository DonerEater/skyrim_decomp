// Source exposure: mixed (the sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_1c9540.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x1c9540 (reconstruction/unmapped/support/FreeFunction_1c9540.cpp).
// Functioneebd60, Arrayeebd60, Arrayeebd60::~Arrayeebd60, Arrayeebd60::base, Arrayeebd60::maxSize, Arrayeebd60::size, Arrayeebd60::elemCount, Arrayeebd60::growBy: GUESS(low)
// a_element, a_index, a_newSize, a_this, i, oldBase: GUESS(low) STANDIN; placeholder names
// Functioneac790, Functioneaca30: from unmapped/support/FreeFunction_1c9540.h, labelled there
#pragma once

// The allocation and release functions are declared by the header of the pointer-element array.
#include "FreeFunction_1c9540.h"

// A growable array of 16-bit values.
struct Arrayeebd60
{
    virtual ~Arrayeebd60();   // 00; declared only, the compared function does not destroy the array

    std::uint16_t* base;      // 08
    std::uint16_t  maxSize;   // 10
    std::uint16_t  size;      // 12
    std::uint16_t  elemCount; // 14
    std::uint16_t  growBy;    // 16
};

std::uint32_t Functioneebd60(Arrayeebd60* a_this, std::uint32_t a_index, const std::uint16_t& a_element);  // compared: 0xeebd60
