// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj1071780, AdjustDistance, kUnitsPerMeter, kAdjusted, unk000, mode, unk2DC, offset, g_blend20d1e00, a_distance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_blend20d1e00;  // data at 0x20d1e00

class Obj1071780
{
public:
    // guess: game units in a meter.
    static constexpr float kUnitsPerMeter = 69.99125f;
    // The mode in which distances are adjusted.
    static constexpr std::int32_t kAdjusted = 2;

    float AdjustDistance(float a_distance) const;  // compared: 0x1071780

    std::uint8_t  unk000[0x2D8];  // 000
    std::int32_t  mode;           // 2D8
    std::uint32_t unk2DC[2];      // 2DC
    float         offset;         // 2E4
};
static_assert(offsetof(Obj1071780, offset) == 0x2E4, "Obj1071780::offset offset");
