// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; community headers through bscore/MemoryManager.h, labelled there; names from the included CheckedCopy10243c0.h, labelled there; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexDDS.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: _CopyImage, _FindLegacyFormat, _LegacyExpandScanline, DirectXTex/DirectXTexDDS.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_a_o2.cpp:87 resembles _LegacyExpandScanline (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_a_o2.cpp:461 resembles _CopyImage (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x10233e0 DirectX::_CopyImage
// CI hash: 0x10233e0 ?_CopyImage@DirectX@@YAHPEBX_KAEBUTexMetadata@1@IIPEBIAEBVScratchImage@1@@Z
// 0x1023e40 DirectX::_LegacyExpandScanline
// CI hash: 0x1023e40 ?_LegacyExpandScanline@DirectX@@YA_NPEAX_KW4DXGI_FORMAT@@PEBX1W4TEXP_LEGACY_FORMAT@1@PEBII@Z
#include "FreeFunction_10233e0.h"

#include "../buffers/CheckedCopy10243c0.h"

#include <algorithm>
#include <cstring>
#include <memory>

namespace DirectX
{

// Picks the expansion a set of conversion flags asks for.
// Helper, not compared here: the tree has it at 0x1023de0, in EntryChecks. It stands here with its body because
// _CopyImage relies on what it leaves untouched; with a call through that declaration _CopyImage does not match.
inline static TEXP_LEGACY_FORMAT _FindLegacyFormat( std::uint32_t flags )
{
    TEXP_LEGACY_FORMAT lformat = TEXP_LEGACY_UNKNOWN;

    if ( flags & CONV_FLAGS_PAL8 )
    {
        lformat = ( flags & CONV_FLAGS_A8P8 ) ? TEXP_LEGACY_A8P8 : TEXP_LEGACY_P8;
    }
    else if ( flags & CONV_FLAGS_888 )
        lformat = TEXP_LEGACY_R8G8B8;
    else if ( flags & CONV_FLAGS_332 )
        lformat = TEXP_LEGACY_R3G3B2;
    else if ( flags & CONV_FLAGS_8332 )
        lformat = TEXP_LEGACY_A8R3G3B2;
    else if ( flags & CONV_FLAGS_44 )
        lformat = TEXP_LEGACY_A4L4;
    else if ( flags & CONV_FLAGS_4444 )
        lformat = TEXP_LEGACY_B4G4R4A4;
    return lformat;
}

// Turns a row of one of the older formats into a row of a format that is still in use. False: there is no way to do it.
// The library writes the loop conditions the other way round, and the steps of _Expand332 and _Expand4444 in place; they say the same.
bool _LegacyExpandScanline( void* pDestination, std::size_t outSize, DXGI_FORMAT outFormat, const void* pSource, std::size_t inSize, TEXP_LEGACY_FORMAT inFormat, const std::uint32_t* pal8, std::uint32_t flags )
{
    switch( inFormat )
    {
    case TEXP_LEGACY_R8G8B8:
        if ( outFormat != DXGI_FORMAT_R8G8B8A8_UNORM )
            return false;

        // D3DFMT_R8G8B8 -> DXGI_FORMAT_R8G8B8A8_UNORM
        {
            const std::uint8_t * __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
            std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

            for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); icount += 3, ocount += 4 )
            {
                // 24bpp Direct3D 9 files are actually BGR, so need to swizzle as well
                std::uint32_t t1 = ( *(sPtr) << 16 );
                std::uint32_t t2 = ( *(sPtr+1) << 8 );
                std::uint32_t t3 = *(sPtr+2);

                *(dPtr++) = t1 | t2 | t3 | 0xff000000;
                sPtr += 3;
            }
            return true;
        }

    case TEXP_LEGACY_R3G3B2:
        switch( outFormat )
        {
        case DXGI_FORMAT_R8G8B8A8_UNORM:
            // D3DFMT_R3G3B2 -> DXGI_FORMAT_R8G8B8A8_UNORM
            {
                const std::uint8_t* __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
                std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

                for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); ++icount, ocount += 4 )
                {
                    std::uint8_t t = *(sPtr++);

                    *(dPtr++) = _Expand332( t ) | 0xff000000;
                }
                return true;
            }

        case DXGI_FORMAT_B5G6R5_UNORM:
            // D3DFMT_R3G3B2 -> DXGI_FORMAT_B5G6R5_UNORM
            {
                const std::uint8_t* __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
                std::uint16_t * __restrict dPtr = reinterpret_cast<std::uint16_t*>(pDestination);

                for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); ++icount, ocount += 2 )
                {
                    std::uint8_t t = *(sPtr++);

                    std::uint16_t t1 = ((t & 0xe0) << 8) | ((t & 0xc0) << 5);
                    std::uint16_t t2 = ((t & 0x1c) << 6) | ((t & 0x1c) << 3);
                    std::uint16_t t3 = ((t & 0x03) << 3) | ((t & 0x03) << 1) | ((t & 0x02) >> 1);

                    *(dPtr++) = t1 | t2 | t3;
                }
                return true;
            }
        }
        break;

    case TEXP_LEGACY_A8R3G3B2:
        if ( outFormat != DXGI_FORMAT_R8G8B8A8_UNORM )
            return false;

        // D3DFMT_A8R3G3B2 -> DXGI_FORMAT_R8G8B8A8_UNORM
        {
            const std::uint16_t* __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
            std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

            for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); icount += 2, ocount += 4 )
            {
                std::uint16_t t = *(sPtr++);

                std::uint32_t t1 = (t & 0x00e0) | ((t & 0x00e0) >> 3) | ((t & 0x00c0) >> 6);
                std::uint32_t t2 = ((t & 0x001c) << 11) | ((t & 0x001c) << 8) | ((t & 0x0018) << 5);
                std::uint32_t t3 = ((t & 0x0003) << 22) | ((t & 0x0003) << 20) | ((t & 0x0003) << 18) | ((t & 0x0003) << 16);
                std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xff000000 : ((t & 0xff00) << 16);

                *(dPtr++) = t1 | t2 | t3 | ta;
            }
            return true;
        }

    case TEXP_LEGACY_P8:
        if ( (outFormat != DXGI_FORMAT_R8G8B8A8_UNORM) || !pal8 )
            return false;

        // D3DFMT_P8 -> DXGI_FORMAT_R8G8B8A8_UNORM
        {
            const std::uint8_t* __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
            std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

            for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); ++icount, ocount += 4 )
            {
                std::uint8_t t = *(sPtr++);

                *(dPtr++) = pal8[ t ];
            }
            return true;
        }

    case TEXP_LEGACY_A8P8:
        if ( (outFormat != DXGI_FORMAT_R8G8B8A8_UNORM) || !pal8 )
            return false;

        // D3DFMT_A8P8 -> DXGI_FORMAT_R8G8B8A8_UNORM
        {
            const std::uint16_t* __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
            std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

            for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); icount += 2, ocount += 4 )
            {
                std::uint16_t t = *(sPtr++);

                std::uint32_t t1 = pal8[ t & 0xff ];
                std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xff000000 : ((t & 0xff00) << 16);

                *(dPtr++) = t1 | ta;
            }
            return true;
        }

    case TEXP_LEGACY_A4L4:
        switch( outFormat )
        {
        case DXGI_FORMAT_R8G8B8A8_UNORM:
            // D3DFMT_A4L4 -> DXGI_FORMAT_R8G8B8A8_UNORM
            {
                const std::uint8_t * __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
                std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

                for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); ++icount, ocount += 4 )
                {
                    std::uint8_t t = *(sPtr++);

                    std::uint32_t t1 = ((t & 0x0f) << 4) | (t & 0x0f);
                    std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xff000000 : (((t & 0xf0) << 24) | ((t & 0xf0) << 20));

                    *(dPtr++) = t1 | (t1 << 8) | (t1 << 16) | ta;
                }
                return true;
            }
        }
        break;

    case TEXP_LEGACY_B4G4R4A4:
        if (outFormat != DXGI_FORMAT_R8G8B8A8_UNORM)
            return false;

        // D3DFMT_A4R4G4B4 -> DXGI_FORMAT_R8G8B8A8_UNORM
        {
            const std::uint16_t * __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
            std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);

            for( std::size_t ocount = 0, icount = 0; !( ( icount >= inSize ) || ( ocount >= outSize ) ); icount += 2, ocount += 4 )
            {
                std::uint16_t t = *(sPtr++);

                *(dPtr++) = _Expand4444(t, flags);
            }
            return true;
        }

    }

    return false;
}

// Copies the pixel data of a DDS file into each picture of the scratch image, expanding or converting it as the flags ask.
HRESULT _CopyImage( const void* pPixels, std::size_t size,
                           const TexMetadata& metadata, std::uint32_t cpFlags, std::uint32_t convFlags, const std::uint32_t *pal8, const ScratchImage& image )
{
    if ( !size )
        return E_FAIL;

    if ( convFlags & CONV_FLAGS_EXPAND )
    {
        if ( convFlags & CONV_FLAGS_888 )
            cpFlags |= CP_FLAGS_24BPP;
        else if ( convFlags & (CONV_FLAGS_565 | CONV_FLAGS_5551 | CONV_FLAGS_4444 | CONV_FLAGS_8332 | CONV_FLAGS_A8P8) )
            cpFlags |= CP_FLAGS_16BPP;
        else if ( convFlags & (CONV_FLAGS_44 | CONV_FLAGS_332 | CONV_FLAGS_PAL8) )
            cpFlags |= CP_FLAGS_8BPP;
    }

    std::size_t pixelSize, nimages;
    _DetermineImageArray( metadata, cpFlags, nimages, pixelSize );
    if ( (nimages == 0) || (nimages != image.GetImageCount()) )
    {
        return E_FAIL;
    }

    std::unique_ptr<Image[]> timages( new Image[nimages] );

    if ( !_SetupImageArray( (std::uint8_t*)pPixels, size, metadata, cpFlags, timages.get(), nimages ) )
    {
        return E_FAIL;
    }

    if ( nimages != image.GetImageCount() )
    {
        return E_FAIL;
    }

    const Image* images = image.GetImages();
    if ( !images )
    {
        return E_FAIL;
    }

    std::uint32_t tflags = (convFlags & CONV_FLAGS_NOALPHA) ? TEXP_SCANLINE_SETALPHA : 0;
    if ( convFlags & CONV_FLAGS_SWIZZLE )
        tflags |= TEXP_SCANLINE_LEGACY;

    switch (metadata.dimension)
    {
    case TEX_DIMENSION_TEXTURE1D:
    case TEX_DIMENSION_TEXTURE2D:
        {
            std::size_t index = 0;
            for( std::size_t item = 0; item < metadata.arraySize; ++item )
            {
                for( std::size_t level = 0; level < metadata.mipLevels; ++level, ++index )
                {
                    if ( index >= nimages )
                        return E_FAIL;

                    if ( images[ index ].height != timages[ index ].height )
                        return E_FAIL;

                    std::size_t dpitch = images[ index ].rowPitch;
                    std::size_t spitch = timages[ index ].rowPitch;

                    const std::uint8_t *pSrc = const_cast<const std::uint8_t*>( timages[ index ].pixels );
                    if ( !pSrc )
                        return E_POINTER;

                    std::uint8_t *pDest = images[ index ].pixels;
                    if ( !pDest )
                        return E_POINTER;

                    if ( IsCompressed( metadata.format ) )
                    {
                        std::size_t csize = std::min<std::size_t>( images[ index ].slicePitch, timages[ index ].slicePitch );
                        CheckedCopy10243c0::Copy( pDest, images[ index ].slicePitch, pSrc, csize );
                    }
                    else
                    {
                        for( std::size_t h = 0; h < images[ index ].height; ++h )
                        {
                            if ( convFlags & CONV_FLAGS_EXPAND )
                            {
                                if ( convFlags & (CONV_FLAGS_565|CONV_FLAGS_5551) )
                                {
                                    if ( !_ExpandScanline( pDest, dpitch, DXGI_FORMAT_R8G8B8A8_UNORM,
                                                           pSrc, spitch,
                                                           (convFlags & CONV_FLAGS_565) ? DXGI_FORMAT_B5G6R5_UNORM : DXGI_FORMAT_B5G5R5A1_UNORM,
                                                           tflags ) )
                                        return E_FAIL;
                                }
                                else
                                {
                                    TEXP_LEGACY_FORMAT lformat = _FindLegacyFormat( convFlags );
                                    if ( !_LegacyExpandScanline( pDest, dpitch, metadata.format,
                                                                 pSrc, spitch, lformat, pal8,
                                                                 tflags ) )
                                        return E_FAIL;
                                }
                            }
                            else if ( convFlags & CONV_FLAGS_SWIZZLE )
                            {
                                _SwizzleScanline( pDest, dpitch, pSrc, spitch,
                                                  metadata.format, tflags );
                            }
                            else
                            {
                                _CopyScanline( pDest, dpitch, pSrc, spitch,
                                               metadata.format, tflags );
                            }

                            pSrc += spitch;
                            pDest += dpitch;
                        }
                    }
                }
            }
        }
        break;

    case TEX_DIMENSION_TEXTURE3D:
        {
            std::size_t index = 0;
            std::size_t d = metadata.depth;

            for( std::size_t level = 0; level < metadata.mipLevels; ++level )
            {
                for( std::size_t slice = 0; slice < d; ++slice, ++index )
                {
                    if ( index >= nimages )
                        return E_FAIL;

                    if ( images[ index ].height != timages[ index ].height )
                        return E_FAIL;

                    std::size_t dpitch = images[ index ].rowPitch;
                    std::size_t spitch = timages[ index ].rowPitch;

                    const std::uint8_t *pSrc = const_cast<const std::uint8_t*>( timages[ index ].pixels );
                    if ( !pSrc )
                        return E_POINTER;

                    std::uint8_t *pDest = images[ index ].pixels;
                    if ( !pDest )
                        return E_POINTER;

                    if ( IsCompressed( metadata.format ) )
                    {
                        std::size_t csize = std::min<std::size_t>( images[ index ].slicePitch, timages[ index ].slicePitch );
                        CheckedCopy10243c0::Copy( pDest, images[ index ].slicePitch, pSrc, csize );
                    }
                    else
                    {
                        for( std::size_t h = 0; h < images[ index ].height; ++h )
                        {
                            if ( convFlags & CONV_FLAGS_EXPAND )
                            {
                                if ( convFlags & (CONV_FLAGS_565|CONV_FLAGS_5551) )
                                {
                                    if ( !_ExpandScanline( pDest, dpitch, DXGI_FORMAT_R8G8B8A8_UNORM,
                                                           pSrc, spitch,
                                                           (convFlags & CONV_FLAGS_565) ? DXGI_FORMAT_B5G6R5_UNORM : DXGI_FORMAT_B5G5R5A1_UNORM,
                                                           tflags ) )
                                        return E_FAIL;
                                }
                                else
                                {
                                    TEXP_LEGACY_FORMAT lformat = _FindLegacyFormat( convFlags );
                                    if ( !_LegacyExpandScanline( pDest, dpitch, metadata.format,
                                                                 pSrc, spitch, lformat, pal8,
                                                                 tflags ) )
                                        return E_FAIL;
                                }
                            }
                            else if ( convFlags & CONV_FLAGS_SWIZZLE )
                            {
                                _SwizzleScanline( pDest, dpitch, pSrc, spitch, metadata.format, tflags );
                            }
                            else
                            {
                                _CopyScanline( pDest, dpitch, pSrc, spitch, metadata.format, tflags );
                            }

                            pSrc += spitch;
                            pDest += dpitch;
                        }
                    }
                }

                if ( d > 1 )
                    d >>= 1;
            }
        }
        break;

    default:
        return E_FAIL;
    }

    return S_OK;
}

}  // namespace DirectX
