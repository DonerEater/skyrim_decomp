// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included FreeFunction_1020870.h and ID3D11Device.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexWIC.cpp and DirectXTexP.h.
// Labels: v2
// DirectX, WICConvert, source, target, g_WICConvert, _DetermineFormat, pixelFormat, flags, pConvert: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GUID_WICPixelFormat32bppRGBA, GUID_WICPixelFormat32bppRGBA1010102, GUID_WICPixelFormat8bppGray: GUESS(low) STANDIN; spelled as the platform headers spell them
// kWICConvertCount: GUESS(low); the number of rows of g_WICConvert
// LookUpFormat, a_guid: GUESS(low)
// format, i: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Function1020870, Key1020870: GUESS(low); from unmapped/support/FreeFunction_1020870.h, labelled there
// WIC_FLAGS_FORCE_RGB, WIC_FLAGS_NO_X2_BIAS, WIC_FLAGS_NO_16BPP, WIC_FLAGS_ALLOW_MONO: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// WICPixelFormatGUID: GUESS(low) STANDIN; from unmapped/support/TexMetadata.h, labelled there
// DXGI_FORMAT: from unmapped/support/ID3D11Device.h, labelled there
#pragma once

#include "FreeFunction_1020870.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// An imaging format and the directly supported one that it is converted to.
struct WICConvert
{
    WICPixelFormatGUID source;  // 00
    WICPixelFormatGUID target;  // 10
};

constexpr std::size_t kWICConvertCount = 35;
extern WICConvert g_WICConvert[kWICConvertCount];  // external: 0x20d1010
extern const WICPixelFormatGUID GUID_WICPixelFormat32bppRGBA;  // external: 0x1a75858
extern const WICPixelFormatGUID GUID_WICPixelFormat32bppRGBA1010102;  // external: 0x1a75a18
extern const WICPixelFormatGUID GUID_WICPixelFormat8bppGray;  // external: 0x1a75798

// Finds the texture format of an imaging format with Function1020870, which takes and returns plain types. That it stands for the library's _WICToDXGI is a guess.
inline DXGI_FORMAT LookUpFormat(const WICPixelFormatGUID& a_guid)
{
    return static_cast<DXGI_FORMAT>(Function1020870(reinterpret_cast<const Key1020870*>(&a_guid)));
}

DXGI_FORMAT _DetermineFormat(const WICPixelFormatGUID& pixelFormat, std::uint32_t flags, WICPixelFormatGUID* pConvert);  // compared: 0x1027540
}  // namespace DirectX
