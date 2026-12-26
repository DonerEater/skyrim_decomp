// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp, as also copied in the sibling decompilation.
// _GenerateMipMapsUsingWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// IID_IWICPixelFormatInfo2: GUESS(low) STANDIN; spelled as the platform headers spell them
// CheckedCopy1033d30: from unmapped/buffers/CheckedCopy1033d30.h, labelled there
// _ResizeSeparateColorAndAlpha, baseImage, item: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
extern const GUID IID_IWICPixelFormatInfo2;  // external: 0x1a79b30
HRESULT _ResizeSeparateColorAndAlpha(IWICImagingFactory_1026f80* pWIC, IWICBitmap_1026f80* original, std::size_t newWidth, std::size_t newHeight, std::uint32_t filter, const Image* img);  // external: 0x10322d0
HRESULT _GenerateMipMapsUsingWIC(const Image& baseImage, std::uint32_t filter, std::size_t levels, const WICPixelFormatGUID& pfGUID, const ScratchImage& mipChain, std::size_t item);  // compared: 0x10336c0
}  // namespace DirectX
