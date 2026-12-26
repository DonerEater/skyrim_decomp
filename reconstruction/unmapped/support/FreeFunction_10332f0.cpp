// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_Generate3DMipsPointFilter, DirectXTex/DirectXTexMipmaps.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp:748 holds the same library text as _Generate3DMipsPointFilter
// 0x10332f0 DirectX::_Generate3DMipsPointFilter
// CI hash: 0x10332f0 ?_Generate3DMipsPointFilter@DirectX@@YAH_K0AEBVScratchImage@1@@Z
#include "FreeFunction_10332f0.h"

namespace DirectX
{
// Makes each level of a volume from the one above by taking every other pixel, row and slice.
HRESULT _Generate3DMipsPointFilter(std::size_t depth, std::size_t levels,
                                const ScratchImage &mipChain) {
  if (!depth || !mipChain.GetImages())
    return E_INVALIDARG;
  std::size_t width = mipChain.GetMetadata().width, height = mipChain.GetMetadata().height;
  ScopedAlignedArrayXMVECTOR scanline(static_cast<XMVECTOR*>(_aligned_malloc(width * 2 * sizeof(XMVECTOR), 16)));
  if (!scanline)
    return E_OUTOFMEMORY;
  XMVECTOR *target = scanline.get();
  XMVECTOR *source = target + width;
  for (std::size_t level = 1; level < levels; ++level) {
    if (depth > 1) {
      for (std::size_t slice = 0; slice < depth; slice += 2) {
        const Image *src = mipChain.GetImage(level - 1, 0, slice);
        const Image *dst = mipChain.GetImage(level, 0, slice / 2);
        if (!src || !dst)
          return E_POINTER;
        const std::uint8_t *in = src->pixels;
        std::uint8_t *out = dst->pixels;
        std::size_t pitch = src->rowPitch;
        std::size_t nheight = height >> 1;
        for (std::size_t y = 0; y < nheight; ++y) {
          if (!_LoadScanline(source, width, in, pitch, src->format))
            return E_FAIL;
          in += pitch * 2;
          std::size_t nwidth = width >> 1;
          for (std::size_t x = 0; x < nwidth; ++x)
            target[x] = source[x * 2];
          if (!_StoreScanline(out, dst->rowPitch, dst->format, target, nwidth))
            return E_FAIL;
          out += dst->rowPitch;
        }
      }
    } else {
      const Image *src = mipChain.GetImage(level - 1, 0, 0);
      const Image *dst = mipChain.GetImage(level, 0, 0);
      if (!src || !dst)
        return E_POINTER;
      const std::uint8_t *in = src->pixels;
      std::uint8_t *out = dst->pixels;
      std::size_t pitch = src->rowPitch;
      std::size_t nheight = height >> 1;
      for (std::size_t y = 0; y < nheight; ++y) {
        if (!_LoadScanline(source, width, in, pitch, src->format))
          return E_FAIL;
        in += pitch * 2;
        std::size_t nwidth = width >> 1;
        for (std::size_t x = 0; x < nwidth; ++x)
          target[x] = source[x * 2];
        if (!_StoreScanline(out, dst->rowPitch, dst->format, target, nwidth))
          return E_FAIL;
        out += dst->rowPitch;
      }
    }
    if (height > 1)
      height /= 2;
    if (width > 1)
      width /= 2;
    if (depth > 1)
      depth /= 2;
  }
  return S_OK;
}
}  // namespace DirectX
