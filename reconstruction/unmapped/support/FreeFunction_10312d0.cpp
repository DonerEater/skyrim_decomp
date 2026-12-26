// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_ConvertUsingWIC, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_4_o2.cpp:350 holds the same library text as _ConvertUsingWIC
// 0x10312d0 DirectX::_ConvertUsingWIC
// CI hash: 0x10312d0 ?_ConvertUsingWIC@DirectX@@YAHAEBUImage@1@AEBUGUID@1@1IM0@Z
#include "FreeFunction_10312d0.h"

namespace DirectX
{
// Converts the pixels of an image with the imaging component.
HRESULT _ConvertUsingWIC(const Image& srcImage, const GUID& pfGUID, const GUID& targetGUID,
                   std::uint32_t filter, float threshold, const Image& destImage)
{
  IWICImagingFactory_1026f80* pWIC = _GetWIC();
  if (!pWIC) return E_NOINTERFACE;

  ComPtr<IWICFormatConverter_1026f80> FC;
  HRESULT hr = pWIC->CreateFormatConverter(FC.GetAddressOf());
  if (hr < 0) return hr;

  std::int32_t canConvert = 0;
  hr = FC->CanConvert(pfGUID, targetGUID, &canConvert);
  if (hr < 0 || !canConvert) return E_UNEXPECTED;

  ComPtr<IWICBitmap_1026f80> source;
  hr = pWIC->CreateBitmapFromMemory(static_cast<UINT>(srcImage.width), static_cast<UINT>(srcImage.height), pfGUID,
                                    static_cast<UINT>(srcImage.rowPitch), static_cast<UINT>(srcImage.slicePitch),
                                    srcImage.pixels, source.GetAddressOf());
  if (hr < 0) return hr;

  hr = FC->Initialize(source.Get(), targetGUID, _GetWICDither(filter), nullptr, threshold, WICBitmapPaletteTypeCustom);
  if (hr < 0) return hr;

  hr = FC->CopyPixels(0, static_cast<UINT>(destImage.rowPitch), static_cast<UINT>(destImage.slicePitch), destImage.pixels);
  if (hr < 0) return hr;

  return S_OK;
}
}  // namespace DirectX
