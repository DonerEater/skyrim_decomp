// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functione10d40.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe10d40 Functione10d40
// CI hash: 0xe10d40 ?Functione10d40@@YAXAEAUArrayUnsafe_e10d40@@HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_e_o2.cpp:7
// Adapted bodies: Functione10d40, from src/f4staging/f4blk_142420000_e_o2.cpp (0x14242e6b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e10d40.h"

// Resizes the array to dstWidth and fills it with evenly spaced source positions scaled by 256, each less 128.
void Functione10d40(ArrayUnsafe_e10d40& srcCoord, int dstWidth, int srcWidth)
{
    int column;
    int firstSample = ImgSubpixelOffset_e10d40 * srcWidth / dstWidth;
    LinearInterpolator_e10d40 alongX(firstSample, firstSample + (srcWidth << ImgSubpixelShift_e10d40), dstWidth);
    srcCoord.Resize(dstWidth);
    for (column = 0; column < dstWidth; ++column) {
        srcCoord[column] = alongX.y() - ImgSubpixelOffset_e10d40;
        ++alongX;
    }
}
