// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_ConvertToWIC, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_5_o2.cpp:171 holds the same library text as _ConvertToWIC
// 0x1030ff0 DirectX::_ConvertToWIC
// CI hash: 0x1030ff0 ?_ConvertToWIC@DirectX@@YAHAEBUImage@1@AEBUGUID@1@IM0@Z
#include "FreeFunction_1030ff0.h"

namespace DirectX
{
// Converts the pixels of an image to four floats, then to the wanted format with the imaging component.
HRESULT _ConvertToWIC(const Image& srcImage, const GUID& targetGUID, std::uint32_t filter, float threshold,
                   const Image& destImage)
{
  IWICImagingFactory_1026f80* pWIC = _GetWIC();
  if (!pWIC) return E_NOINTERFACE;

  ComPtr<IWICFormatConverter_1026f80> FC;
  HRESULT hr = pWIC->CreateFormatConverter(FC.GetAddressOf());
  if (hr < 0) return hr;

  std::int32_t canConvert = 0;
  hr = FC->CanConvert(GUID_WICPixelFormat128bppRGBAFloat, targetGUID, &canConvert);
  if (hr < 0 || !canConvert) return E_UNEXPECTED;

  ScratchImage temp;
  hr = temp.Initialize2D(DXGI_FORMAT_R32G32B32A32_FLOAT, srcImage.width, srcImage.height, 1, 1);
  if (hr < 0) return hr;

  const Image* timg = temp.GetImage(0, 0, 0);
  if (!timg) return E_POINTER;

  const std::uint8_t* pSrc = srcImage.pixels;
  if (!pSrc) return E_POINTER;

  std::uint8_t* pDest = timg->pixels;
  if (!pDest) return E_POINTER;

  for (std::size_t h = 0; h < srcImage.height; ++h) {
    if (!_LoadScanline(reinterpret_cast<XMVECTOR*>(pDest), srcImage.width, pSrc, srcImage.rowPitch, srcImage.format))
      return E_FAIL;
    _ConvertScanline(reinterpret_cast<XMVECTOR*>(pDest), srcImage.width, DXGI_FORMAT_R32G32B32A32_FLOAT,
                              srcImage.format, filter);
    pSrc += srcImage.rowPitch;
    pDest += timg->rowPitch;
  }

  ComPtr<IWICBitmap_1026f80> source;
  hr = pWIC->CreateBitmapFromMemory(static_cast<UINT>(timg->width), static_cast<UINT>(timg->height), GUID_WICPixelFormat128bppRGBAFloat,
                                    static_cast<UINT>(timg->rowPitch), static_cast<UINT>(timg->slicePitch),
                                    timg->pixels, source.GetAddressOf());
  if (hr < 0) return hr;

  hr = FC->Initialize(source.Get(), targetGUID, _GetWICDither(filter), nullptr, threshold, WICBitmapPaletteTypeCustom);
  if (hr < 0) return hr;

  hr = FC->CopyPixels(0, static_cast<UINT>(destImage.rowPitch), static_cast<UINT>(destImage.slicePitch), destImage.pixels);
  if (hr < 0) return hr;

  return S_OK;
}
}  // namespace DirectX
