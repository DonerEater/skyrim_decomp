// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexTGA.cpp, as also copied in the sibling decompilation.
// _UncompressPixels: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _SetAlphaChannelToOpaque: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1024a90.h"

namespace DirectX
{
HRESULT _SetAlphaChannelToOpaque(const Image* image);  // external: 0x1025b60
HRESULT _UncompressPixels(const void* pSource, std::size_t size, const Image* image, std::uint32_t convFlags);  // compared: 0x1025be0
}  // namespace DirectX
