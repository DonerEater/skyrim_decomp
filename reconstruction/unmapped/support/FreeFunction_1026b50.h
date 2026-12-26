// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// SaveToWICFile: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _EncodeSingleFrame, _EncodeMultiframe, szFile: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
HRESULT _EncodeSingleFrame(const Image& image, std::uint32_t flags, const GUID& containerFormat, IStream* stream);  // external: 0x1027c10
HRESULT _EncodeMultiframe(const Image* images, std::size_t nimages, std::uint32_t flags, const GUID& guidContainerFormat, IStream* stream);  // external: 0x1027a30
HRESULT SaveToWICFile(const Image* images, std::size_t nimages, std::uint32_t flags, const GUID& guidContainerFormat, const wchar_t* szFile);  // compared: 0x1026b50
}  // namespace DirectX
