// Source exposure: mixed (community library source: DirectXTex, MIT, also through FreeFunction_1027690.h, TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ComPtr.h and ID3D11Device.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declaration adapted from DirectXTex/DirectXTexWIC.cpp.
// Labels: v2
// DirectX, _EncodeSingleFrame, image, flags, containerFormat, stream: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GUID_ContainerFormatBmp, WICBitmapEncoderNoCache, VT_BOOL, VARIANT_TRUE: GUESS(low) STANDIN; spelled as the platform headers spell them
// pWIC, encoder, frame, option, varValue, hr, props: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// written: GUESS(low)
// _EncodeImage, _GetWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/FreeFunction_1027690.h, labelled there
// IPropertyBag2, Write, PROPBAG2, vt, pstrName, VARIANT, boolVal, Initialize, IWICBitmapFrameEncode, Commit, IStream, IWICBitmapEncoder, CreateNewFrame, IWICImagingFactory, CreateEncoder: GUESS(low) STANDIN; from unmapped/support/FreeFunction_1027690.h, labelled there
// ComPtr, Get, GetAddressOf, Clear: from unmapped/support/ComPtr.h, labelled there
// HRESULT, S_OK, E_NOINTERFACE, E_INVALIDARG: from unmapped/support/ID3D11Device.h, labelled there
// Image: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// GUID, WICPixelFormatGUID: GUESS(low) STANDIN; from unmapped/support/TexMetadata.h, labelled there
#pragma once

#include "FreeFunction_1027690.h"

#include <cstdint>

namespace DirectX
{
extern const GUID GUID_ContainerFormatBmp;  // external: 0x1a75598
constexpr std::int32_t  WICBitmapEncoderNoCache = 2;
constexpr std::uint16_t VT_BOOL                 = 11;
constexpr std::int16_t  VARIANT_TRUE            = -1;

HRESULT _EncodeSingleFrame(const Image& image, std::uint32_t flags, const GUID& containerFormat, IStream* stream);  // compared: 0x1027c10
}  // namespace DirectX
