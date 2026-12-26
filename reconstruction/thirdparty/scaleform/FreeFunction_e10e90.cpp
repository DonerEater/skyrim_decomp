// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlendPixel_e10e90.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe10e90 BlendPixel_e10e90
// CI hash: 0xe10e90 ?BlendPixel_e10e90@@YAXPEAEPEBE111HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_e_o2.cpp:417
// Adapted bodies: BlendPixel_e10e90.
#include "FreeFunction_e10e90.h"

// Weighs each source pixel by its share of the sample square.
void BlendPixel_e10e90(unsigned char* pDst, const unsigned char* pSrc1, const unsigned char* pSrc2,
                       const unsigned char* pSrc3, const unsigned char* pSrc4, int xFract, int yFract)
{
    int total[3] = { ImgSubpixelInitial, ImgSubpixelInitial, ImgSubpixelInitial };
    int share;
    share = (ImgSubpixelScale - xFract) * (ImgSubpixelScale - yFract);
    total[0] += share * pSrc1[0];
    total[1] += share * pSrc1[1];
    total[2] += share * pSrc1[2];
    share = xFract * (ImgSubpixelScale - yFract);
    total[0] += share * pSrc2[0];
    total[1] += share * pSrc2[1];
    total[2] += share * pSrc2[2];
    share = (ImgSubpixelScale - xFract) * yFract;
    total[0] += share * pSrc3[0];
    total[1] += share * pSrc3[1];
    total[2] += share * pSrc3[2];
    share = xFract * yFract;
    total[0] += share * pSrc4[0];
    total[1] += share * pSrc4[1];
    total[2] += share * pSrc4[2];
    pDst[0] = static_cast<unsigned char>(total[0] >> ImgSubpixelShift2);
    pDst[1] = static_cast<unsigned char>(total[1] >> ImgSubpixelShift2);
    pDst[2] = static_cast<unsigned char>(total[2] >> ImgSubpixelShift2);
}
