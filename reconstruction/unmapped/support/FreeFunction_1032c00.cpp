// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included buffers/CheckedCopy1033d30.h, labelled there; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp and Filters.h; file-local functions are given external linkage, debug checks are left out. The game's copy of the box filter is older than that text: how it walks the slices, halves the sizes and chooses the rows is written after the listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_Generate3DMipsBoxFilter, _Setup3DMips, DirectXTex/DirectXTexMipmaps.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d52be0.cpp:26 resembles _Setup3DMips (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_3_o2.cpp:95 resembles _Generate3DMipsBoxFilter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1032c00 DirectX::_Generate3DMipsBoxFilter
// CI hash: 0x1032c00 ?_Generate3DMipsBoxFilter@DirectX@@YAH_K0AEBVScratchImage@1@@Z
// 0x1033ae0 DirectX::_Setup3DMips
// CI hash: 0x1033ae0 ?_Setup3DMips@DirectX@@YAHPEBUImage@1@_K1AEAVScratchImage@1@@Z
#include "FreeFunction_1032c00.h"

#include "../buffers/CheckedCopy1033d30.h"
#include "TexMetadata.h"

#include <algorithm>

namespace DirectX
{
XMGLOBALCONST XMVECTORF32 g_boxScale = { 0.25f, 0.25f, 0.25f, 0.25f };
XMGLOBALCONST XMVECTORF32 g_boxScale3D = { 0.125f, 0.125f, 0.125f, 0.125f };

// The library's averages of four and of eight pixels. The pixels are added in the order in which they are given.
#define AVERAGE4( res, p0, p1, p2, p3 ) \
{ \
    XMVECTOR v = XMVectorAdd( (p0), (p1) ); \
    v = XMVectorAdd( v, (p2) ); \
    v = XMVectorAdd( v, (p3) ); \
    res = XMVectorMultiply( v, g_boxScale ); \
}

#define AVERAGE8( res, p0, p1, p2, p3, p4, p5, p6, p7) \
{ \
    XMVECTOR v = XMVectorAdd( (p0), (p1) ); \
    v = XMVectorAdd( v, (p2) ); \
    v = XMVectorAdd( v, (p3) ); \
    v = XMVectorAdd( v, (p4) ); \
    v = XMVectorAdd( v, (p5) ); \
    v = XMVectorAdd( v, (p6) ); \
    v = XMVectorAdd( v, (p7) ); \
    res = XMVectorMultiply( v, g_boxScale3D ); \
}

// Creates the volume chain and copies the base slices into its top level.
HRESULT _Setup3DMips( const Image* baseImages, std::size_t depth, std::size_t levels,
                             ScratchImage& mipChain )
{
    if ( !baseImages || !depth )
        return E_INVALIDARG;

    std::size_t width = baseImages[0].width;
    std::size_t height = baseImages[0].height;

    HRESULT hr = mipChain.Initialize3D( baseImages[0].format, width, height, depth, levels );
    if ( FAILED(hr) )
        return hr;

    // Copy base images to top slice
    for( std::size_t slice=0; slice < depth; ++slice )
    {
        const Image& src = baseImages[slice];

        const Image *dest = mipChain.GetImage( 0, 0, slice );
        if ( !dest )
        {
            mipChain.Release();
            return E_POINTER;
        }

        std::uint8_t* pDest = dest->pixels;
        if ( !pDest )
        {
            mipChain.Release();
            return E_POINTER;
        }

        const std::uint8_t *pSrc = src.pixels;
        std::size_t rowPitch = src.rowPitch;
        for( std::size_t h=0; h < height; ++h )
        {
            std::size_t msize = std::min<std::size_t>( dest->rowPitch, rowPitch );
            CheckedCopy1033d30::Copy( pDest, dest->rowPitch, pSrc, msize );
            pSrc += rowPitch;
            pDest += dest->rowPitch;
        }
    }

    return S_OK;
}

// Builds the mip levels of a volume texture, each by averaging 2x2x2 blocks of the level above, or 2x2 once the depth is one.
HRESULT _Generate3DMipsBoxFilter( std::size_t depth, std::size_t levels, const ScratchImage& mipChain )
{
    if ( !depth || !mipChain.GetImages() )
        return E_INVALIDARG;

    // This assumes that the base images are already placed into the mipChain at the top level... (see _Setup3DMips)

    std::size_t width = mipChain.GetMetadata().width;
    std::size_t height = mipChain.GetMetadata().height;

    // Allocate temporary space (5 scanlines)
    ScopedAlignedArrayXMVECTOR scanline( reinterpret_cast<XMVECTOR*>( _aligned_malloc( (sizeof(XMVECTOR)*width*5), 16 ) ) );
    if ( !scanline )
        return E_OUTOFMEMORY;

    XMVECTOR* target = scanline.get();

    XMVECTOR* urow0 = target + width;
    XMVECTOR* urow1 = target + width*2;
    XMVECTOR* vrow0 = target + width*3;
    XMVECTOR* vrow1 = target + width*4;

    const XMVECTOR* urow2 = urow0 + 1;
    const XMVECTOR* urow3 = urow1 + 1;
    const XMVECTOR* vrow2 = vrow0 + 1;
    const XMVECTOR* vrow3 = vrow1 + 1;

    // Resize base image to each target mip level
    for( std::size_t level=1; level < levels; ++level )
    {
        // NOTE: original sets the counts nheight and nwidth of the loops below to plain halves, without a lower bound of one. A level made from a
        // single row or a single column therefore gets no pixels, and the row pointers chosen here for such a level are never read through.
        if ( height == 1 )
        {
            urow0 = vrow0;
            urow1 = vrow1;
        }

        if ( width == 1 )
        {
            urow2 = urow0;
            urow3 = urow1;
            vrow2 = vrow0;
            vrow3 = vrow1;
        }

        if ( depth > 1 )
        {
            // 3D box filter
            // Two slices of the level above make one slice of this level
            for( std::size_t slicea = 0; slicea < depth; slicea += 2 )
            {
                std::size_t sliceb = slicea + 1;

                const Image* srca = mipChain.GetImage( level-1, 0, slicea );
                const Image* srcb = mipChain.GetImage( level-1, 0, sliceb );
                const Image* dest = mipChain.GetImage( level, 0, slicea / 2 );

                if ( !srca || !srcb || !dest )
                    return E_POINTER;

                const std::uint8_t* pSrc1 = srca->pixels;
                const std::uint8_t* pSrc2 = srcb->pixels;
                std::uint8_t* pDest = dest->pixels;

                std::size_t aRowPitch = srca->rowPitch;
                std::size_t bRowPitch = srcb->rowPitch;

                std::size_t nheight = height / 2;

                for( std::size_t y = 0; y < nheight; ++y )
                {
                    if ( !_LoadScanline( urow0, width, pSrc1, aRowPitch, srca->format ) )
                        return E_FAIL;
                    pSrc1 += aRowPitch;

                    if ( urow0 != urow1 )
                    {
                        if ( !_LoadScanline( urow1, width, pSrc1, aRowPitch, srca->format ) )
                            return E_FAIL;
                        pSrc1 += aRowPitch;
                    }

                    // NOTE: original tests the rows of the second slice against the first pointer of the first one.
                    if ( urow0 != vrow0 )
                    {
                        if ( !_LoadScanline( vrow0, width, pSrc2, bRowPitch, srcb->format ) )
                            return E_FAIL;
                        pSrc2 += bRowPitch;
                    }

                    if ( urow0 != vrow1 && vrow0 != vrow1 )
                    {
                        if ( !_LoadScanline( vrow1, width, pSrc2, bRowPitch, srcb->format ) )
                            return E_FAIL;
                        pSrc2 += bRowPitch;
                    }

                    std::size_t nwidth = width / 2;

                    for( std::size_t x = 0; x < nwidth; ++x )
                    {
                        std::size_t x2 = x << 1;

                        AVERAGE8( target[x], urow0[ x2 ], urow1[ x2 ], urow2[ x2 ], urow3[ x2 ],
                                             vrow0[ x2 ], vrow1[ x2 ], vrow2[ x2 ], vrow3[ x2 ] );
                    }

                    if ( !_StoreScanline( pDest, dest->rowPitch, dest->format, target, nwidth ) )
                        return E_FAIL;
                    pDest += dest->rowPitch;
                }
            }
        }
        else
        {
            // 2D box filter
            const Image* src = mipChain.GetImage( level-1, 0, 0 );
            const Image* dest = mipChain.GetImage( level, 0, 0 );

            if ( !src || !dest )
                return E_POINTER;

            const std::uint8_t* pSrc = src->pixels;
            std::uint8_t* pDest = dest->pixels;

            std::size_t rowPitch = src->rowPitch;

            std::size_t nheight = height / 2;

            for( std::size_t y = 0; y < nheight; ++y )
            {
                if ( !_LoadScanline( urow0, width, pSrc, rowPitch, src->format ) )
                    return E_FAIL;
                pSrc += rowPitch;

                if ( urow0 != urow1 )
                {
                    if ( !_LoadScanline( urow1, width, pSrc, rowPitch, src->format ) )
                        return E_FAIL;
                    pSrc += rowPitch;
                }

                std::size_t nwidth = width / 2;

                for( std::size_t x = 0; x < nwidth; ++x )
                {
                    std::size_t x2 = x << 1;

                    AVERAGE4( target[ x ], urow0[ x2 ], urow1[ x2 ], urow2[ x2 ], urow3[ x2 ] );
                }

                if ( !_StoreScanline( pDest, dest->rowPitch, dest->format, target, nwidth ) )
                    return E_FAIL;
                pDest += dest->rowPitch;
            }
        }

        if ( height > 1 )
            height >>= 1;

        if ( width > 1 )
            width >>= 1;

        if ( depth > 1 )
            depth >>= 1;
    }

    return S_OK;
}

}  // namespace DirectX
