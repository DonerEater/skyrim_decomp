// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h and DirectXTexMisc.cpp.
// Labels: v2
// DirectX, ComputeMSE, _ComputeMSE, image1, image2, mse, mseV, Decompress, cImage, format, image: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// hr, img, img1, img2, temp, temp1, temp2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// IsCompressed, height, width, pixels, ScratchImage, GetImage, DXGI_FORMAT, Image: from unmapped/support/ScratchImage.h, labelled there
#pragma once

#include "ScratchImage.h"

namespace DirectX
{
HRESULT Decompress(const Image& cImage, DXGI_FORMAT format, ScratchImage& image);  // declared only, not reconstructed here

// NOTE: original has no flags for the comparison yet; 8fe9c87 adds them as a last parameter
HRESULT ComputeMSE(const Image& image1, const Image& image2, float& mse, float* mseV);  // compared: 0x10291b0
HRESULT _ComputeMSE(const Image& image1, const Image& image2, float& mse, float* mseV);  // declared only, not reconstructed here
}  // namespace DirectX
