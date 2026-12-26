// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC4BC5.cpp, as also copied in the sibling decompilation.
// D3DXEncodeBC5S: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// NUM_PIXELS_PER_BLOCK, pBC, pColor, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1039310.h"

// DirectXMath's debug checks are left out, as in a release build.
#define NDEBUG
#include <DirectXMath.h>

namespace DirectX
{
constexpr std::size_t NUM_PIXELS_PER_BLOCK = 16;

void D3DXEncodeBC5S(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // compared: 0x1039160
}  // namespace DirectX
