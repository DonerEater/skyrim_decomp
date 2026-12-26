// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through TexMetadata.h, labelled there; names from the included GridCellArray_226fa0.h, ComPtr.h, ID3D11Device.h, bscore/BSString.h and bscore/MemoryManager.h, labelled there; an F4 sibling body named by the origin check only, not opened; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp; the copy through a block of its own follows WICTextureLoader/WICTextureLoader.cpp of the same revision.
// Labels: v2
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_EncodeImage, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp:118 resembles _GetWICDither (not opened while drafting; nothing was adapted from it; CC0-1.0)
// pfGuid, hr, pWIC, source, FC, bpp, rowPitch, temp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// slicePitch: GUESS(low)
// operator new[]: from skyrim_shared/world/GridCellArray_226fa0.h, labelled there; operator delete[]: from bscore/BSString.h, labelled there
// 0x1027690 DirectX::_EncodeImage
// CI hash: 0x1027690 ?_EncodeImage@DirectX@@YAHAEBUImage@1@IPEAUIWICBitmapFrameEncode@1@PEAUIPropertyBag2@1@@Z
#include "FreeFunction_1027690.h"

// Used from there: only operator delete[], which gives the block of pixels back to the game heap.
#include "../../bscore/BSString.h"
// Used from there: only operator new[], which takes the block of pixels from the game heap.
#include "../../skyrim_shared/world/GridCellArray_226fa0.h"

#include <cstring>
#include <memory>

namespace DirectX
{
// Writes one picture into a frame of an image file, in the format of the picture or in the nearest one that the encoder takes.
// NOTE: original has no parameters for the container's format and for a wanted format, writes no metadata, does not ask the
// converter whether it can convert, and reads the converted pixels into a block of its own, which it then writes; the 2015 text
// hands the converter to WriteSource.
HRESULT _EncodeImage(const Image& image, std::uint32_t flags, IWICBitmapFrameEncode* frame, IPropertyBag2* props)
{
    if ( !frame )
        return E_INVALIDARG;

    if ( !image.pixels )
        return E_POINTER;

    WICPixelFormatGUID pfGuid;
    if ( !_DXGIToWIC( image.format, pfGuid ) )
        return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );

    HRESULT hr = frame->Initialize( props );
    if ( FAILED(hr) )
        return hr;

    if ( (image.width > 0xFFFFFFFF) || (image.height > 0xFFFFFFFF) )
        return E_INVALIDARG;

    hr = frame->SetSize( static_cast<UINT>( image.width ), static_cast<UINT>( image.height ) );
    if ( FAILED(hr) )
        return hr;

    hr = frame->SetResolution( 72, 72 );
    if ( FAILED(hr) )
        return hr;

    WICPixelFormatGUID targetGuid = pfGuid;
    hr = frame->SetPixelFormat( &targetGuid );
    if ( FAILED(hr) )
        return hr;

    if ( std::memcmp( &targetGuid, &pfGuid, sizeof(WICPixelFormatGUID) ) != 0 )
    {
        // Conversion required to write
        IWICImagingFactory* pWIC = _GetWIC();
        if ( !pWIC )
            return E_NOINTERFACE;

        ComPtr<IWICBitmap> source;
        hr = pWIC->CreateBitmapFromMemory( static_cast<UINT>( image.width ), static_cast<UINT>( image.height ), pfGuid,
                                           static_cast<UINT>( image.rowPitch ), static_cast<UINT>( image.slicePitch ),
                                           image.pixels, source.GetAddressOf() );
        if ( FAILED(hr) )
            return hr;

        ComPtr<IWICFormatConverter> FC;
        hr = pWIC->CreateFormatConverter( FC.GetAddressOf() );
        if ( FAILED(hr) )
            return hr;

        hr = FC->Initialize( source.Get(), targetGuid, _GetWICDither( flags ), nullptr, 0, WICBitmapPaletteTypeCustom );
        if ( FAILED(hr) )
            return hr;

        std::size_t bpp = _WICBitsPerPixel( targetGuid );
        if ( !bpp )
            return E_FAIL;

        std::size_t rowPitch = ( image.width * bpp + 7 ) / 8;
        std::size_t slicePitch = rowPitch * image.height;

        // NOTE: original takes the block with the game's operator new[], without std::nothrow (no such form of it is declared), and
        // still tests the result, as the library's text does after its std::nothrow form.
        std::unique_ptr<std::uint8_t[]> temp( new std::uint8_t[slicePitch] );
        if ( !temp )
            return E_OUTOFMEMORY;

        hr = FC->CopyPixels( nullptr, static_cast<UINT>( rowPitch ), static_cast<UINT>( slicePitch ), temp.get() );
        if ( FAILED(hr) )
            return hr;

        hr = frame->WritePixels( static_cast<UINT>( image.height ), static_cast<UINT>( rowPitch ), static_cast<UINT>( slicePitch ), temp.get() );
        if ( FAILED(hr) )
            return hr;
    }
    else
    {
        // No conversion required
        hr = frame->WritePixels( static_cast<UINT>( image.height ), static_cast<UINT>( image.rowPitch ), static_cast<UINT>( image.slicePitch ),
                                 image.pixels );
        if ( FAILED(hr) )
            return hr;
    }

    hr = frame->Commit();
    if ( FAILED(hr) )
        return hr;

    return S_OK;
}
}  // namespace DirectX
