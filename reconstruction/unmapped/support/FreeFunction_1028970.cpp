// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included FreeFunction_1038b70.h, FreeFunction_1038be0.h, Owner1038c50_1038c50.h, Owner1043df0_1043df0.h and wrappers/FreeFunction_1043dd0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp; the check of the sides, the storing of a block and the loops over the blocks are written from the listing; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::_DecompressBC, DirectXTex/DirectXTexCompress.cpp at 8fe9c87, MIT
// 0x1028970 DirectX::_DecompressBC
// CI hash: 0x1028970 ?_DecompressBC@DirectX@@YAHAEBUImage@1@0@Z
#include "FreeFunction_1028970.h"

#include "../wrappers/FreeFunction_1043dd0.h"
#include "FreeFunction_1038b70.h"
#include "FreeFunction_1038be0.h"
#include "Owner1038c50_1038c50.h"
#include "Owner1043df0_1043df0.h"

namespace DirectX
{
// Says whether a side of a compressed picture is allowed: whole blocks, or one or two pixels as at the end of a mipmap chain.
inline bool IsBlockSide( std::size_t side )
{
    return ( side % BLOCK_LEN ) == 0 || side == 1 || side == 2;
}

// Stores the four rows of a block; a picture of one row takes only the first, one of two rows the first two.
inline bool StoreBlock( std::uint8_t* rows, const Image& image, std::size_t rowPitch, DXGI_FORMAT format, const XMVECTOR* block )
{
    if ( !_StoreScanline( rows, rowPitch, format, &block[0], BLOCK_LEN ) )
        return false;
    if ( image.height <= 1 )
        return true;
    if ( !_StoreScanline( rows + rowPitch, rowPitch, format, &block[4], BLOCK_LEN ) )
        return false;
    if ( image.height <= 2 )
        return true;
    return _StoreScanline( rows + rowPitch*2, rowPitch, format, &block[8], BLOCK_LEN )
        && _StoreScanline( rows + rowPitch*3, rowPitch, format, &block[12], BLOCK_LEN );
}

// Decompresses a block-compressed picture 4x4 pixels at a time into result, in result's format.
HRESULT _DecompressBC( const Image& cImage, const Image& result )
{
    if ( !cImage.pixels || !result.pixels )
        return E_POINTER;

    if ( !IsBlockSide( cImage.width ) || !IsBlockSide( cImage.height ) )
        return E_INVALIDARG;

    const DXGI_FORMAT format = result.format;
    std::size_t dbpp = BitsPerPixel( format );
    if ( !dbpp )
        return E_FAIL;

    if ( dbpp < 8 )
    {
        // We don't support decompressing to monochrome (DXGI_FORMAT_R1_UNORM)
        return ERROR_NOT_SUPPORTED_RESULT;
    }

    // Round to bytes
    dbpp = ( dbpp + 7 ) / 8;

    std::uint8_t *pDest = result.pixels;
    if ( !pDest )
        return E_POINTER;

    // Promote "typeless" BC formats
    DXGI_FORMAT cformat;
    switch( cImage.format )
    {
    case DXGI_FORMAT_BC1_TYPELESS:  cformat = DXGI_FORMAT_BC1_UNORM; break;
    case DXGI_FORMAT_BC2_TYPELESS:  cformat = DXGI_FORMAT_BC2_UNORM; break;
    case DXGI_FORMAT_BC3_TYPELESS:  cformat = DXGI_FORMAT_BC3_UNORM; break;
    case DXGI_FORMAT_BC4_TYPELESS:  cformat = DXGI_FORMAT_BC4_UNORM; break;
    case DXGI_FORMAT_BC5_TYPELESS:  cformat = DXGI_FORMAT_BC5_UNORM; break;
    case DXGI_FORMAT_BC6H_TYPELESS: cformat = DXGI_FORMAT_BC6H_UF16; break;
    case DXGI_FORMAT_BC7_TYPELESS:  cformat = DXGI_FORMAT_BC7_UNORM; break;
    default:                        cformat = cImage.format;         break;
    }

    // Determine BC format decoder
    BC_DECODE pfDecode;
    std::size_t sbpp;
    switch(cformat)
    {
    case DXGI_FORMAT_BC1_UNORM:
    case DXGI_FORMAT_BC1_UNORM_SRGB:    pfDecode = D3DXDecodeBC1;   sbpp = 8;   break;
    case DXGI_FORMAT_BC2_UNORM:
    case DXGI_FORMAT_BC2_UNORM_SRGB:    pfDecode = D3DXDecodeBC2;   sbpp = 16;  break;
    case DXGI_FORMAT_BC3_UNORM:
    case DXGI_FORMAT_BC3_UNORM_SRGB:    pfDecode = D3DXDecodeBC3;   sbpp = 16;  break;
    case DXGI_FORMAT_BC4_UNORM:         pfDecode = reinterpret_cast<BC_DECODE>( &Function1038b70 ); sbpp = 8; break;  // a guess: the library's D3DXDecodeBC4U
    case DXGI_FORMAT_BC4_SNORM:         pfDecode = reinterpret_cast<BC_DECODE>( &Function1038be0 ); sbpp = 8; break;  // a guess: the library's D3DXDecodeBC4S
    case DXGI_FORMAT_BC5_UNORM:         pfDecode = reinterpret_cast<BC_DECODE>( &Owner1038c50::Decode ); sbpp = 16; break;  // a guess: the library's D3DXDecodeBC5U
    case DXGI_FORMAT_BC5_SNORM:         pfDecode = D3DXDecodeBC5S;  sbpp = 16;  break;
    case DXGI_FORMAT_BC6H_UF16:         pfDecode = reinterpret_cast<BC_DECODE>( &Function1043dd0 ); sbpp = 16; break;  // a guess: the library's D3DXDecodeBC6HU
    case DXGI_FORMAT_BC6H_SF16:         pfDecode = reinterpret_cast<BC_DECODE>( &Owner1043df0::Function1043df0 ); sbpp = 16; break;  // a guess: the library's D3DXDecodeBC6HS
    case DXGI_FORMAT_BC7_UNORM:
    case DXGI_FORMAT_BC7_UNORM_SRGB:    pfDecode = D3DXDecodeBC7;   sbpp = 16;  break;
    default:
        return ERROR_NOT_SUPPORTED_RESULT;
    }

    XMVECTOR temp[16];
    const std::uint8_t *pSrc = cImage.pixels;
    const std::size_t rowPitch = result.rowPitch;
    for( std::size_t h = 0; h < cImage.height; h += BLOCK_LEN )
    {
        const std::uint8_t *sptr = pSrc;
        std::uint8_t* dptr = pDest;
        for( std::size_t offset = 0; offset < cImage.rowPitch; offset += sbpp )
        {
            pfDecode( temp, sptr );
            _ConvertScanline( temp, 16, format, cformat, 0 );

            if ( !StoreBlock( dptr, result, rowPitch, format, temp ) )
                return E_FAIL;

            sptr += sbpp;
            dptr += dbpp*4;
        }

        pSrc += cImage.rowPitch;
        pDest += rowPitch*4;
    }

    return S_OK;
}
}  // namespace DirectX
