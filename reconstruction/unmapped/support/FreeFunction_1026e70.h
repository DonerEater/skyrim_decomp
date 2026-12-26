// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// _DecodeMetadata: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _DetermineFormat, fcount: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
DXGI_FORMAT _DetermineFormat(const WICPixelFormatGUID& pixelFormat, std::uint32_t flags, WICPixelFormatGUID* pConvert);  // external: 0x1027540
HRESULT _DecodeMetadata(std::uint32_t flags, IWICBitmapDecoder_1026f80* decoder, IWICBitmapFrameDecode* frame, TexMetadata& metadata, WICPixelFormatGUID* pConvert);  // compared: 0x1026e70
}  // namespace DirectX
