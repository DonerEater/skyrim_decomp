// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_120e670, SpeedTable_120e670, Function120e670: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_120e670 {
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(sizeof(Vec3_120e670) == 0x0C, "Vec3_120e670 size");

struct SpeedTable_120e670 {
    enum Entry : int {
        kLeftWalk = 0,
        kLeftRun = 1,
        kRightWalk = 2,
        kRightRun = 3,
        kForwardWalk = 4,
        kForwardRun = 5,
        kBackwardWalk = 6,
        kBackwardRun = 7
    };

    float speeds[8];  // 0x00
};
static_assert(sizeof(SpeedTable_120e670) == 0x20, "SpeedTable_120e670 size");

// Blends directional walk/run speeds from a_table using the length and XY components of a_vec.
float Function120e670(const Vec3_120e670* a_vec, const SpeedTable_120e670* a_table);  // compared: 0x120e670
