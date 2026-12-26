// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/BSTArray_3aa130.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Element14de140::Element14de140.
// Allocator14de140, unk00, pBuffer, iAllocSize, Allocate, Reallocate, Deallocate, QBuffer, QAllocSize, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_arg, a_text: GUESS(low); names chosen here
// Element14de140::unk00, Element14de140::unk08, Element14de140::Function1491b00: GUESS(low); names chosen here
// Element14de140: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// BSTArray, Add: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include "../../bscore/BSTArray_3aa130.h"

#include <cstdint>

// The storage of the array; only the places QBuffer and QAllocSize read are declared with a use.
class Allocator14de140
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);                                                                            // not reconstructed here
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);  // not reconstructed here
    void Deallocate();                                                                                                                         // not reconstructed here

    // Returns the elements.
    void* QBuffer() { return pBuffer; }

    // Returns how many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    std::uint64_t unk00;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// guess: an element that is built from a text; its two words start empty.
struct Element14de140
{
    // Empties both words and hands the text on.
    explicit Element14de140(const char* a_text) :
        unk00(0),
        unk08(0)
    {
        Function1491b00(a_text);
    }

    // Not reconstructed here; guess: stores the text in the element.
    void Function1491b00(const char* a_text);  // callee at 0x1491b00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element14de140) == 0x10, "Element14de140 size");
