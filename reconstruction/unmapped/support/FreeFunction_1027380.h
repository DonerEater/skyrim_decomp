// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// _DecodeSingleFrame: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GUID_NULL: GUESS(low) STANDIN; spelled as the platform headers spell it
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
extern const GUID GUID_NULL;  // external: 0x1a75c78
HRESULT _DecodeSingleFrame(std::uint32_t flags, const TexMetadata& metadata, const GUID& convertGUID, IWICBitmapFrameDecode* frame, ScratchImage& image);  // compared: 0x1027380
}  // namespace DirectX
