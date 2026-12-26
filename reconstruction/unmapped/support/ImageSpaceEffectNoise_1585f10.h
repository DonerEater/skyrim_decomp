// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ImageSpaceEffectNoise_1585f10::Function1585f10.
// t, cell, period, repeat, next, a, b, hash, direction, u, v, ix, iy, iz, w, nx, ny, nz, xy00, xy10, xy01, xy11, corner000, corner100, corner010, corner110, corner001, corner101, corner011, corner111, farX, farY, farZ: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// fade_1585f10, nextCell_1585f10, interpolate_1585f10, gradient_1585f10: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// x, y, z, width, height, depth, repeatX, repeatY, repeatZ: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// ImageSpaceEffectNoise_1585f10: STANDIN GUESS(low); partial view of ImageSpaceEffectNoise (bsshader/ImageSpaceEffectNoise.h): what the code uses, at the places it uses
// unk00, ImageSpaceEffectNoise_1585f10::Function1585f10: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// permutation: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placed as read from the pinned image, where it differs from the sibling
#pragma once

#include <cstdint>
#include <cstdlib>

// Partial view of ImageSpaceEffectNoise: permutation; the unknown members only keep the places.
struct ImageSpaceEffectNoise_1585f10
{
    float Function1585f10(float x, float y, float z, std::uint32_t width, std::uint32_t height, std::uint32_t depth, bool repeatX, bool repeatY, bool repeatZ) const;

    std::uint64_t unk00[34];         // 00
    std::uint8_t  permutation[512];  // 110
};

// Returns 6t^5 - 15t^4 + 10t^3.
inline float fade_1585f10(float t)
{
    return t * t * t * (t * (6.0f * t - 15.0f) + 10.0f);
}

// Returns a plus t times (b minus a).
inline float interpolate_1585f10(float t, float a, float b)
{
    return a + t * (b - a);
}

// Returns the sum of two of x, y and z, chosen and signed by the low four bits of hash.
inline float gradient_1585f10(int hash, float x, float y, float z)
{
    int direction = hash & 15;
    float u = direction < 8 ? x : y;
    float v = direction < 4 ? y : (direction == 12 || direction == 14 ? x : z);
    return ((direction & 1) ? -u : u) + ((direction & 2) ? -v : v);
}

// Returns cell plus 1, taken modulo period when repeat is set; a negative sum is first turned positive and multiplied by period minus 1.
inline int nextCell_1585f10(int cell, std::uint32_t period, bool repeat)
{
    int next = cell + 1;
    if (repeat) {
        return next < 0 ? (std::abs(next) * (period - 1)) % period : next % period;
    }
    return next;
}
