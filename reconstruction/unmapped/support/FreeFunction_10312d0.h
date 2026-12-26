// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// _ConvertUsingWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
HRESULT _ConvertUsingWIC(const Image& srcImage, const GUID& pfGUID, const GUID& targetGUID, std::uint32_t filter, float threshold, const Image& destImage);  // compared: 0x10312d0
}  // namespace DirectX
