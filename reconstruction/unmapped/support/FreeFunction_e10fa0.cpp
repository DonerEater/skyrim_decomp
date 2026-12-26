// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlendBilinearRGBA_e10fa0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe10fa0 BlendBilinearRGBA_e10fa0
// CI hash: 0xe10fa0 ?BlendBilinearRGBA_e10fa0@@YAXPEAEPEBE111HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_e_o2.cpp:471
// Adapted bodies: BlendBilinearRGBA_e10fa0.
#include "FreeFunction_e10fa0.h"

// Computes a rounded bilinear blend of four 4-channel RGBA pixels with 8-bit fractions.
void BlendBilinearRGBA_e10fa0(std::uint8_t* pDst, const std::uint8_t* pSrc1, const std::uint8_t* pSrc2,
                              const std::uint8_t* pSrc3, const std::uint8_t* pSrc4, int xFract, int yFract)
{
    constexpr int kShift = 8;
    constexpr int kShift2 = 16;
    constexpr int kScale = 1 << kShift;
    constexpr int kInitial = 1 << (kShift2 - 1);

    int total[4] = { kInitial, kInitial, kInitial, kInitial };
    int share = (kScale - xFract) * (kScale - yFract);
    total[0] += share * pSrc1[0];
    total[1] += share * pSrc1[1];
    total[2] += share * pSrc1[2];
    total[3] += share * pSrc1[3];
    share = xFract * (kScale - yFract);
    total[0] += share * pSrc2[0];
    total[1] += share * pSrc2[1];
    total[2] += share * pSrc2[2];
    total[3] += share * pSrc2[3];
    share = (kScale - xFract) * yFract;
    total[0] += share * pSrc3[0];
    total[1] += share * pSrc3[1];
    total[2] += share * pSrc3[2];
    total[3] += share * pSrc3[3];
    share = xFract * yFract;
    total[0] += share * pSrc4[0];
    total[1] += share * pSrc4[1];
    total[2] += share * pSrc4[2];
    total[3] += share * pSrc4[3];
    pDst[0] = static_cast<std::uint8_t>(total[0] >> kShift2);
    pDst[1] = static_cast<std::uint8_t>(total[1] >> kShift2);
    pDst[2] = static_cast<std::uint8_t>(total[2] >> kShift2);
    pDst[3] = static_cast<std::uint8_t>(total[3] >> kShift2);
}
