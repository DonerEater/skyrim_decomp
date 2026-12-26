// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp, as also copied in the sibling decompilation.
// _ResizeSeparateColorAndAlpha: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GUID_WICPixelFormatUndefined, GUID_WICPixelFormat24bppBGR, GUID_WICPixelFormat32bppBGRA, GUID_WICPixelFormat128bppRGBFloat, IID_IWICPixelFormatInfo: GUESS(low) STANDIN; spelled as the platform headers spell them
// _EnsureWicBitmapPixelFormat, original, img: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
extern const GUID GUID_WICPixelFormatUndefined;  // external: 0x1a75718
extern const GUID GUID_WICPixelFormat24bppBGR;  // external: 0x1a757f8
extern const GUID GUID_WICPixelFormat32bppBGRA;  // external: 0x1a75828
extern const GUID GUID_WICPixelFormat128bppRGBFloat;  // external: 0x1a75948
extern const GUID IID_IWICPixelFormatInfo;  // external: 0x1a75d00
HRESULT _EnsureWicBitmapPixelFormat(IWICImagingFactory_1026f80* pWIC, IWICBitmap_1026f80* src, std::uint32_t filter, const WICPixelFormatGUID& desiredPixelFormat, IWICBitmap_1026f80** dest);  // external: 0x1032aa0
HRESULT _ResizeSeparateColorAndAlpha(IWICImagingFactory_1026f80* pWIC, IWICBitmap_1026f80* original, std::size_t newWidth, std::size_t newHeight, std::uint32_t filter, const Image* img);  // compared: 0x10322d0
}  // namespace DirectX
