// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp and BC.h; debug checks are left out.
// Labels: v2
// D3DXDecodeBC2, D3DXDecodeBC3, pColor, pBC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// clr0, clr1, dw, fAlpha, i, pBC2, pBC3, s_Scale: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// clr2, clr3: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DecodeBC1: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, HDRColorA, NUM_PIXELS_PER_BLOCK, rgb, bitmap, bc1, alpha, D3DX_BC1, D3DX_BC2, D3DX_BC3: from unmapped/support/HDRColorA.h, labelled there
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
#pragma once

#include <cstddef>
#include <cstdint>
#include <algorithm>

#include "HDRColorA.h"

// DirectXMath's debug checks are left out, as in a release build.
#define NDEBUG
#include <DirectXMath.h>

namespace DirectX
{
void D3DXDecodeBC2(XMVECTOR* pColor, const std::uint8_t* pBC);  // compared: 0x1033df0
void D3DXDecodeBC3(XMVECTOR* pColor, const std::uint8_t* pBC);  // compared: 0x1034120
}  // namespace DirectX
