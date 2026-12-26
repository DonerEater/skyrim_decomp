// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Decompress: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// IsTypeless, _DefaultDecompress: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1028970.h"

namespace DirectX
{
bool IsTypeless(DXGI_FORMAT fmt);  // external: 0x1028460
DXGI_FORMAT _DefaultDecompress(DXGI_FORMAT fmt);  // external: 0x1028d40
HRESULT Decompress(const Image* cImages, std::size_t nimages, const TexMetadata& metadata, DXGI_FORMAT format, ScratchImage& images);  // compared: 0x10282a0
}  // namespace DirectX
