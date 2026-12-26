// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing, also through FreeFunction_e81170.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PathDataEncoder_e80ff0::WriteVLine.
// PathDataEncoder_e80ff0, WriteVLine, y: GUESS(low); names chosen here for a writer of a vertical line
// PagedBytes_e80ff0, AcquireDataPtr, kPageShift, kPageMask: GUESS(low); after the paged array in the same code, on the layout of FreeFunction_e81170.h
// WriteHLine, x: GUESS(low); after WriteVLine, whose commands have the next two numbers
// kHLineShort, kHLineLong, kVLineShort, kVLineLong: GUESS(low)
// Functione81170, PagedArray_e81170: from unmapped/support/FreeFunction_e81170.h, labelled there
// Data, PushBack, value, page: GUESS(low); as in the adapted body
#pragma once

#include "FreeFunction_e81170.h"

#include <cstddef>
#include <cstdint>

// A growing byte stream that is kept in pages; its unk00 counts the bytes written so far.
struct PagedBytes_e80ff0 : PagedArray_e81170
{
    static constexpr int kPageShift = 12;
    static constexpr std::size_t kPageMask = (1 << kPageShift) - 1;

    // Appends one byte.
    void PushBack(const std::uint8_t& value)
    {
        *AcquireDataPtr() = value;
        ++unk00;
    }

    // Returns the place of the next byte and adds a page when the last one is full.
    std::uint8_t* AcquireDataPtr()
    {
        std::size_t page = unk00 >> kPageShift;
        if (page >= pageCount) {
            Functione81170(this, page);
        }
        return static_cast<std::uint8_t*>(pages[page]) + (unk00 & kPageMask);
    }
};

// Writes the drawing commands of a vector path in a packed form.
class PathDataEncoder_e80ff0
{
public:
    // The command stands in the low four bits of the first byte, the distance in the bits after it.
    static constexpr int kHLineShort = 0;  // a distance of twelve bits
    static constexpr int kHLineLong = 1;   // a distance of twenty bits
    static constexpr int kVLineShort = 2;  // a distance of twelve bits
    static constexpr int kVLineLong = 3;   // a distance of twenty bits

    std::uint32_t WriteHLine(int x);  // compared: 0xe7f5b0
    std::uint32_t WriteVLine(int y);

    PagedBytes_e80ff0* Data;  // 00
};
