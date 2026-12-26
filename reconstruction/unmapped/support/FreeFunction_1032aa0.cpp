// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_EnsureWicBitmapPixelFormat, DirectXTex/DirectXTexMipmaps.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp:13 holds the same library text as _EnsureWicBitmapPixelFormat
// 0x1032aa0 DirectX::_EnsureWicBitmapPixelFormat
// CI hash: 0x1032aa0 ?_EnsureWicBitmapPixelFormat@DirectX@@YAHPEAUIWICImagingFactory_1026f80@1@PEAUIWICBitmap_1026f80@1@IAEBUGUID@1@PEAPEAU31@@Z
#include "FreeFunction_1032aa0.h"

#include <cstring>

namespace DirectX
{
// Gives the bitmap itself when it has the wanted pixel format, else a converted copy.
HRESULT _EnsureWicBitmapPixelFormat(IWICImagingFactory_1026f80* pWIC, IWICBitmap_1026f80* src, std::uint32_t filter,
                                 const WICPixelFormatGUID& desiredPixelFormat, IWICBitmap_1026f80** dest)
{
    if (!pWIC || !src || !dest)
        return E_POINTER;

    *dest = nullptr;

    WICPixelFormatGUID actualPixelFormat;
    HRESULT hr = src->GetPixelFormat(&actualPixelFormat);

    if (hr >= 0)
    {
        if (memcmp(&actualPixelFormat, &desiredPixelFormat, sizeof(WICPixelFormatGUID)) == 0)
        {
            src->AddRef();
            *dest = src;
        }
        else
        {
            ComPtr<IWICFormatConverter_1026f80> converter;
            hr = pWIC->CreateFormatConverter(converter.GetAddressOf());
            if (hr >= 0)
            {
                hr = converter->Initialize(src, desiredPixelFormat, _GetWICDither(filter), nullptr, 0, WICBitmapPaletteTypeCustom);
            }

            if (hr >= 0)
            {
                hr = pWIC->CreateBitmapFromSource(converter.Get(), WICBitmapCacheOnDemand, dest);
            }
        }
    }

    return hr;
}
}  // namespace DirectX
