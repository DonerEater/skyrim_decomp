// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_ConvertFromWIC, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_5_o2.cpp:11 holds the same library text as _ConvertFromWIC
// 0x1030d30 DirectX::_ConvertFromWIC
// CI hash: 0x1030d30 ?_ConvertFromWIC@DirectX@@YAHAEBUImage@1@AEBUGUID@1@IM0@Z
#include "FreeFunction_1030d30.h"

namespace DirectX
{
// Converts the pixels of an image to four floats with the imaging component, then to the wanted format.
HRESULT _ConvertFromWIC(const Image& srcImage, const GUID& pfGUID, std::uint32_t filter, float threshold,
                   const Image& destImage)
{
  IWICImagingFactory_1026f80* pWIC = _GetWIC();
  if (!pWIC) return E_NOINTERFACE;

  ComPtr<IWICFormatConverter_1026f80> FC;
  HRESULT hr = pWIC->CreateFormatConverter(FC.GetAddressOf());
  if (hr < 0) return hr;

  std::int32_t canConvert = 0;
  hr = FC->CanConvert(pfGUID, GUID_WICPixelFormat128bppRGBAFloat, &canConvert);
  if (hr < 0 || !canConvert) return E_UNEXPECTED;

  ScratchImage temp;
  hr = temp.Initialize2D(DXGI_FORMAT_R32G32B32A32_FLOAT, srcImage.width, srcImage.height, 1, 1);
  if (hr < 0) return hr;

  const Image* timg = temp.GetImage(0, 0, 0);
  if (!timg) return E_POINTER;

  ComPtr<IWICBitmap_1026f80> source;
  hr = pWIC->CreateBitmapFromMemory(static_cast<UINT>(srcImage.width), static_cast<UINT>(srcImage.height), pfGUID,
                                    static_cast<UINT>(srcImage.rowPitch), static_cast<UINT>(srcImage.slicePitch),
                                    srcImage.pixels, source.GetAddressOf());
  if (hr < 0) return hr;

  hr = FC->Initialize(source.Get(), GUID_WICPixelFormat128bppRGBAFloat, _GetWICDither(filter), nullptr, threshold, WICBitmapPaletteTypeCustom);
  if (hr < 0) return hr;

  hr = FC->CopyPixels(0, static_cast<UINT>(timg->rowPitch), static_cast<UINT>(timg->slicePitch), timg->pixels);
  if (hr < 0) return hr;

  std::uint8_t* pSrc = timg->pixels;
  std::uint8_t* pDest = destImage.pixels;
  if (!pSrc || !pDest) return E_POINTER;

  for (std::size_t h = 0; h < srcImage.height; ++h) {
    _ConvertScanline(reinterpret_cast<XMVECTOR*>(pSrc), srcImage.width, destImage.format,
                              DXGI_FORMAT_R32G32B32A32_FLOAT, filter);
    if (!_StoreScanline(pDest, destImage.rowPitch, destImage.format, reinterpret_cast<const XMVECTOR*>(pSrc),
                                 srcImage.width))
      return E_FAIL;
    pSrc += timg->rowPitch;
    pDest += destImage.rowPitch;
  }
  return S_OK;
}
}  // namespace DirectX
