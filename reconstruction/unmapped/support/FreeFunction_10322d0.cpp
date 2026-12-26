// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_ResizeSeparateColorAndAlpha, DirectXTex/DirectXTexMipmaps.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp:171 holds the same library text as _ResizeSeparateColorAndAlpha
// 0x10322d0 DirectX::_ResizeSeparateColorAndAlpha
// CI hash: 0x10322d0 ?_ResizeSeparateColorAndAlpha@DirectX@@YAHPEAUIWICImagingFactory_1026f80@1@PEAUIWICBitmap_1026f80@1@_K2IPEBUImage@1@@Z
#include "FreeFunction_10322d0.h"

#include "../buffers/CheckedCopy1033d30.h"

namespace DirectX
{
// Changes the size of a picture with the colours scaled apart from the alpha, so that clear pixels keep their colour.
HRESULT _ResizeSeparateColorAndAlpha(IWICImagingFactory_1026f80* pWIC, IWICBitmap_1026f80* original, std::size_t newWidth, std::size_t newHeight, std::uint32_t filter, const Image* img)
{
    if (!pWIC || !original || !img)
        return E_POINTER;

    const WICBitmapInterpolationMode interpolationMode = _GetWICInterp(filter);

    GUID desiredPixelFormat = GUID_WICPixelFormatUndefined;
    HRESULT hr = original->GetPixelFormat(&desiredPixelFormat);

    std::size_t colorBytesInPixel = 0;
    std::size_t colorBytesPerPixel = 0;
    std::size_t colorWithAlphaBytesPerPixel = 0;
    GUID colorPixelFormat = GUID_WICPixelFormatUndefined;
    GUID colorWithAlphaPixelFormat = GUID_WICPixelFormatUndefined;

    if (hr >= 0)
    {
        ComPtr<IWICComponentInfo> componentInfo;
        hr = pWIC->CreateComponentInfo(desiredPixelFormat, componentInfo.GetAddressOf());

        ComPtr<IWICPixelFormatInfo> pixelFormatInfo;
        if (hr >= 0)
        {
            hr = componentInfo->QueryInterface(IID_IWICPixelFormatInfo, reinterpret_cast<void**>(pixelFormatInfo.GetAddressOf()));
        }

        UINT bitsPerPixel = 0;
        if (hr >= 0)
        {
            hr = pixelFormatInfo->GetBitsPerPixel(&bitsPerPixel);
        }

        if (hr >= 0)
        {
            if (bitsPerPixel <= 32)
            {
                colorBytesInPixel = colorBytesPerPixel = 3;
                colorPixelFormat = GUID_WICPixelFormat24bppBGR;

                colorWithAlphaBytesPerPixel = 4;
                colorWithAlphaPixelFormat = GUID_WICPixelFormat32bppBGRA;
            }
            else
            {
                {
                    colorBytesInPixel = 12;
                    colorBytesPerPixel = 16;
                    colorPixelFormat = GUID_WICPixelFormat128bppRGBFloat;
                }

                colorWithAlphaBytesPerPixel = 16;
                colorWithAlphaPixelFormat = GUID_WICPixelFormat128bppRGBAFloat;
            }
        }
    }

    ComPtr<IWICBitmap_1026f80> resizedColor;
    if (hr >= 0)
    {
        ComPtr<IWICBitmapScaler> colorScaler;
        hr = pWIC->CreateBitmapScaler(colorScaler.GetAddressOf());
        if (hr >= 0)
        {
            ComPtr<IWICBitmap_1026f80> converted;
            hr = _EnsureWicBitmapPixelFormat(pWIC, original, filter, colorPixelFormat, converted.GetAddressOf());
            if (hr >= 0)
            {
                hr = colorScaler->Initialize(converted.Get(), static_cast<UINT>(newWidth), static_cast<UINT>(newHeight), interpolationMode);
            }
        }

        if (hr >= 0)
        {
            ComPtr<IWICBitmap_1026f80> resized;
            hr = pWIC->CreateBitmapFromSource(colorScaler.Get(), 1, resized.GetAddressOf());
            if (hr >= 0)
            {
                hr = _EnsureWicBitmapPixelFormat(pWIC, resized.Get(), filter, colorPixelFormat, resizedColor.GetAddressOf());
            }
        }
    }

    ComPtr<IWICBitmap_1026f80> resizedColorWithAlpha;
    if (hr >= 0)
    {
        ComPtr<IWICBitmapScaler> colorWithAlphaScaler;
        hr = pWIC->CreateBitmapScaler(colorWithAlphaScaler.GetAddressOf());
        if (hr >= 0)
        {
            ComPtr<IWICBitmap_1026f80> converted;
            hr = _EnsureWicBitmapPixelFormat(pWIC, original, filter, colorWithAlphaPixelFormat, converted.GetAddressOf());
            if (hr >= 0)
            {
                hr = colorWithAlphaScaler->Initialize(converted.Get(), static_cast<UINT>(newWidth), static_cast<UINT>(newHeight), interpolationMode);
            }
        }

        if (hr >= 0)
        {
            ComPtr<IWICBitmap_1026f80> resized;
            hr = pWIC->CreateBitmapFromSource(colorWithAlphaScaler.Get(), 1, resized.GetAddressOf());
            if (hr >= 0)
            {
                hr = _EnsureWicBitmapPixelFormat(pWIC, resized.Get(), filter, colorWithAlphaPixelFormat, resizedColorWithAlpha.GetAddressOf());
            }
        }
    }

    if (hr >= 0)
    {
        ComPtr<IWICBitmapLock> colorLock;
        ComPtr<IWICBitmapLock> colorWithAlphaLock;
        hr = resizedColor->Lock(0, 1, colorLock.GetAddressOf());
        if (hr >= 0)
        {
            hr = resizedColorWithAlpha->Lock(0, 2, colorWithAlphaLock.GetAddressOf());
        }

        if (hr >= 0)
        {
            std::uint8_t* colorWithAlphaData = 0;
            UINT colorWithAlphaSizeInBytes = 0;
            UINT colorWithAlphaStride = 0;

            hr = colorWithAlphaLock->GetDataPointer(&colorWithAlphaSizeInBytes, &colorWithAlphaData);
            if (hr >= 0)
            {
                if (!colorWithAlphaData)
                {
                    hr = E_POINTER;
                }
                else
                {
                    hr = colorWithAlphaLock->GetStride(&colorWithAlphaStride);
                }
            }

            std::uint8_t* colorData = 0;
            UINT colorSizeInBytes = 0;
            UINT colorStride = 0;
            if (hr >= 0)
            {
                hr = colorLock->GetDataPointer(&colorSizeInBytes, &colorData);
                if (hr >= 0)
                {
                    if (!colorData)
                    {
                        hr = E_POINTER;
                    }
                    else
                    {
                        hr = colorLock->GetStride(&colorStride);
                    }
                }
            }

            for (std::size_t j = 0; hr >= 0 && j < newHeight; j++)
            {
                for (std::size_t i = 0; hr >= 0 && i < newWidth; i++)
                {
                    std::size_t colorWithAlphaIndex = (j * colorWithAlphaStride) + (i * colorWithAlphaBytesPerPixel);
                    std::size_t colorIndex = (j * colorStride) + (i * colorBytesPerPixel);

                    if (((colorWithAlphaIndex + colorBytesInPixel) > colorWithAlphaSizeInBytes)
                        || ((colorIndex + colorBytesPerPixel) > colorSizeInBytes))
                    {
                        hr = E_INVALIDARG;
                    }
                    else
                    {
                        CheckedCopy1033d30::Copy(colorWithAlphaData + colorWithAlphaIndex, colorWithAlphaBytesPerPixel, colorData + colorIndex, colorBytesInPixel);
                    }
                }
            }
        }
    }

    if (hr >= 0)
    {
        ComPtr<IWICBitmap_1026f80> wicBitmap;
        hr = _EnsureWicBitmapPixelFormat(pWIC, resizedColorWithAlpha.Get(), filter, desiredPixelFormat, wicBitmap.GetAddressOf());
        if (hr >= 0)
        {
            hr = wicBitmap->CopyPixels(0, static_cast<UINT>(img->rowPitch), static_cast<UINT>(img->slicePitch), img->pixels);
        }
    }

    return hr;
}
}  // namespace DirectX
