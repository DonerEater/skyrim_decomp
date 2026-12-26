// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Decompress: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// cImage: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_10282a0.h"

namespace DirectX
{
HRESULT Decompress(const Image& cImage, DXGI_FORMAT format, ScratchImage& image);  // compared: 0x1028190
}  // namespace DirectX
