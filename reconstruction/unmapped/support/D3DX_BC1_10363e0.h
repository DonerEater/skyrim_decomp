// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp; debug checks are left out.
// clr0, clr1, dw, fAlpha, i, pBC2, pBC3, s_Scale: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// clr2, clr3: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DecodeBC1: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d57f00.cpp holds the same library text as DecodeBC1; the text here is from DirectXTex
// DecodeBC1, pColor, pBC, clr0, clr1, clr2, clr3, dw, i, s_Scale: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "HDRColorA.h"

// DirectXMath's debug checks are left out, as in a release build.
#define NDEBUG
#include <DirectXMath.h>

namespace DirectX
{
void DecodeBC1(XMVECTOR* pColor, const D3DX_BC1* pBC);  // compared: 0x10363e0
}  // namespace DirectX
