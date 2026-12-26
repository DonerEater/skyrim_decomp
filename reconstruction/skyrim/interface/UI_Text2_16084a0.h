// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UI_Text2, UI_Text2::MoveCenterTo, unk00, unk08, left, top, right, bottom, centerX, centerY: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Text2
{
public:
    void MoveCenterTo(float centerX, float centerY);

    std::uint64_t unk00;
    std::uint32_t unk08;
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(offsetof(UI_Text2, bottom) == 0x18, "UI_Text2::bottom offset");
