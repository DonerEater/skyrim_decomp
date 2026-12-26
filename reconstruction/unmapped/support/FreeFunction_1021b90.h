// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexImage.cpp, as also copied in the sibling decompilation.
// _SetupImageArray: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include "TexMetadata.h"

namespace DirectX
{
bool _SetupImageArray(std::uint8_t* pMemory, std::size_t pixelSize, const TexMetadata& metadata, std::uint32_t cpFlags, Image* images, std::size_t nImages);  // compared: 0x1021b90
}  // namespace DirectX
