// Source exposure: mixed (this project's unit for 0xd701e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// NumberText_d6fd00: GUESS(low) STANDIN
// kPrecision, a_value, Slot00, Slot01, kind, value, length, buffer: GUESS(low)
// TextPartd6fef0, NumberFormatd6fef0, TextSourced6fef0, text, unk00: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/NumberTextd6fef0_d6fef0.h"

#include <cstdint>

// A text for a floating point number; the merged NumberTextd6fef0 is the one for whole numbers.
class NumberText_d6fd00 : public TextPartd6fef0, public NumberFormatd6fef0, public TextSourced6fef0
{
public:
    static constexpr std::uint32_t kPrecision = 6;

    explicit NumberText_d6fd00(double a_value);  // compared: 0xd6fd00

    void Slot00() override;
    void Slot01() override;

    std::uint32_t kind;           // 30
    double        value;          // 38
    std::uint64_t length;         // 40
    char          buffer[0x15C];  // 48
};
