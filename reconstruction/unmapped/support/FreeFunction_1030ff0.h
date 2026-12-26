// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// _ConvertToWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _ConvertScanline, _LoadScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
void _ConvertScanline(XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags);  // external: 0x1030120
bool _LoadScanline(XMVECTOR* pDestination, std::size_t count, const void* pSource, std::size_t size, DXGI_FORMAT format);  // external: 0x102c9d0
HRESULT _ConvertToWIC(const Image& srcImage, const GUID& targetGUID, std::uint32_t filter, float threshold, const Image& destImage);  // compared: 0x1030ff0
}  // namespace DirectX
