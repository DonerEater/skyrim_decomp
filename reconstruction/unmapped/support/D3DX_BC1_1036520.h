// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp; EncodeBC1 and OptimizeRGB, file-local upstream, are given external linkage; debug checks are left out.
// Labels: v2
// OptimizeRGB, Decode565, Encode565, g_Luminance, g_LuminanceInv, pX, pY, pPoints, cSteps, flags, pColor, w565: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, HDRColorA, D3DX_BC1, EncodeBC1, HDRColorALerp, NUM_PIXELS_PER_BLOCK, a, b, bitmap, g, r, rgb: from unmapped/support/HDRColorA.h, labelled there
// AB, Clr, Color, Diff, Dir, Error, Mid, Pt, Step, X, Y, alphaRef, bColorKey, dw, f, fAB, fABInv, fC, fD, fDir, fDirMax, fDot, fLen, fScale, fSteps, i, iDir, iDirMax, iIteration, iPoint, iStep, pBC, pC, pD, pSteps, uColorKey, uSteps, w, wColorA, wColorB, ColorA, ColorB, ColorC, ColorD, d2X, d2Y, dX, dY: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
// fEpsilon, pC3, pD3, pC4, pD4: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC.cpp lines 70 to 74, inside OptimizeRGB there as here
// pSteps3, pSteps4: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC.cpp lines 560 and 561, inside EncodeBC1 there as here
// g_Luminance, g_LuminanceInv: declared only, the definitions are not part of this unit.
// BC_FLAGS_UNIFORM, BC_FLAGS_DITHER_RGB: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared and labelled in HDRColorA.h
#pragma once

#include <cstdint>

#include "HDRColorA.h"

namespace DirectX
{
extern const HDRColorA g_Luminance;     // perceptual weights of the channels, declared only
extern const HDRColorA g_LuminanceInv;  // their inverses, declared only

void OptimizeRGB(HDRColorA* pX, HDRColorA* pY, const HDRColorA* pPoints, std::size_t cSteps, std::uint32_t flags);  // compared: 0x10377b0
}  // namespace DirectX
