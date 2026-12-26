// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TouchPadDevice_ea4660, SetDefaultResolution, kLargePadVersion, version, resolution, width, height, marginX, marginY, unk members: GUESS(low); the numbers fit the coordinates of a touch pad
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a game pad with a touch pad.
class TouchPadDevice_ea4660
{
public:
    // The first version with the larger pad.
    static constexpr std::uint16_t kLargePadVersion = 0x2250;

    void SetDefaultResolution();  // compared: 0xea4660

    std::uint8_t  unk000[0x36];  // 000
    std::uint16_t version;       // 036
    std::uint8_t  unk038[0xF4];  // 038
    std::uint32_t resolution;    // 12C
    std::uint16_t width;         // 130
    std::uint16_t height;        // 132
    std::uint8_t  marginX;       // 134
    std::uint8_t  marginY;       // 135
};
static_assert(offsetof(TouchPadDevice_ea4660, resolution) == 0x12C, "TouchPadDevice_ea4660::resolution offset");
