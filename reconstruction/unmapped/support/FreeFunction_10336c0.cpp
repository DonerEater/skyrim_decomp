// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_GenerateMipMapsUsingWIC, DirectXTex/DirectXTexMipmaps.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp:535 holds the same library text as _GenerateMipMapsUsingWIC
// 0x10336c0 DirectX::_GenerateMipMapsUsingWIC
// CI hash: 0x10336c0 ?_GenerateMipMapsUsingWIC@DirectX@@YAHAEBUImage@1@I_KAEBUGUID@1@AEBVScratchImage@1@1@Z
#include "FreeFunction_10336c0.h"

#include "../buffers/CheckedCopy1033d30.h"

#include <algorithm>
#include <cstring>

namespace DirectX
{
// Makes the smaller levels of one picture with the imaging component.
HRESULT _GenerateMipMapsUsingWIC( const Image& baseImage, std::uint32_t filter, std::size_t levels,
                                         const WICPixelFormatGUID& pfGUID, const ScratchImage& mipChain, std::size_t item )
{

    if ( !baseImage.pixels || !mipChain.GetPixels() )
        return E_POINTER;

    IWICImagingFactory_1026f80* pWIC = _GetWIC();
    if ( !pWIC )
        return E_NOINTERFACE;

    std::size_t width = baseImage.width;
    std::size_t height = baseImage.height;

    ComPtr<IWICBitmap_1026f80> source;
    HRESULT hr = pWIC->CreateBitmapFromMemory( static_cast<UINT>( width ), static_cast<UINT>( height ), pfGUID,
                                               static_cast<UINT>( baseImage.rowPitch ), static_cast<UINT>( baseImage.slicePitch ),
                                               baseImage.pixels, source.GetAddressOf() );
    if ( FAILED(hr) )
        return hr;

    // Copy base image to top miplevel
    const Image *img0 = mipChain.GetImage( 0, item, 0 );
    if ( !img0 )
        return E_POINTER;

    std::uint8_t* pDest = img0->pixels;
    if ( !pDest )
        return E_POINTER;

    const std::uint8_t *pSrc = baseImage.pixels;
    for( std::size_t h=0; h < height; ++h )
    {
        std::size_t msize = std::min<std::size_t>( img0->rowPitch, baseImage.rowPitch );
        CheckedCopy1033d30::Copy( pDest, img0->rowPitch, pSrc, msize );
        pSrc += baseImage.rowPitch;
        pDest += img0->rowPitch;
    }

    ComPtr<IWICComponentInfo> componentInfo;
    hr = pWIC->CreateComponentInfo( pfGUID, componentInfo.GetAddressOf() );
    if ( FAILED(hr) )
        return hr;

    ComPtr<IWICPixelFormatInfo2> pixelFormatInfo;
    hr = componentInfo->QueryInterface( IID_IWICPixelFormatInfo2, reinterpret_cast<void**>( pixelFormatInfo.GetAddressOf() ) );
    if ( FAILED(hr) )
        return hr;

    std::int32_t supportsTransparency = 0;
    hr = pixelFormatInfo->SupportsTransparency( &supportsTransparency );
    if ( FAILED(hr) )
        return hr;

    // Resize base image to each target mip level
    for( std::size_t level = 1; level < levels; ++level )
    {
        const Image *img = mipChain.GetImage( level, item, 0 );
        if ( !img )
            return E_POINTER;

        if ( height > 1 )
            height >>= 1;

        if ( width > 1 )
            width >>= 1;

        if ( (filter & TEX_FILTER_SEPARATE_ALPHA) && supportsTransparency )
        {
            hr = _ResizeSeparateColorAndAlpha( pWIC, source.Get(), width, height, filter, img );
            if ( FAILED(hr) )
                return hr;
        }
        else
        {
            ComPtr<IWICBitmapScaler> scaler;
            hr = pWIC->CreateBitmapScaler( scaler.GetAddressOf() );
            if ( FAILED(hr) )
                return hr;

            hr = scaler->Initialize( source.Get(), static_cast<UINT>( width ), static_cast<UINT>( height ), _GetWICInterp( filter ) );
            if ( FAILED(hr) )
                return hr;

            WICPixelFormatGUID pfScaler;
            hr = scaler->GetPixelFormat( &pfScaler );
            if ( FAILED(hr) )
                return hr;

            if ( memcmp( &pfScaler, &pfGUID, sizeof(WICPixelFormatGUID) ) == 0 )
            {
                hr = scaler->CopyPixels( 0, static_cast<UINT>( img->rowPitch ), static_cast<UINT>( img->slicePitch ), img->pixels );
                if ( FAILED(hr) )
                    return hr;
            }
            else
            {
                // The WIC bitmap scaler is free to return a different pixel format than the source image, so here we
                // convert it back
                ComPtr<IWICFormatConverter_1026f80> FC;
                hr = pWIC->CreateFormatConverter( FC.GetAddressOf() );
                if ( FAILED(hr) )
                    return hr;

                hr = FC->Initialize( scaler.Get(), pfGUID, _GetWICDither( filter ), 0, 0, WICBitmapPaletteTypeCustom );
                if ( FAILED(hr) )
                    return hr;

                hr = FC->CopyPixels( 0, static_cast<UINT>( img->rowPitch ), static_cast<UINT>( img->slicePitch ), img->pixels );
                if ( FAILED(hr) )
                    return hr;
            }
        }
    }

    return S_OK;
}
}  // namespace DirectX
