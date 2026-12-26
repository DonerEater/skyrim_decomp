// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// _ConvertFromR32G32B32A32: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _StoreScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "TexMetadata.h"

namespace DirectX
{
bool _StoreScanline(void* pDestination, std::size_t size, DXGI_FORMAT format, const XMVECTOR* pSource, std::size_t count);  // external: 0x102e270
HRESULT _ConvertFromR32G32B32A32(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata, DXGI_FORMAT format, ScratchImage& result);  // compared: 0x102ff70
}  // namespace DirectX
