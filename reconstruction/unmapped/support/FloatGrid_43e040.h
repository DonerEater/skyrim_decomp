// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FloatGrid, FloatGrid::FloatGrid, GetScaled, a_height, a_scale, a_width, height, result, scaled, value, values, width: GUESS(low)
// std::vector: from the C++ standard library
#pragma once

#include <cstddef>
#include <cstdint>

#include <vector>

// Numbers in rows and columns.
class FloatGrid
{
public:
    // Makes a grid of zeros.
    FloatGrid(std::uint32_t a_width, std::uint32_t a_height) : width(a_width), height(a_height)
    {
        values.resize(width * height);
    }

    // Gives a grid with every number multiplied.
    FloatGrid GetScaled(float a_scale) const;  // compared: 0x43e040

    std::vector<float> values;  // 00
    std::uint32_t      width;   // 18
    std::uint32_t      height;  // 1C
};
static_assert(offsetof(FloatGrid, width) == 0x18, "FloatGrid::width offset");
