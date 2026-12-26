// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// WideTextList_1383d50, WideTextItem1383d50, kItemCount, items, first, second, unk440, unk442, unk444, a_other: GUESS(low) STANDIN; the element is that of the merged WideTextPair1384130.h, whose texts have no assignment there
// WideText1384270: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "WideText1384270.h"

// Two texts and three numbers.
struct WideTextItem1383d50
{
    WideTextItem1383d50();   // callee at 0x1384130
    ~WideTextItem1383d50();  // callee at 0x12f9f40

    WideTextItem1383d50& operator=(WideTextItem1383d50&& a_other) = default;

    WideText1384270 first;   // 000
    WideText1384270 second;  // 220
    std::uint16_t   unk440;  // 440
    std::uint8_t    unk442;  // 442
    std::uint32_t   unk444;  // 444
};
static_assert(sizeof(WideTextItem1383d50) == 0x448, "WideTextItem1383d50 size");

// A fixed number of them.
class WideTextList_1383d50
{
public:
    static const std::size_t kItemCount = 20;

    // noexcept: the exception data of the function in the image carries the noexcept flag.
    WideTextList_1383d50(WideTextList_1383d50&& a_other) noexcept;  // compared: 0x1383d50

    WideTextItem1383d50 items[kItemCount];  // 0000
};
