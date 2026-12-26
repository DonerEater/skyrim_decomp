// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; FreeFunction_e81170.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_9_o2.cpp:7
// Adapted bodies: Functione80ed0, from src/f4staging/f4blk_142420000_9_o2.cpp (0x142429050) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownere80ed0::Functione80ed0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// Ownere80ed0, Write, data, a_value, array, page: GUESS(low)
// PagedArray_e81170, unk00, pageCount, pages, Functione81170: from unmapped/support/FreeFunction_e81170.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e81170.h"

class Ownere80ed0
{
public:
    // Appends the four bytes of the value, lowest first.
    void Functione80ed0(std::uint32_t a_value);  // compared: 0xe80ed0

    // Appends one byte; when its page is missing, calls Functione81170 first (guess: that adds the page).
    void Write(const std::uint8_t& a_value)
    {
        PagedArray_e81170* array = data;
        std::size_t page = array->unk00 >> 12;
        if (page >= array->pageCount) {
            Functione81170(array, page);
        }
        static_cast<std::uint8_t*>(array->pages[page])[array->unk00 & 0xfff] = a_value;
        ++array->unk00;
    }

    PagedArray_e81170* data;  // 00
};
