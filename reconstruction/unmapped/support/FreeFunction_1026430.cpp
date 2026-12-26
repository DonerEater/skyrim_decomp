// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; CommonLibSSE-NG at b93280e, MIT, through FreeFunction_1026430.h; generated/crashlogger_pdb/types/GUID.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: LoadFromWICMemory, LoadFromWICFile, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// 0x1026430 DirectX::LoadFromWICMemory
// CI hash: 0x1026430 ?LoadFromWICMemory@DirectX@@YAHPEBX_KIPEAUTexMetadata@1@AEAVScratchImage@1@@Z
// 0x1026640 DirectX::LoadFromWICFile
// CI hash: 0x1026640 ?LoadFromWICFile@DirectX@@YAHPEB_WIPEAUTexMetadata@1@AEAVScratchImage@1@@Z
#include "FreeFunction_1026430.h"

#include <cstring>

namespace DirectX
{
// Reads a picture held in memory with the imaging component.
HRESULT LoadFromWICMemory( LPCVOID pSource, std::size_t size, std::uint32_t flags, TexMetadata* metadata, ScratchImage& image )
{
    if ( !pSource || size == 0 )
        return E_INVALIDARG;

    if ( size > 0xFFFFFFFF )
        return HRESULT_FROM_WIN32( ERROR_FILE_TOO_LARGE );

    IWICImagingFactory* pWIC = _GetWIC();
    if ( !pWIC )
        return E_NOINTERFACE;

    image.Release();

    // Create input stream for memory
    ComPtr<IWICStream> stream;
    HRESULT hr = pWIC->CreateStream( &stream.ptr );
    if ( FAILED(hr) )
        return hr;

    hr = stream.ptr->InitializeFromMemory( reinterpret_cast<std::uint8_t*>( const_cast<void*>( pSource ) ), static_cast<std::uint32_t>( size ) );
    if ( FAILED(hr) )
        return hr;

    // Initialize WIC
    ComPtr<IWICBitmapDecoder> decoder;
    hr = pWIC->CreateDecoderFromStream( stream.ptr, 0, WICDecodeMetadataCacheOnDemand, &decoder.ptr );
    if ( FAILED(hr) )
        return hr;

    ComPtr<IWICBitmapFrameDecode> frame;
    hr = decoder.ptr->GetFrame( 0, &frame.ptr );
    if ( FAILED(hr) )
        return hr;

    // Get metadata
    TexMetadata mdata;
    WICPixelFormatGUID convertGUID = {0};
    hr = _DecodeMetadata( flags, decoder.ptr, frame.ptr, mdata, &convertGUID );
    if ( FAILED(hr) )
        return hr;

    if ( (mdata.arraySize > 1) && (flags & WIC_FLAGS_ALL_FRAMES) )
    {
        hr = _DecodeMultiframe( flags, mdata, decoder.ptr, image );
    }
    else
    {
        hr = _DecodeSingleFrame( flags, mdata, convertGUID, frame.ptr, image );
    }

    if ( FAILED(hr) )
    {
        image.Release();
        return hr;
    }

    if ( metadata )
        memcpy( metadata, &mdata, sizeof(TexMetadata) );

    return S_OK;
}

// Reads a picture file with the imaging component.
HRESULT LoadFromWICFile( LPCWSTR szFile, std::uint32_t flags, TexMetadata* metadata, ScratchImage& image )
{
    if ( !szFile )
        return E_INVALIDARG;

    IWICImagingFactory* pWIC = _GetWIC();
    if ( !pWIC )
        return E_NOINTERFACE;

    image.Release();

    // Initialize WIC
    ComPtr<IWICBitmapDecoder> decoder;
    HRESULT hr = pWIC->CreateDecoderFromFilename( szFile, 0, GENERIC_READ, WICDecodeMetadataCacheOnDemand, &decoder.ptr );
    if ( FAILED(hr) )
        return hr;

    ComPtr<IWICBitmapFrameDecode> frame;
    hr = decoder.ptr->GetFrame( 0, &frame.ptr );
    if ( FAILED(hr) )
        return hr;

    // Get metadata
    TexMetadata mdata;
    WICPixelFormatGUID convertGUID = {0};
    hr = _DecodeMetadata( flags, decoder.ptr, frame.ptr, mdata, &convertGUID );
    if ( FAILED(hr) )
        return hr;

    if ( (mdata.arraySize > 1) && (flags & WIC_FLAGS_ALL_FRAMES) )
    {
        hr = _DecodeMultiframe( flags, mdata, decoder.ptr, image );
    }
    else
    {
        hr = _DecodeSingleFrame( flags, mdata, convertGUID, frame.ptr, image );
    }

    if ( FAILED(hr) )
    {
        image.Release();
        return hr;
    }

    if ( metadata )
        memcpy( metadata, &mdata, sizeof(TexMetadata) );

    return S_OK;
}
}  // namespace DirectX
