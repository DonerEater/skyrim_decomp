// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ImageSpaceEffectNoise_1585f10::Function1585f10.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1585f10 ImageSpaceEffectNoise_1585f10::Function1585f10
// CI hash: 0x1585f10 ?Function1585f10@ImageSpaceEffectNoise_1585f10@@QEBAMMMMIII_N00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_5_o2.cpp:584
// Adapted bodies: ImageSpaceEffectNoise_1585f10::Function1585f10, from src/f4staging/f4blk_1428d0000_5_o2.cpp (0x1428d5d30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ImageSpaceEffectNoise_1585f10.h"

// Returns a noise value at x, y and z from the permutation table: each cell index is the coordinate minus 0.5 cut to a whole number and kept to 0 to 255, the next cell wraps by width, height or depth on an axis whose repeat flag is set, and the gradient values of the eight corners are blended.
float ImageSpaceEffectNoise_1585f10::Function1585f10(float x, float y, float z, std::uint32_t width, std::uint32_t height, std::uint32_t depth, bool repeatX,
                                                     bool repeatY, bool repeatZ) const
{
    int ix = static_cast<int>(x - 0.5f);
    int iy = static_cast<int>(y - 0.5f);
    int iz = static_cast<int>(z - 0.5f);
    x -= ix;
    y -= iy;
    z -= iz;
    ix &= 255;
    iy &= 255;
    iz &= 255;
    float u = fade_1585f10(x);
    float v = fade_1585f10(y);
    float w = fade_1585f10(z);
    int nx = nextCell_1585f10(ix, width, repeatX);
    int ny = nextCell_1585f10(iy, height, repeatY);
    int nz = nextCell_1585f10(iz, depth, repeatZ);
    int xy00 = permutation[ix] + iy, xy10 = permutation[nx] + iy;
    int xy01 = permutation[ix] + ny, xy11 = permutation[nx] + ny;
    int corner000 = permutation[xy00] + iz, corner100 = permutation[xy10] + iz;
    int corner010 = permutation[xy01] + iz, corner110 = permutation[xy11] + iz;
    int corner001 = permutation[xy00] + nz, corner101 = permutation[xy10] + nz;
    int corner011 = permutation[xy01] + nz, corner111 = permutation[xy11] + nz;
    const float farX = x - 1.0f;
    const float farY = y - 1.0f;
    const float farZ = z - 1.0f;
    return interpolate_1585f10(
        w,
        interpolate_1585f10(
            v, interpolate_1585f10(u, gradient_1585f10(permutation[corner000], x, y, z), gradient_1585f10(permutation[corner100], farX, y, z)),
            interpolate_1585f10(u, gradient_1585f10(permutation[corner010], x, farY, z), gradient_1585f10(permutation[corner110], farX, farY, z))),
        interpolate_1585f10(
            v, interpolate_1585f10(u, gradient_1585f10(permutation[corner001], x, y, farZ), gradient_1585f10(permutation[corner101], farX, y, farZ)),
            interpolate_1585f10(u, gradient_1585f10(permutation[corner011], x, farY, farZ), gradient_1585f10(permutation[corner111], farX, farY, farZ))));
}
