// Source exposure: mixed (the pinned image listing; FreeFunction_e81170.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// Ownere80c30, Ownere80c30::Functione80c30, Write, data, a_value, array, page, code: GUESS(low)
// PagedArray_e81170, unk00, pageCount, pages, Functione81170: from unmapped/support/FreeFunction_e81170.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e81170.h"

class Ownere80c30
{
public:
    // Appends the value in one to four bytes by its size (up to 0x3f, 0x3fff, 0x3fffff, or larger) and returns the byte
    // count; the low two bits of the first byte give the length and its other six bits hold the low bits of the value.
    std::uint32_t Functione80c30(std::uint32_t a_value);  // compared: 0xe80c30

    // Appends one byte, growing the page table when its page is missing.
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
