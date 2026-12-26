// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlendPixel_e10e90, ImageFilterConstants, ImgSubpixelShift, ImgSubpixelShift2, ImgSubpixelScale, ImgSubpixelInitial: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BlendPixel_e10e90, pDst, pSrc1, pSrc2, pSrc3, pSrc4, xFract, yFract, total, share: GUESS(low); blends four three-channel pixels by the fraction of a position
#pragma once

// Fixed point of the sample position.
enum ImageFilterConstants
{
    ImgSubpixelShift = 8,
    ImgSubpixelShift2 = 16,
    ImgSubpixelScale = 1 << ImgSubpixelShift,
    ImgSubpixelInitial = 1 << (ImgSubpixelShift2 - 1)
};

void BlendPixel_e10e90(unsigned char* pDst, const unsigned char* pSrc1, const unsigned char* pSrc2,
                       const unsigned char* pSrc3, const unsigned char* pSrc4, int xFract, int yFract);
