// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// _ConvertFromWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _ConvertScanline, _StoreScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
void _ConvertScanline(XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags);  // external: 0x1030120
bool _StoreScanline(void* pDestination, std::size_t size, DXGI_FORMAT format, const XMVECTOR* pSource, std::size_t count);  // external: 0x102e270
HRESULT _ConvertFromWIC(const Image& srcImage, const GUID& pfGUID, std::uint32_t filter, float threshold, const Image& destImage);  // compared: 0x1030d30
}  // namespace DirectX
