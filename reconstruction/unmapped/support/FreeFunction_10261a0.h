// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// GetMetadataFromWICMemory: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// WICDecodeMetadataCacheOnDemand: GUESS(low) STANDIN; spelled as the platform headers spell them
// _DecodeMetadata: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
constexpr std::int32_t WICDecodeMetadataCacheOnDemand = 0;

HRESULT _DecodeMetadata(std::uint32_t flags, IWICBitmapDecoder_1026f80* decoder, IWICBitmapFrameDecode* frame, TexMetadata& metadata, WICPixelFormatGUID* pConvert);  // external: 0x1026e70
HRESULT GetMetadataFromWICMemory(LPCVOID pSource, std::size_t size, std::uint32_t flags, TexMetadata& metadata);  // compared: 0x10261a0
}  // namespace DirectX
