// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h and FreeFunction_102be80.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexTGA.cpp; debug checks are left out, as is the code for other Windows versions. _Copy24bppScanline has no size test and two other loop bounds than 8fe9c87, as the original has them (see its NOTE).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: GetMetadataFromTGAMemory, GetMetadataFromTGAFile, LoadFromTGAMemory, SaveToTGAMemory, _EncodeTGAHeader, _DecodeTGAHeader, _Copy24bppScanline, DirectXTex/DirectXTexTGA.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_b_o2.cpp:199 holds the same library text as _DecodeTGAHeader, LoadFromTGAMemory; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_c_o2.cpp:606 holds the same library text as _EncodeTGAHeader; the text here is from DirectXTex
// 0x1024470 DirectX::GetMetadataFromTGAMemory
// CI hash: 0x1024470 ?GetMetadataFromTGAMemory@DirectX@@YAHPEBX_KAEAUTexMetadata@1@@Z
// 0x10245a0 DirectX::GetMetadataFromTGAFile
// CI hash: 0x10245a0 ?GetMetadataFromTGAFile@DirectX@@YAHPEB_WAEAUTexMetadata@1@@Z
// 0x10247e0 DirectX::LoadFromTGAMemory
// CI hash: 0x10247e0 ?LoadFromTGAMemory@DirectX@@YAHPEBX_KPEAUTexMetadata@1@AEAVScratchImage@1@@Z
// 0x10250e0 DirectX::SaveToTGAMemory
// CI hash: 0x10250e0 ?SaveToTGAMemory@DirectX@@YAHAEBUImage@1@AEAVBlob@1@@Z
// 0x1025a40 DirectX::_EncodeTGAHeader
// CI hash: 0x1025a40 ?_EncodeTGAHeader@DirectX@@YAHAEBUImage@1@AEAUTGA_HEADER@1@AEAI@Z
#include "FreeFunction_1024470.h"

#include <cstring>

namespace DirectX
{
// The library has an enum of this name in DirectXTexDDS.cpp and another one in DirectXTexTGA.cpp. The unnamed namespace
// keeps the two apart here.
namespace
{
// What the rows of a file still need after its header was read.
// CONV_FLAGS_NONE, CONV_FLAGS_EXPAND, CONV_FLAGS_INVERTX, CONV_FLAGS_INVERTY, CONV_FLAGS_RLE, CONV_FLAGS_SWIZZLE, CONV_FLAGS_888: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// hFile, rowPitch, sPtr, slicePitch: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
enum CONVERSION_FLAGS
{
    CONV_FLAGS_NONE     = 0x0,
    CONV_FLAGS_EXPAND   = 0x1,      // Conversion requires expanded pixel size
    CONV_FLAGS_INVERTX  = 0x2,      // If set, scanlines are right-to-left
    CONV_FLAGS_INVERTY  = 0x4,      // If set, scanlines are top-to-bottom
    CONV_FLAGS_RLE      = 0x8,      // Source data is RLE compressed

    CONV_FLAGS_SWIZZLE  = 0x10000,  // Swizzle BGR<->RGB data
    CONV_FLAGS_888      = 0x20000,  // 24bpp format
};
}  // namespace

// Reads size, format and pixel offset out of a TGA header.
inline static HRESULT _DecodeTGAHeader( LPCVOID pSource, std::size_t size, TexMetadata& metadata, std::size_t& offset,
                                 std::uint32_t* convFlags )
{
    if ( !pSource )
        return E_INVALIDARG;

    memset( &metadata, 0, sizeof(TexMetadata) );

    if ( size < sizeof(TGA_HEADER) )
    {
        return HRESULT_FROM_WIN32( ERROR_INVALID_DATA );
    }

    auto pHeader = reinterpret_cast<const TGA_HEADER*>( pSource );

    if ( pHeader->bColorMapType != 0
         || pHeader->wColorMapLength != 0 )
    {
        return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
    }

    if ( pHeader->bDescriptor & (TGA_FLAGS_INTERLEAVED_2WAY|TGA_FLAGS_INTERLEAVED_4WAY) )
    {
        return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
    }

    if ( !pHeader->wWidth || !pHeader->wHeight )
    {
        return HRESULT_FROM_WIN32( ERROR_INVALID_DATA );
    }

    switch ( pHeader->bImageType )
    {
    case TGA_TRUECOLOR:
    case TGA_TRUECOLOR_RLE:
        switch( pHeader->bBitsPerPixel )
        {
        case 16:
            metadata.format = DXGI_FORMAT_B5G5R5A1_UNORM;
            break;

        case 24:
            metadata.format = DXGI_FORMAT_R8G8B8A8_UNORM;
            if ( convFlags )
                *convFlags |= CONV_FLAGS_EXPAND;
            // We could use DXGI_FORMAT_B8G8R8X8_UNORM, but we prefer DXGI 1.0 formats
            break;

        case 32:
            metadata.format = DXGI_FORMAT_R8G8B8A8_UNORM;
            // We could use DXGI_FORMAT_B8G8R8A8_UNORM, but we prefer DXGI 1.0 formats
            break;
        }

        if ( convFlags && (pHeader->bImageType == TGA_TRUECOLOR_RLE) )
        {
            *convFlags |= CONV_FLAGS_RLE;
        }
        break;

    case TGA_BLACK_AND_WHITE:
    case TGA_BLACK_AND_WHITE_RLE:
        switch( pHeader->bBitsPerPixel )
        {
        case 8:
            metadata.format = DXGI_FORMAT_R8_UNORM;
            break;

        default:
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
        }

        if ( convFlags && (pHeader->bImageType == TGA_BLACK_AND_WHITE_RLE) )
        {
            *convFlags |= CONV_FLAGS_RLE;
        }
        break;

    case TGA_NO_IMAGE:
    case TGA_COLOR_MAPPED:
    case TGA_COLOR_MAPPED_RLE:
        return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );

    default:
        return HRESULT_FROM_WIN32( ERROR_INVALID_DATA );
    }

    metadata.width = pHeader->wWidth;
    metadata.height = pHeader->wHeight;
    metadata.depth = metadata.arraySize = metadata.mipLevels = 1;
    metadata.dimension = TEX_DIMENSION_TEXTURE2D;

    if ( convFlags )
    {
        if ( pHeader->bDescriptor & TGA_FLAGS_INVERTX )
            *convFlags |= CONV_FLAGS_INVERTX;

        if ( pHeader->bDescriptor & TGA_FLAGS_INVERTY )
            *convFlags |= CONV_FLAGS_INVERTY;
    }

    offset = sizeof( TGA_HEADER );

    if ( pHeader->bIDLength != 0 )
    {
        offset += pHeader->bIDLength;
    }

    return S_OK;
}

// Fills in the header of a TGA file for a picture.
HRESULT _EncodeTGAHeader( const Image& image, TGA_HEADER& header, std::uint32_t& convFlags )
{
    memset( &header, 0, sizeof(TGA_HEADER) );

    if ( (image.width > 0xFFFF)
         || (image.height > 0xFFFF) )
    {
         return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
    }

    header.wWidth = static_cast<std::uint16_t>( image.width );
    header.wHeight = static_cast<std::uint16_t>( image.height );

    switch( image.format )
    {
    case DXGI_FORMAT_R8G8B8A8_UNORM:
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
        header.bImageType = TGA_TRUECOLOR;
        header.bBitsPerPixel = 32;
        header.bDescriptor = TGA_FLAGS_INVERTY | 8;
        convFlags |= CONV_FLAGS_SWIZZLE;
        break;

    case DXGI_FORMAT_B8G8R8A8_UNORM:
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
        header.bImageType = TGA_TRUECOLOR;
        header.bBitsPerPixel = 32;
        header.bDescriptor = TGA_FLAGS_INVERTY | 8;
        break;

    case DXGI_FORMAT_B8G8R8X8_UNORM:
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
        header.bImageType = TGA_TRUECOLOR;
        header.bBitsPerPixel = 24;
        header.bDescriptor = TGA_FLAGS_INVERTY;
        convFlags |= CONV_FLAGS_888;
        break;

    case DXGI_FORMAT_R8_UNORM:
    case DXGI_FORMAT_A8_UNORM:
        header.bImageType = TGA_BLACK_AND_WHITE;
        header.bBitsPerPixel = 8;
        header.bDescriptor = TGA_FLAGS_INVERTY;
        break;

    case DXGI_FORMAT_B5G5R5A1_UNORM:
        header.bImageType = TGA_TRUECOLOR;
        header.bBitsPerPixel = 16;
        header.bDescriptor = TGA_FLAGS_INVERTY | 1;
        break;

    default:
        return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );
    }

    return S_OK;
}

// Copies a row of BGRX pixels as BGR.
inline static void _Copy24bppScanline( LPVOID pDestination, std::size_t outSize,
                                LPCVOID pSource, std::size_t inSize )
{
    const std::uint32_t * __restrict sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
    std::uint8_t * __restrict dPtr = reinterpret_cast<std::uint8_t*>(pDestination);

    const std::uint8_t* endPtr = dPtr + outSize;

    // NOTE: original has no size test and looser bounds than 8fe9c87: count < inSize where that has inSize - 3, and dPtr+2 where it has dPtr+3.
    // These two bounds are the original's; revision 6157187 (Ms-PL), read to date the game's copy, has the same.
    for( std::size_t count = 0; count < inSize; count += 4 )
    {
        std::uint32_t t = *(sPtr++);

        if ( dPtr+2 > endPtr )
            return;

        *(dPtr++) = std::uint8_t(t & 0xFF);              // Blue
        *(dPtr++) = std::uint8_t((t & 0xFF00) >> 8);     // Green
        *(dPtr++) = std::uint8_t((t & 0xFF0000) >> 16);  // Red
    }
}

// Reads size and format from a TGA file in memory.
HRESULT GetMetadataFromTGAMemory( LPCVOID pSource, std::size_t size, TexMetadata& metadata )
{
    if ( !pSource || size == 0 )
        return E_INVALIDARG;

    std::size_t offset;
    return _DecodeTGAHeader( pSource, size, metadata, offset, 0 );
}

// Reads size and format from a TGA file on disk.
// NOTE: original has one branch only of what 8fe9c87 chooses by Windows version.
HRESULT GetMetadataFromTGAFile( LPCWSTR szFile, TexMetadata& metadata )
{
    if ( !szFile )
        return E_INVALIDARG;

    ScopedHandle hFile( safe_handle( CreateFileW( szFile, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING,
                                                  FILE_FLAG_SEQUENTIAL_SCAN, 0 ) ) );
    if ( !hFile )
    {
        return HRESULT_FROM_WIN32( GetLastError() );
    }

    // Get the file size
    LARGE_INTEGER fileSize = {0};

    FILE_STANDARD_INFO fileInfo;
    if ( !GetFileInformationByHandleEx( hFile.get(), FileStandardInfo, &fileInfo, sizeof(fileInfo) ) )
    {
        return HRESULT_FROM_WIN32( GetLastError() );
    }
    fileSize = fileInfo.EndOfFile;

    // File is too big for 32-bit allocation, so reject read (4 GB should be plenty large enough for a valid TGA file)
    if ( fileSize.HighPart > 0 )
    {
        return HRESULT_FROM_WIN32( ERROR_FILE_TOO_LARGE );
    }

    // Need at least enough data to fill the standard header to be a valid TGA
    if ( fileSize.LowPart < ( sizeof(TGA_HEADER) ) )
    {
        return E_FAIL;
    }

    // Read the standard header (we don't need the file footer to parse the file)
    std::uint8_t header[sizeof(TGA_HEADER)];
    std::uint32_t bytesRead = 0;
    if ( !ReadFile( hFile.get(), header, sizeof(TGA_HEADER), &bytesRead, 0 ) )
    {
        return HRESULT_FROM_WIN32( GetLastError() );
    }

    std::size_t offset;
    return _DecodeTGAHeader( header, bytesRead, metadata, offset, 0 );
}

// Decodes a TGA file held in memory into a new scratch image and, when metadata is not null, returns its size and format.
HRESULT LoadFromTGAMemory( LPCVOID pSource, std::size_t size, TexMetadata* metadata, ScratchImage& image )
{
    if ( !pSource || size == 0 )
        return E_INVALIDARG;

    image.Release();

    std::size_t offset;
    std::uint32_t convFlags = 0;
    TexMetadata mdata;
    HRESULT hr = _DecodeTGAHeader( pSource, size, mdata, offset, &convFlags );
    if ( FAILED(hr) )
        return hr;

    if ( offset > size )
        return E_FAIL;

    // The pixels stand behind the header and its ID field; pSource has no type, as in the library.
    auto pPixels = reinterpret_cast<LPCVOID>( reinterpret_cast<const std::uint8_t*>(pSource) + offset );

    std::size_t remaining = size - offset;
    if ( remaining == 0 )
        return E_FAIL;

    hr = image.Initialize2D( mdata.format, mdata.width, mdata.height, 1, 1 );
    if ( FAILED(hr) )
        return hr;

    if ( convFlags & CONV_FLAGS_RLE )
    {
        hr = _UncompressPixels( pPixels, remaining, image.GetImage(0,0,0), convFlags );
    }
    else
    {
        hr = _CopyPixels( pPixels, remaining, image.GetImage(0,0,0), convFlags );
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

// Writes a picture as a TGA file into memory.
HRESULT SaveToTGAMemory( const Image& image, Blob& blob )
{
    if ( !image.pixels )
        return E_POINTER;

    TGA_HEADER tga_header;
    std::uint32_t convFlags = 0;
    HRESULT hr = _EncodeTGAHeader( image, tga_header, convFlags );
    if ( FAILED(hr) )
        return hr;

    blob.Release();

    // Determine memory required for image data
    std::size_t rowPitch, slicePitch;
    if ( convFlags & CONV_FLAGS_888 )
    {
        rowPitch = image.width * 3;
        slicePitch = image.height * rowPitch;
    }
    else
    {
        ComputePitch( image.format, image.width, image.height, rowPitch, slicePitch, CP_FLAGS_NONE );
    }

    hr = blob.Initialize( sizeof(TGA_HEADER) + slicePitch );
    if ( FAILED(hr) )
        return hr;

    // Copy header
    auto dPtr = reinterpret_cast<std::uint8_t*>( blob.GetBufferPointer() );
    memcpy_s( dPtr, blob.GetBufferSize(), &tga_header, sizeof(TGA_HEADER) );
    dPtr += sizeof(TGA_HEADER);

    auto pPixels = reinterpret_cast<const std::uint8_t*>( image.pixels );

    for( std::size_t y = 0; y < image.height; ++y )
    {
        // Copy pixels
        if ( convFlags & CONV_FLAGS_888 )
        {
            _Copy24bppScanline( dPtr, rowPitch, pPixels, image.rowPitch );
        }
        else if ( convFlags & CONV_FLAGS_SWIZZLE )
        {
            _SwizzleScanline( dPtr, rowPitch, pPixels, image.rowPitch, image.format, TEXP_SCANLINE_NONE );
        }
        else
        {
            _CopyScanline( dPtr, rowPitch, pPixels, image.rowPitch, image.format, TEXP_SCANLINE_NONE );
        }

        dPtr += rowPitch;
        pPixels += image.rowPitch;
    }

    return S_OK;
}

}  // namespace DirectX
