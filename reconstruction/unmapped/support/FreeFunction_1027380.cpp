// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_DecodeSingleFrame, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_d_o2.cpp:1008 holds the same library text as _DecodeSingleFrame
// 0x1027380 DirectX::_DecodeSingleFrame
// CI hash: 0x1027380 ?_DecodeSingleFrame@DirectX@@YAHIAEBUTexMetadata@1@AEBUGUID@1@PEAUIWICBitmapFrameDecode@1@AEAVScratchImage@1@@Z
#include "FreeFunction_1027380.h"

#include <cstring>

namespace DirectX
{
// Reads one picture of a file into a texture.
HRESULT _DecodeSingleFrame(std::uint32_t flags, const TexMetadata& metadata, const GUID& convertGUID,
                   IWICBitmapFrameDecode* frame, ScratchImage& image)
{
  if (!frame) return E_POINTER;

  HRESULT hr = image.Initialize2D(metadata.format, metadata.width, metadata.height, 1, 1);
  if (hr < 0) return hr;

  const Image* img = image.GetImage(0, 0, 0);
  if (!img) return E_POINTER;

  IWICImagingFactory_1026f80* pWIC = _GetWIC();
  if (!pWIC) return E_NOINTERFACE;

  if (memcmp(&convertGUID, &GUID_NULL, sizeof(GUID)) == 0) {
    hr = frame->CopyPixels(0, static_cast<UINT>(img->rowPitch), static_cast<UINT>(img->slicePitch), img->pixels);
    if (hr < 0) return hr;
  } else {
    ComPtr<IWICFormatConverter_1026f80> FC;
    hr = pWIC->CreateFormatConverter(FC.GetAddressOf());
    if (hr < 0) return hr;

    hr = FC->Initialize(frame, convertGUID, _GetWICDither(flags), nullptr, 0, WICBitmapPaletteTypeCustom);
    if (hr < 0) return hr;

    hr = FC->CopyPixels(0, static_cast<UINT>(img->rowPitch), static_cast<UINT>(img->slicePitch), img->pixels);
    if (hr < 0) return hr;
  }

  return S_OK;
}
}  // namespace DirectX
