// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpiralWalk, Step, Direction, kRight, kUp, kLeft, kDown, x, y, distance, taken, length, direction: GUESS(low)
#pragma once

#include <cstdint>

// Walks over the places of a grid in rings around a first place.
class SpiralWalk
{
public:
    enum Direction : std::int32_t
    {
        kRight = 1,
        kUp = 2,
        kLeft = 3,
        kDown = 4
    };

    // Goes on to the next place.
    void Step();  // compared: 0x24de40

    std::int32_t x;          // 00
    std::int32_t y;          // 04
    std::int32_t distance;   // 08, between two places
    std::int32_t taken;      // 0C, the steps since the last turn
    std::int32_t length;     // 10, the steps on each side of the ring
    std::int32_t direction;  // 14
};
static_assert(sizeof(SpiralWalk) == 0x18, "SpiralWalk size");
