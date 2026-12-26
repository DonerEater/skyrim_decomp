// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// SaveToWICMemory: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// containerFormat: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026910.h"

namespace DirectX
{
HRESULT SaveToWICMemory(const Image& image, std::uint32_t flags, const GUID& containerFormat, Blob& blob);  // compared: 0x10267e0
}  // namespace DirectX
