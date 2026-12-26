// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Compress: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// srcImage: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1027f80.h"

namespace DirectX
{
HRESULT Compress(const Image& srcImage, DXGI_FORMAT format, std::uint32_t compress, float alphaRef, ScratchImage& image);  // compared: 0x1027e30
}  // namespace DirectX
