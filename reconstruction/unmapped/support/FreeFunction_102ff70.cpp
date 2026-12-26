// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_ConvertFromR32G32B32A32, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_4_o2.cpp:181 holds the same library text as _ConvertFromR32G32B32A32
// 0x102ff70 DirectX::_ConvertFromR32G32B32A32
// CI hash: 0x102ff70 ?_ConvertFromR32G32B32A32@DirectX@@YAHPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z
#include "FreeFunction_102ff70.h"

namespace DirectX
{
// Converts images of four-float pixels into another format.
HRESULT _ConvertFromR32G32B32A32(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata, DXGI_FORMAT format, ScratchImage& result)
{
    if (!srcImages)
        return E_POINTER;

    result.Release();

    TexMetadata mdata2 = metadata;
    mdata2.format = format;
    HRESULT hr = result.Initialize(mdata2);
    if (hr < 0)
        return hr;

    if (nimages != result.GetImageCount())
    {
        result.Release();
        return E_FAIL;
    }

    const Image* dest = result.GetImages();
    if (!dest)
    {
        result.Release();
        return E_POINTER;
    }

    for (std::size_t index = 0; index < nimages; ++index)
    {
        const Image& src = srcImages[index];
        const Image& dst = dest[index];

        if (src.width != dst.width || src.height != dst.height)
        {
            result.Release();
            return E_FAIL;
        }

        const std::uint8_t* pSrc = src.pixels;
        std::uint8_t* pDest = dst.pixels;
        if (!pSrc || !pDest)
        {
            result.Release();
            return E_POINTER;
        }

        for (std::size_t h = 0; h < src.height; ++h)
        {
            if (!_StoreScanline(pDest, dst.rowPitch, format, reinterpret_cast<const XMVECTOR*>(pSrc), src.width))
            {
                result.Release();
                return E_FAIL;
            }

            pSrc += src.rowPitch;
            pDest += dst.rowPitch;
        }
    }

    return S_OK;
}
}  // namespace DirectX
