// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp, as also copied in the sibling decompilation.
// _EnsureWicBitmapPixelFormat: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// WICBitmapCacheOnDemand: GUESS(low) STANDIN; spelled as the platform headers spell them
// src, dest: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
constexpr std::int32_t WICBitmapCacheOnDemand = 1;

HRESULT _EnsureWicBitmapPixelFormat(IWICImagingFactory_1026f80* pWIC, IWICBitmap_1026f80* src, std::uint32_t filter, const WICPixelFormatGUID& desiredPixelFormat, IWICBitmap_1026f80** dest);  // compared: 0x1032aa0
}  // namespace DirectX
