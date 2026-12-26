// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187, 598feda, e4e6c6c, 6323465 and b610af4 (all Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/BC6HBC7.cpp; the bodies stand in D3DX_BC7.cpp.
// Labels: v2
// DirectX, BC7_MAX_INDICES, ComputeError, pixel, aPalette, uIndexPrec, uIndexPrec2, pBestIndex, pBestIndex2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// OptimizeRGB, OptimizeRGBA, pPoints, pX, pY, cSteps, cPixels, pIndex: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// HDRColorA, LDRColorA: from unmapped/support/HDRColorA.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "HDRColorA.h"

namespace DirectX
{
constexpr std::size_t BC7_MAX_INDICES = 16;

// Finds the palette entries nearest to the pixel, stores their indices and returns the squared error.
float ComputeError(const LDRColorA& pixel, const LDRColorA aPalette[], std::uint8_t uIndexPrec, std::uint8_t uIndexPrec2,
                   std::size_t* pBestIndex = nullptr, std::size_t* pBestIndex2 = nullptr);  // compared: 0x1044190
// Fits two end colours to the chosen pixels over red, green and blue.
float OptimizeRGB(const HDRColorA* const pPoints, HDRColorA* pX, HDRColorA* pY,
                  std::size_t cSteps, std::size_t cPixels, const std::size_t* pIndex);  // compared: 0x1044bf0
// Fits two end colours to the chosen pixels over all four channels.
float OptimizeRGBA(const HDRColorA* const pPoints, HDRColorA* pX, HDRColorA* pY,
                   std::size_t cSteps, std::size_t cPixels, const std::size_t* pIndex);  // compared: 0x1046050
}  // namespace DirectX
