// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/BC.h.
// Labels: v2
// DirectX, LDREndPntPair, HDREndPntPair, A, B: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include "HDRColorA.h"

namespace DirectX
{
// The two 8-bit end colours of one region.
struct LDREndPntPair
{
    LDRColorA A;  // 00
    LDRColorA B;  // 04
};
static_assert(sizeof(LDREndPntPair) == 8, "LDREndPntPair size");

// The two float end colours of one region.
struct HDREndPntPair
{
    HDRColorA A;  // 00
    HDRColorA B;  // 10
};
static_assert(sizeof(HDREndPntPair) == 0x20, "HDREndPntPair size");
}  // namespace DirectX
