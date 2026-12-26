// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_e81170.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functione7f730: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// encoder, dx, dy, bytes, page, byte: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// EdgeEncoder_e7f730, Put_e7f730: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// output: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// Functione81170, PagedArray_e81170, pageCount, pages, unk00: from unmapped/support/FreeFunction_e81170.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e81170.h"

// Writes one byte at the end of the paged array, adding a page first when the last one is full.
inline void Put_e7f730(PagedArray_e81170& bytes, const std::uint8_t& byte)
{
    std::size_t page = bytes.unk00 >> 12;
    if (page >= bytes.pageCount) {
        Functione81170(&bytes, page);
    }
    static_cast<std::uint8_t*>(bytes.pages[page])[bytes.unk00 & 0xfff] = byte;
    ++bytes.unk00;
}

// What the code uses of EdgeEncoder: output.
struct EdgeEncoder_e7f730
{
    PagedArray_e81170* output;  // 00
};

// Writes the pair dx, dy as two to five bytes, the shortest form whose range holds both, and returns the count.
std::uint32_t Functione7f730(EdgeEncoder_e7f730* encoder, std::int32_t dx, std::int32_t dy);
