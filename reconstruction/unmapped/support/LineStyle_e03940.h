// Source exposure: mixed (this project's unit for 0xe03c90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Color_e03940, LineStyle_e03940: GUESS(low) STANDIN
// a_other, raw, ClearFill: GUESS(low)
// FillStylee03c90, width, color, flags, miterLimit, fill: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/LineStylee03c90.h"

#include <cstdint>

// A color; a new one has no value yet.
struct Color_e03940
{
    Color_e03940() {}
    Color_e03940& operator=(const Color_e03940& a_other)
    {
        raw = a_other.raw;
        return *this;
    }

    std::uint32_t raw;  // 00
};

// The style of a line, as LineStylee03c90.h has it. A second view, with the assignment.
class LineStyle_e03940
{
public:
    LineStyle_e03940(const LineStyle_e03940& a_other);  // compared: 0xe03940
    virtual ~LineStyle_e03940();  // 00

    // Takes over all values; the fill is copied.
    LineStyle_e03940& operator=(const LineStyle_e03940& a_other)
    {
        width = a_other.width;
        color = a_other.color;
        flags = a_other.flags;
        miterLimit = a_other.miterLimit;
        ClearFill();
        if (a_other.fill) {
            fill = new FillStylee03c90(*a_other.fill);
        }
        return *this;
    }

    // Deletes the fill.
    void ClearFill()
    {
        if (fill) {
            delete fill;
            fill = nullptr;
        }
    }

    std::uint16_t    width;       // 08
    Color_e03940     color;       // 0C
    FillStylee03c90* fill;        // 10
    std::uint16_t    flags;       // 18
    float            miterLimit;  // 1C
};
