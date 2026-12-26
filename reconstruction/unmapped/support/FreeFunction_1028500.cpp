// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included wrappers/FreeFunction_1043e40.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp; the loading and filling of a block and the loops over the blocks are written after the listing; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::_CompressBC, _DetermineEncoderSettings, DirectXTex/DirectXTexCompress.cpp at 8fe9c87, MIT
// 0x1028500 DirectX::_CompressBC
// CI hash: 0x1028500 ?_CompressBC@DirectX@@YAHAEBUImage@1@0IM_N@Z
#include "FreeFunction_1028500.h"

#include "../wrappers/FreeFunction_1043e40.h"

namespace DirectX
{
// Loads the four rows of a block; a picture of one row has only the first, one of two rows the first two.
// NOTE: original looks at the size of the whole picture, so in one whose sides are no multiples of four the last blocks are read past its edge.
inline bool LoadBlock( XMVECTOR* block, const Image& image, const std::uint8_t* rows, std::size_t rowPitch, DXGI_FORMAT format )
{
    if ( !_LoadScanline( &block[0], BLOCK_LEN, rows, rowPitch, format ) )
        return false;
    if ( image.height <= 1 )
        return true;
    if ( !_LoadScanline( &block[4], BLOCK_LEN, rows + rowPitch, rowPitch, format ) )
        return false;
    if ( image.height <= 2 )
        return true;
    return _LoadScanline( &block[8], BLOCK_LEN, rows + rowPitch*2, rowPitch, format )
        && _LoadScanline( &block[12], BLOCK_LEN, rows + rowPitch*3, rowPitch, format );
}

// Fills a block of which the picture has only the first columns or rows: every missing pixel repeats one that the picture has.
// NOTE: original looks at the size of the whole picture here too, so only pictures smaller than a block are completed.
inline void FillBlock( XMVECTOR* block, const Image& image )
{
    // The column or row that is repeated in the place of each missing one
    const std::size_t source[BLOCK_LEN] = { 0, 0, 0, 1 };

    if ( image.width < BLOCK_LEN )
    {
        for( std::size_t row = 0; row < image.height && row < BLOCK_LEN; ++row )
        {
            for( std::size_t column = image.width; column < BLOCK_LEN; ++column )
            {
                block[ BLOCK_LEN*row + column ] = block[ BLOCK_LEN*row + source[column] ];
            }
        }
    }

    if ( image.height < BLOCK_LEN )
    {
        for( std::size_t row = image.height; row < BLOCK_LEN; ++row )
        {
            for( std::size_t column = 0; column < BLOCK_LEN; ++column )
            {
                block[ BLOCK_LEN*row + column ] = block[ BLOCK_LEN*source[row] + column ];
            }
        }
    }
}

// Picks the encoder and the size of one block for a compressed format; BC1 has an encoder of its own and gets none here.
inline bool _DetermineEncoderSettings( DXGI_FORMAT format, BC_ENCODE& pfEncode, std::size_t& blocksize )
{
    switch(format)
    {
    case DXGI_FORMAT_BC1_UNORM:
    case DXGI_FORMAT_BC1_UNORM_SRGB:
        pfEncode = nullptr;
        blocksize = 8;
        break;
    case DXGI_FORMAT_BC2_UNORM:
    case DXGI_FORMAT_BC2_UNORM_SRGB:
        pfEncode = D3DXEncodeBC2;
        blocksize = 16;
        break;
    case DXGI_FORMAT_BC3_UNORM:
    case DXGI_FORMAT_BC3_UNORM_SRGB:
        pfEncode = D3DXEncodeBC3;
        blocksize = 16;
        break;
    case DXGI_FORMAT_BC4_UNORM:
        pfEncode = D3DXEncodeBC4U;
        blocksize = 8;
        break;
    case DXGI_FORMAT_BC4_SNORM:
        pfEncode = D3DXEncodeBC4S;
        blocksize = 8;
        break;
    case DXGI_FORMAT_BC5_UNORM:
        pfEncode = D3DXEncodeBC5U;
        blocksize = 16;
        break;
    case DXGI_FORMAT_BC5_SNORM:
        pfEncode = D3DXEncodeBC5S;
        blocksize = 16;
        break;
    case DXGI_FORMAT_BC6H_UF16:
        pfEncode = D3DXEncodeBC6HU;
        blocksize = 16;
        break;
    case DXGI_FORMAT_BC6H_SF16:
        pfEncode = reinterpret_cast<BC_ENCODE>( &Function1043e40 );  // a guess: the library's D3DXEncodeBC6HS
        blocksize = 16;
        break;
    case DXGI_FORMAT_BC7_UNORM:
    case DXGI_FORMAT_BC7_UNORM_SRGB:
        pfEncode = D3DXEncodeBC7;
        blocksize = 16;
        break;
    default:
        pfEncode = nullptr;
        blocksize = 0;
        return false;
    }

    return true;
}

// Compresses a picture block by block into result; partial says that a side is shorter than a block and its pixels are to be repeated.
HRESULT _CompressBC( const Image& image, const Image& result, std::uint32_t bcflags, float alphaRef, bool partial )
{
    if ( !image.pixels || !result.pixels )
        return E_POINTER;

    const DXGI_FORMAT format = image.format;
    std::size_t sbpp = BitsPerPixel( format );
    if ( !sbpp )
        return E_FAIL;

    if ( sbpp < 8 )
    {
        // We don't support compressing from monochrome (DXGI_FORMAT_R1_UNORM)
        return ERROR_NOT_SUPPORTED_RESULT;
    }

    // Round to bytes
    sbpp = ( sbpp + 7 ) / 8;

    std::uint8_t *pDest = result.pixels;

    // Determine BC format encoder
    BC_ENCODE pfEncode;
    std::size_t blocksize;
    if ( !_DetermineEncoderSettings( result.format, pfEncode, blocksize ) )
        return ERROR_NOT_SUPPORTED_RESULT;

    XMVECTOR temp[16];
    const std::uint8_t *pSrc = image.pixels;
    const std::size_t rowPitch = image.rowPitch;
    for( std::size_t h = 0; h < image.height; h += BLOCK_LEN )
    {
        const std::uint8_t *sptr = pSrc;
        std::uint8_t* dptr = pDest;
        for( std::size_t offset = 0; offset < rowPitch; offset += sbpp*4 )
        {
            if ( !LoadBlock( temp, image, sptr, rowPitch, format ) )
                return E_FAIL;

            if ( partial )
                FillBlock( temp, image );

            _ConvertScanline( temp, 16, result.format, format, TEX_FILTER_DEFAULT );

            if ( pfEncode )
                pfEncode( dptr, temp, bcflags );
            else
                D3DXEncodeBC1( dptr, temp, alphaRef, bcflags );

            sptr += sbpp*4;
            dptr += blocksize;
        }

        pSrc += rowPitch*4;
        pDest += result.rowPitch;
    }

    return S_OK;
}
}  // namespace DirectX
