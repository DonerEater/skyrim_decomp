// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ImageSpaceEffectNoise_1585b80::Function1585b80, fade, interpolate, nextCell.
// fade, interpolate, nextCell, t, cell, period, repeat, next, a, b, ix, iy, u, v, nx, ny, xy00, xy10, xy01, xy11, farX, farY, upperRight, upperLeft, lowerRight, lowerLeft: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ImageSpaceEffectNoise_1585b80: STANDIN GUESS(low); partial view of ImageSpaceEffectNoise: the permutation table, which the class on main does not declare
// ImageSpaceEffectNoise_1585b80::Function1585b80, permutation, unk00, x, y, width, height, repeatX, repeatY: GUESS(low); own names, or names moved into a class that is ours; unk00 is named after its offset
#pragma once

#include <cstdint>

// The part of ImageSpaceEffectNoise that the code uses; unk00 only keeps the place.
struct ImageSpaceEffectNoise_1585b80
{
    float Function1585b80(float x, float y, std::uint32_t width, std::uint32_t height, bool repeatX, bool repeatY) const;

    std::uint64_t unk00[34];         // 00
    std::uint8_t  permutation[512];  // 110
};

// Returns the smooth fade curve of t.
inline float fade(float t)
{
    return t * t * t * (t * (6.0f * t - 15.0f) + 10.0f);
}

// Interpolates from a to b by t.
inline float interpolate(float t, float a, float b)
{
    return a + t * (b - a);
}

// Returns the cell after this one, wrapped to the period when the noise repeats.
inline int nextCell(int cell, std::uint32_t period, bool repeat)
{
    int next = cell + 1;
    if (repeat) {
        return next % period;
    }
    return next;
}
