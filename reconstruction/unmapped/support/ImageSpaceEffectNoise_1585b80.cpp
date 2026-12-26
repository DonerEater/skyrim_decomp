// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ImageSpaceEffectNoise_1585b80::Function1585b80, fade, interpolate, nextCell.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1585b80 ImageSpaceEffectNoise_1585b80::Function1585b80
// CI hash: 0x1585b80 ?Function1585b80@ImageSpaceEffectNoise_1585b80@@QEBAMMMII_N0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_5_o2.cpp:519
// Adapted bodies: ImageSpaceEffectNoise_1585b80::Function1585b80, fade, interpolate and nextCell, from src/f4staging/f4blk_1428d0000_5_o2.cpp (0x1428d59d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ImageSpaceEffectNoise_1585b80.h"

// Returns two-dimensional gradient noise at a point, optionally repeating with the given width and height.
float ImageSpaceEffectNoise_1585b80::Function1585b80(float x, float y, std::uint32_t width, std::uint32_t height, bool repeatX, bool repeatY) const
{
    int ix = static_cast<int>(x - 0.5f);
    int iy = static_cast<int>(y - 0.5f);
    x -= ix;
    y -= iy;
    ix &= 255;
    iy &= 255;
    float u = fade(x), v = fade(y);
    int nx = nextCell(ix, width, repeatX);
    int ny = nextCell(iy, height, repeatY);
    int xy00 = permutation[ix] + iy, xy10 = permutation[nx] + iy;
    int xy01 = permutation[ix] + ny, xy11 = permutation[nx] + ny;
    const float farX = x - 1.0f, farY = y - 1.0f;
    float upperRight;
    switch (permutation[xy11] & 7) {
    case 0:
        upperRight = farX + farY;
        break;
    case 1:
        upperRight = farX - farY;
        break;
    case 2:
        upperRight = farY - farX;
        break;
    case 3:
        upperRight = -farX - farY;
        break;
    case 4:
        upperRight = farX;
        break;
    case 5:
        upperRight = -farX;
        break;
    case 6:
        upperRight = farY;
        break;
    default:
        upperRight = -farY;
        break;
    }
    float upperLeft;
    switch (permutation[xy01] & 7) {
    case 0:
        upperLeft = x + farY;
        break;
    case 1:
        upperLeft = x - farY;
        break;
    case 2:
        upperLeft = farY - x;
        break;
    case 3:
        upperLeft = -x - farY;
        break;
    case 4:
        upperLeft = x;
        break;
    case 5:
        upperLeft = -x;
        break;
    case 6:
        upperLeft = farY;
        break;
    default:
        upperLeft = -farY;
        break;
    }
    float lowerRight;
    switch (permutation[xy10] & 7) {
    case 0:
        lowerRight = farX + y;
        break;
    case 1:
        lowerRight = farX - y;
        break;
    case 2:
        lowerRight = y - farX;
        break;
    case 3:
        lowerRight = -farX - y;
        break;
    case 4:
        lowerRight = farX;
        break;
    case 5:
        lowerRight = -farX;
        break;
    case 6:
        lowerRight = y;
        break;
    default:
        lowerRight = -y;
        break;
    }
    float lowerLeft;
    switch (permutation[xy00] & 7) {
    case 0:
        lowerLeft = x + y;
        break;
    case 1:
        lowerLeft = x - y;
        break;
    case 2:
        lowerLeft = y - x;
        break;
    case 3:
        lowerLeft = -x - y;
        break;
    case 4:
        lowerLeft = x;
        break;
    case 5:
        lowerLeft = -x;
        break;
    case 6:
        lowerLeft = y;
        break;
    default:
        lowerLeft = -y;
        break;
    }
    return interpolate(v, interpolate(u, lowerLeft, lowerRight), interpolate(u, upperLeft, upperRight));
}
