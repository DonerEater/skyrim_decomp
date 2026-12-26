// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexImage.cpp, as also copied in the sibling decompilation.
// _DetermineImageArray: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// metadata, cpFlags, nImages, pixelSize: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "TexMetadata.h"

namespace DirectX
{
void _DetermineImageArray(const TexMetadata& metadata, std::uint32_t cpFlags, std::size_t& nImages, std::size_t& pixelSize);  // compared: 0x10219c0
}  // namespace DirectX
