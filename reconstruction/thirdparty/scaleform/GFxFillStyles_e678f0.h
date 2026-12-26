// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Append, Reserve, Resize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFillStyle, kHasGradient, type, gradient, resource, matrix, GFxFillStyles, DestructLast: GUESS(low)
#pragma once

#include "GFxResource_d06e70.h"
#include "GMatrix2D_d034f0.h"

// How an area is filled.
class GFxFillStyle
{
public:
    // The bit of type that says that gradient holds a counted object.
    static constexpr std::uint8_t kHasGradient = 0x10;

    GFxFillStyle();                             // callee at 0xe037f0
    GFxFillStyle(const GFxFillStyle& a_other);  // callee at 0xe03710
    ~GFxFillStyle();                            // callee at 0xe03a50

    std::uint8_t   type;      // 00
    std::uint8_t   unk01;     // 01
    GRefCountImpl* gradient;  // 08, counted
    std::uint32_t  unk10;     // 10, 0 when resource is counted
    GFxResource*   resource;  // 18
    GMatrix2D      matrix;    // 20
};
static_assert(sizeof(GFxFillStyle) == 0x38, "GFxFillStyle size");

// The fill styles of a shape.
class GFxFillStyles : public GArrayData<GFxFillStyle>
{
public:
    void Append(const GFxFillStyle& a_style);                         // compared: 0xe678f0
    void Reserve(const void* a_heapAddr, std::size_t a_newCapacity);  // callee at 0xe2b370

    // Destroys the elements in front of a place, the last one first.
    static void DestructLast(GFxFillStyle* a_end, std::uint64_t a_count)
    {
        GFxFillStyle* last = a_end - 1;
        for (std::uint64_t i = 0; i < a_count; ++i) {
            last->~GFxFillStyle();
            --last;
        }
    }

    // Changes the size; new elements are not constructed.
    void Resize(std::uint64_t a_newSize)
    {
        if (a_newSize < size) {
            DestructLast(data + size, size - a_newSize);
            if (a_newSize < (capacity >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }
};
