// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexTGA.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_CopyPixels, DirectXTex/DirectXTexTGA.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_c_o2.cpp:436 holds the same library text as _CopyPixels
// 0x10256b0 DirectX::_CopyPixels
// CI hash: 0x10256b0 ?_CopyPixels@DirectX@@YAHPEBX_KPEBUImage@1@I@Z
#include "FreeFunction_10256b0.h"

namespace DirectX
{
// Copies the plain pixels of a TGA picture.
HRESULT _CopyPixels(const void* pSource, std::size_t size, const Image* image, std::uint32_t convFlags)
{
  if (!image || !image->pixels)
    return E_POINTER;

  // NOTE: the library works out the row pitch and does not read it here.
  std::size_t rowPitch;
  if (convFlags & CONV_FLAGS_EXPAND) {
    rowPitch = image->width * 3;
  } else {
    std::size_t slicePitch;
    ComputePitch(image->format, image->width, image->height, rowPitch, slicePitch, CP_FLAGS_NONE);
  }

  const std::uint8_t* sPtr = static_cast<const std::uint8_t*>(pSource);
  const std::uint8_t* endPtr = sPtr + size;

  switch (image->format) {
  case DXGI_FORMAT_R8_UNORM:
    for (std::size_t y = 0; y < image->height; ++y) {
      std::size_t offset = ((convFlags & CONV_FLAGS_INVERTX) ? (image->width - 1) : 0);
      std::uint8_t* dPtr = image->pixels + (image->rowPitch * ((convFlags & CONV_FLAGS_INVERTY) ? y : (image->height - y - 1))) + offset;
      for (std::size_t x = 0; x < image->width; ++x) {
        if (sPtr >= endPtr)
          return E_FAIL;
        *dPtr = *(sPtr++);
        if (convFlags & CONV_FLAGS_INVERTX)
          --dPtr;
        else
          ++dPtr;
      }
    }
    break;

  case DXGI_FORMAT_B5G5R5A1_UNORM: {
    bool nonzeroa = false;
    for (std::size_t y = 0; y < image->height; ++y) {
      std::size_t offset = ((convFlags & CONV_FLAGS_INVERTX) ? (image->width - 1) : 0);
      std::uint16_t* dPtr = reinterpret_cast<std::uint16_t*>(image->pixels + (image->rowPitch * ((convFlags & CONV_FLAGS_INVERTY) ? y : (image->height - y - 1)))) + offset;
      for (std::size_t x = 0; x < image->width; ++x) {
        if (sPtr + 1 >= endPtr)
          return E_FAIL;
        std::uint16_t t = *sPtr | (*(sPtr + 1) << 8);
        sPtr += 2;
        *dPtr = t;
        if (t & 0x8000)
          nonzeroa = true;
        if (convFlags & CONV_FLAGS_INVERTX)
          --dPtr;
        else
          ++dPtr;
      }
    }
    if (!nonzeroa) {
      HRESULT hr = _SetAlphaChannelToOpaque(image);
      if (hr < 0)
        return hr;
    }
  } break;

  case DXGI_FORMAT_R8G8B8A8_UNORM: {
    bool nonzeroa = false;
    for (std::size_t y = 0; y < image->height; ++y) {
      std::size_t offset = ((convFlags & CONV_FLAGS_INVERTX) ? (image->width - 1) : 0);
      std::uint32_t* dPtr = reinterpret_cast<std::uint32_t*>(image->pixels + (image->rowPitch * ((convFlags & CONV_FLAGS_INVERTY) ? y : (image->height - y - 1)))) + offset;
      for (std::size_t x = 0; x < image->width; ++x) {
        if (convFlags & CONV_FLAGS_EXPAND) {
          if (sPtr + 2 >= endPtr)
            return E_FAIL;
          *dPtr = (*sPtr << 16) | (*(sPtr + 1) << 8) | (*(sPtr + 2)) | 0xFF000000;
          sPtr += 3;
          nonzeroa = true;
        } else {
          if (sPtr + 3 >= endPtr)
            return E_FAIL;
          *dPtr = (*sPtr << 16) | (*(sPtr + 1) << 8) | (*(sPtr + 2)) | (*(sPtr + 3) << 24);
          if (*(sPtr + 3) > 0)
            nonzeroa = true;
          sPtr += 4;
        }
        if (convFlags & CONV_FLAGS_INVERTX)
          --dPtr;
        else
          ++dPtr;
      }
    }
    if (!nonzeroa) {
      HRESULT hr = _SetAlphaChannelToOpaque(image);
      if (hr < 0)
        return hr;
    }
  } break;

  default:
    return E_FAIL;
  }

  return S_OK;
}
}  // namespace DirectX
