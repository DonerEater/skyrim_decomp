// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// _EncodeMultiframe: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// WICBitmapEncoderNoCache: GUESS(low) STANDIN; spelled as the platform headers spell it
// _EncodeImage, einfo, mframe: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
constexpr std::int32_t WICBitmapEncoderNoCache = 2;

HRESULT _EncodeImage(const Image& image, std::uint32_t flags, IWICBitmapFrameEncode_1026f80* frame, IPropertyBag2* props);  // external: 0x1027690
HRESULT _EncodeMultiframe(const Image* images, std::size_t nimages, std::uint32_t flags, const GUID& guidContainerFormat, IStream* stream);  // compared: 0x1027a30
}  // namespace DirectX
