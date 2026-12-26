// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// _ExpandScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include "FreeFunction_102be80.h"

namespace DirectX
{
bool _ExpandScanline(void* pDestination, std::size_t outSize, DXGI_FORMAT outFormat, const void* pSource, std::size_t inSize, DXGI_FORMAT inFormat, std::uint32_t flags);  // compared: 0x102c820
}  // namespace DirectX
