// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h and FreeFunction_102e270.h, labelled there; generated/crashlogger_pdb/types/GUID.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp; debug checks are left out, and the LOAD_SCANLINE macros are written out. Convert in 8fe9c87 chooses between two converters, the game between four; that choice is our own text after the listing. 6157187 (Ms-PL), which has such a choice too, was read; no text of it is kept.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::_CopyScanline, _SwizzleScanline, _LoadScanline, _ConvertToR32G32B32A32, _ConvertFromR32G32B32A32, Convert, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_0_o2.cpp:220 holds the same library text as _CopyScanline, _SwizzleScanline, Convert; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d40d30.cpp:614 holds the same library text as _LoadScanline; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_4_o2.cpp:93 holds the same library text as _ConvertFromR32G32B32A32; the text here is from DirectXTex
// 0x102c1c0 DirectX::_CopyScanline
// CI hash: 0x102c1c0 ?_CopyScanline@DirectX@@YAXPEAX_KPEBX1W4DXGI_FORMAT@@I@Z
// 0x102c560 DirectX::_SwizzleScanline
// CI hash: 0x102c560 ?_SwizzleScanline@DirectX@@YAXPEAX_KPEBX1W4DXGI_FORMAT@@I@Z
// 0x102c9d0 DirectX::_LoadScanline
// CI hash: 0x102c9d0 ?_LoadScanline@DirectX@@YA_NPEAT__m128@@_KPEBX1W4DXGI_FORMAT@@@Z
// 0x102fc40 DirectX::_ConvertToR32G32B32A32
// CI hash: 0x102fc40 ?_ConvertToR32G32B32A32@DirectX@@YAHAEBUImage@1@AEAVScratchImage@1@@Z
// 0x102fe40 DirectX::_ConvertFromR32G32B32A32
// CI hash: 0x102fe40 ?_ConvertFromR32G32B32A32@DirectX@@YAHAEBUImage@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z
// 0x102be80 DirectX::Convert
// CI hash: 0x102be80 ?Convert@DirectX@@YAHPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@IMAEAVScratchImage@1@@Z
#include "FreeFunction_102be80.h"
#include "FreeFunction_102e270.h"

#include <algorithm>
#include <cstdlib>
#include <cstring>

namespace DirectX
{
using namespace PackedVector;

// Copies one row of pixels, optionally setting alpha to opaque.
// NOTE: original has no test for a row shorter than one value and bounds each loop by the size itself; 8fe9c87 stops at the last
// whole value. It also has fewer format cases.
void _CopyScanline(void* pDestination, std::size_t outSize,
                   const void* pSource, std::size_t inSize,
                   DXGI_FORMAT format, std::uint32_t flags)
{
    if ( flags & TEXP_SCANLINE_SETALPHA )
    {
        switch( static_cast<int>(format) )
        {
        case DXGI_FORMAT_R32G32B32A32_TYPELESS:
        case DXGI_FORMAT_R32G32B32A32_FLOAT:
        case DXGI_FORMAT_R32G32B32A32_UINT:
        case DXGI_FORMAT_R32G32B32A32_SINT:
            {
                std::uint32_t alpha;
                if ( format == DXGI_FORMAT_R32G32B32A32_FLOAT )
                    alpha = 0x3f800000;
                else if ( format == DXGI_FORMAT_R32G32B32A32_SINT )
                    alpha = 0x7fffffff;
                else
                    alpha = 0xffffffff;

                if ( pDestination == pSource )
                {
                    std::uint32_t *dPtr = reinterpret_cast<std::uint32_t*> (pDestination);
                    for( std::size_t count = 0; count < outSize; count += 16 )
                    {
                        dPtr += 3;
                        *(dPtr++) = alpha;
                    }
                }
                else
                {
                    const std::uint32_t * __restrict sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
                    std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                    std::size_t size = std::min<std::size_t>( outSize, inSize );
                    for( std::size_t count = 0; count < size; count += 16 )
                    {
                        *(dPtr++) = *(sPtr++);
                        *(dPtr++) = *(sPtr++);
                        *(dPtr++) = *(sPtr++);
                        *(dPtr++) = alpha;
                        sPtr++;
                    }
                }
            }
            return;

        case DXGI_FORMAT_R16G16B16A16_TYPELESS:
        case DXGI_FORMAT_R16G16B16A16_FLOAT:
        case DXGI_FORMAT_R16G16B16A16_UNORM:
        case DXGI_FORMAT_R16G16B16A16_UINT:
        case DXGI_FORMAT_R16G16B16A16_SNORM:
        case DXGI_FORMAT_R16G16B16A16_SINT:
            {
                std::uint16_t alpha;
                if ( format == DXGI_FORMAT_R16G16B16A16_FLOAT )
                    alpha = 0x3c00;
                else if ( format == DXGI_FORMAT_R16G16B16A16_SNORM || format == DXGI_FORMAT_R16G16B16A16_SINT )
                    alpha = 0x7fff;
                else
                    alpha = 0xffff;

                if ( pDestination == pSource )
                {
                    std::uint16_t *dPtr = reinterpret_cast<std::uint16_t*>(pDestination);
                    for( std::size_t count = 0; count < outSize; count += 8 )
                    {
                        dPtr += 3;
                        *(dPtr++) = alpha;
                    }
                }
                else
                {
                    const std::uint16_t * __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
                    std::uint16_t * __restrict dPtr = reinterpret_cast<std::uint16_t*>(pDestination);
                    std::size_t size = std::min<std::size_t>( outSize, inSize );
                    for( std::size_t count = 0; count < size; count += 8 )
                    {
                        *(dPtr++) = *(sPtr++);
                        *(dPtr++) = *(sPtr++);
                        *(dPtr++) = *(sPtr++);
                        *(dPtr++) = alpha;
                        sPtr++;
                    }
                }
            }
            return;

        case DXGI_FORMAT_R10G10B10A2_TYPELESS:
        case DXGI_FORMAT_R10G10B10A2_UNORM:
        case DXGI_FORMAT_R10G10B10A2_UINT:
        case DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
            {
                if ( pDestination == pSource )
                {
                    std::uint32_t *dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                    for( std::size_t count = 0; count < outSize; count += 4 )
                    {
                        *dPtr |= 0xC0000000;
                        ++dPtr;
                    }
                }
                else
                {
                    const std::uint32_t * __restrict sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
                    std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                    std::size_t size = std::min<std::size_t>( outSize, inSize );
                    for( std::size_t count = 0; count < size; count += 4 )
                    {
                        *(dPtr++) = *(sPtr++) | 0xC0000000;
                    }
                }
            }
            return;

        case DXGI_FORMAT_R8G8B8A8_TYPELESS:
        case DXGI_FORMAT_R8G8B8A8_UNORM:
        case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
        case DXGI_FORMAT_R8G8B8A8_UINT:
        case DXGI_FORMAT_R8G8B8A8_SNORM:
        case DXGI_FORMAT_R8G8B8A8_SINT:
        case DXGI_FORMAT_B8G8R8A8_UNORM:
        case DXGI_FORMAT_B8G8R8A8_TYPELESS:
        case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
            {
                const std::uint32_t alpha = ( format == DXGI_FORMAT_R8G8B8A8_SNORM || format == DXGI_FORMAT_R8G8B8A8_SINT ) ? 0x7f000000 : 0xff000000;

                if ( pDestination == pSource )
                {
                    std::uint32_t *dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                    for( std::size_t count = 0; count < outSize; count += 4 )
                    {
                        std::uint32_t t = *dPtr & 0xFFFFFF;
                        t |= alpha;
                        *(dPtr++) = t;
                    }
                }
                else
                {
                    const std::uint32_t * __restrict sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
                    std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                    std::size_t size = std::min<std::size_t>( outSize, inSize );
                    for( std::size_t count = 0; count < size; count += 4 )
                    {
                        std::uint32_t t = *(sPtr++) & 0xFFFFFF;
                        t |= alpha;
                        *(dPtr++) = t;
                    }
                }
            }
            return;

        case DXGI_FORMAT_B5G5R5A1_UNORM:
            {
                if ( pDestination == pSource )
                {
                    std::uint16_t *dPtr = reinterpret_cast<std::uint16_t*>(pDestination);
                    for( std::size_t count = 0; count < outSize; count += 2 )
                    {
                        *(dPtr++) |= 0x8000;
                    }
                }
                else
                {
                    const std::uint16_t * __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
                    std::uint16_t * __restrict dPtr = reinterpret_cast<std::uint16_t*>(pDestination);
                    std::size_t size = std::min<std::size_t>( outSize, inSize );
                    for( std::size_t count = 0; count < size; count += 2 )
                    {
                        *(dPtr++) = *(sPtr++) | 0x8000;
                    }
                }
            }
            return;

        case DXGI_FORMAT_A8_UNORM:
            memset( pDestination, 0xff, outSize );
            return;

        }
    }

    // Fall-through case is to just use memcpy (assuming this is not an in-place operation)
    if ( pDestination == pSource )
        return;

    std::size_t size = std::min<std::size_t>( outSize, inSize );
    memcpy_s( pDestination, outSize, pSource, size );
}

// Copies one row, reordering the channels of legacy layouts.
// NOTE: original has no test for a row shorter than one value, bounds each loop by the size itself and has fewer format cases
// than 8fe9c87.
void _SwizzleScanline( void* pDestination, std::size_t outSize, const void* pSource, std::size_t inSize, DXGI_FORMAT format, std::uint32_t flags )
{
    switch( static_cast<int>(format) )
    {
    case DXGI_FORMAT_R10G10B10A2_TYPELESS:
    case DXGI_FORMAT_R10G10B10A2_UNORM:
    case DXGI_FORMAT_R10G10B10A2_UINT:
    case DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
        {
            if ( flags & TEXP_SCANLINE_LEGACY )
            {
                // Swap Red (R) and Blue (B) channel (used for D3DFMT_A2R10G10B10 legacy sources)
                if ( pDestination == pSource )
                {
                    std::uint32_t *dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                    for( std::size_t count = 0; count < outSize; count += 4 )
                    {
                        std::uint32_t t = *dPtr;

                        std::uint32_t t1 = (t & 0x3ff00000) >> 20;
                        std::uint32_t t2 = (t & 0x000003ff) << 20;
                        std::uint32_t t3 = (t & 0x000ffc00);
                        std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xC0000000 : (t & 0xC0000000);

                        *(dPtr++) = t1 | t2 | t3 | ta;
                    }
                }
                else
                {
                    const std::uint32_t * __restrict sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
                    std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                    std::size_t size = std::min<std::size_t>( outSize, inSize );
                    for( std::size_t count = 0; count < size; count += 4 )
                    {
                        std::uint32_t t = *(sPtr++);

                        std::uint32_t t1 = (t & 0x3ff00000) >> 20;
                        std::uint32_t t2 = (t & 0x000003ff) << 20;
                        std::uint32_t t3 = (t & 0x000ffc00);
                        std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xC0000000 : (t & 0xC0000000);

                        *(dPtr++) = t1 | t2 | t3 | ta;
                    }
                }
                return;
            }
        }
        break;

    case DXGI_FORMAT_R8G8B8A8_TYPELESS:
    case DXGI_FORMAT_R8G8B8A8_UNORM:
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
    case DXGI_FORMAT_B8G8R8A8_UNORM:
    case DXGI_FORMAT_B8G8R8X8_UNORM:
    case DXGI_FORMAT_B8G8R8A8_TYPELESS:
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
    case DXGI_FORMAT_B8G8R8X8_TYPELESS:
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
        {
            // Swap Red (R) and Blue (B) channels (used to convert from DXGI 1.1 BGR formats to DXGI 1.0 RGB)
            if ( pDestination == pSource )
            {
                std::uint32_t *dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                for( std::size_t count = 0; count < outSize; count += 4 )
                {
                    std::uint32_t t = *dPtr;

                    std::uint32_t t1 = (t & 0x00ff0000) >> 16;
                    std::uint32_t t2 = (t & 0x000000ff) << 16;
                    std::uint32_t t3 = (t & 0x0000ff00);
                    std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xff000000 : (t & 0xFF000000);

                    *(dPtr++) = t1 | t2 | t3 | ta;
                }
            }
            else
            {
                const std::uint32_t * __restrict sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
                std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
                std::size_t size = std::min<std::size_t>( outSize, inSize );
                for( std::size_t count = 0; count < size; count += 4 )
                {
                    std::uint32_t t = *(sPtr++);

                    std::uint32_t t1 = (t & 0x00ff0000) >> 16;
                    std::uint32_t t2 = (t & 0x000000ff) << 16;
                    std::uint32_t t3 = (t & 0x0000ff00);
                    std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xff000000 : (t & 0xFF000000);

                    *(dPtr++) = t1 | t2 | t3 | ta;
                }
            }
            return;
        }
        break;

    }

    // Fall-through case is to just use memcpy (assuming this is not an in-place operation)
    if ( pDestination == pSource )
        return;

    std::size_t size = std::min<std::size_t>( outSize, inSize );
    memcpy_s( pDestination, outSize, pSource, size );
}

// Reads one row of any format into float vectors.
// NOTE: original's copy is older than 8fe9c87 and the body differs from that revision: it bounds each loop by size rather than by
// the last whole value, lacks several of the format cases, reads R1 from the low bit up and XR bias pictures as plain UDecN4, and keeps its scale tables writable.
bool _LoadScanline( XMVECTOR* pDestination, std::size_t count,
                    const void* pSource, std::size_t size, DXGI_FORMAT format )
{
    XMVECTOR* __restrict dPtr = pDestination;
    if ( !dPtr )
        return false;

    const XMVECTOR* ePtr = pDestination + count;

    switch( static_cast<int>(format) )
    {
    case DXGI_FORMAT_R32G32B32A32_FLOAT:
        {
            std::size_t msize = (size > (sizeof(XMVECTOR)*count)) ? (sizeof(XMVECTOR)*count) : size;
            memcpy_s( dPtr, sizeof(XMVECTOR)*count, pSource, msize );
        }
        return true;

    case DXGI_FORMAT_R32G32B32A32_UINT:
        if ( size >= sizeof(XMUINT4) )
        {
            const XMUINT4 * __restrict sPtr = reinterpret_cast<const XMUINT4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUINT4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadUInt4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32G32B32A32_SINT:
        if ( size >= sizeof(XMINT4) )
        {
            const XMINT4 * __restrict sPtr = reinterpret_cast<const XMINT4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMINT4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadSInt4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32G32B32_FLOAT:
        if ( size >= sizeof(XMFLOAT3) )
        {
            const XMFLOAT3 * __restrict sPtr = reinterpret_cast<const XMFLOAT3*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT3) )
            {
                XMVECTOR v = XMLoadFloat3( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32G32B32_UINT:
        if ( size >= sizeof(XMUINT3) )
        {
            const XMUINT3 * __restrict sPtr = reinterpret_cast<const XMUINT3*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUINT3) )
            {
                XMVECTOR v = XMLoadUInt3( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32G32B32_SINT:
        if ( size >= sizeof(XMINT3) )
        {
            const XMINT3 * __restrict sPtr = reinterpret_cast<const XMINT3*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMINT3) )
            {
                XMVECTOR v = XMLoadSInt3( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16B16A16_FLOAT:
        if ( size >= sizeof(XMHALF4) )
        {
            const XMHALF4 * __restrict sPtr = reinterpret_cast<const XMHALF4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMHALF4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadHalf4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16B16A16_UNORM:
        if ( size >= sizeof(XMUSHORTN4) )
        {
            const XMUSHORTN4 * __restrict sPtr = reinterpret_cast<const XMUSHORTN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORTN4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadUShortN4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16B16A16_UINT:
        if ( size >= sizeof(XMUSHORT4) )
        {
            const XMUSHORT4 * __restrict sPtr = reinterpret_cast<const XMUSHORT4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORT4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadUShort4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16B16A16_SNORM:
        if ( size >= sizeof(XMSHORTN4) )
        {
            const XMSHORTN4 * __restrict sPtr = reinterpret_cast<const XMSHORTN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORTN4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadShortN4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16B16A16_SINT:
        if ( size >= sizeof(XMSHORT4) )
        {
            const XMSHORT4 * __restrict sPtr = reinterpret_cast<const XMSHORT4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORT4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadShort4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32G32_FLOAT:
        if ( size >= sizeof(XMFLOAT2) )
        {
            const XMFLOAT2 * __restrict sPtr = reinterpret_cast<const XMFLOAT2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT2) )
            {
                XMVECTOR v = XMLoadFloat2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32G32_UINT:
        if ( size >= sizeof(XMUINT2) )
        {
            const XMUINT2 * __restrict sPtr = reinterpret_cast<const XMUINT2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUINT2) )
            {
                XMVECTOR v = XMLoadUInt2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32G32_SINT:
        if ( size >= sizeof(XMINT2) )
        {
            const XMINT2 * __restrict sPtr = reinterpret_cast<const XMINT2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMINT2) )
            {
                XMVECTOR v = XMLoadSInt2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_D32_FLOAT_S8X24_UINT:
        {
            if ( size >= (sizeof(float)+sizeof(std::uint32_t)) )
            {
                const float * sPtr = reinterpret_cast<const float*>(pSource);
                for( std::size_t icount = 0; icount < size; icount += (sizeof(float)+sizeof(std::uint32_t)) )
                {
                    const std::uint8_t* ps8 = reinterpret_cast<const std::uint8_t*>( &sPtr[1] );
                    if ( dPtr >= ePtr ) break;
                    *(dPtr++) = XMVectorSet( sPtr[0], static_cast<float>( *ps8 ), 0.f, 1.f );
                    sPtr += 2;
                }
                return true;
            }
        }
        return false;

    case DXGI_FORMAT_R10G10B10A2_UNORM:
    case DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
        if ( size >= sizeof(XMUDECN4) )
        {
            const XMUDECN4 * __restrict sPtr = reinterpret_cast<const XMUDECN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUDECN4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadUDecN4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R10G10B10A2_UINT:
        if ( size >= sizeof(XMUDEC4) )
        {
            const XMUDEC4 * __restrict sPtr = reinterpret_cast<const XMUDEC4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUDEC4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadUDec4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R11G11B10_FLOAT:
        if ( size >= sizeof(XMFLOAT3PK) )
        {
            const XMFLOAT3PK * __restrict sPtr = reinterpret_cast<const XMFLOAT3PK*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT3PK) )
            {
                XMVECTOR v = XMLoadFloat3PK( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8B8A8_UNORM:
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            const XMUBYTEN4 * __restrict sPtr = reinterpret_cast<const XMUBYTEN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadUByteN4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8B8A8_UINT:
        if ( size >= sizeof(XMUBYTE4) )
        {
            const XMUBYTE4 * __restrict sPtr = reinterpret_cast<const XMUBYTE4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTE4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadUByte4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8B8A8_SNORM:
        if ( size >= sizeof(XMBYTEN4) )
        {
            const XMBYTEN4 * __restrict sPtr = reinterpret_cast<const XMBYTEN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTEN4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadByteN4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8B8A8_SINT:
        if ( size >= sizeof(XMBYTE4) )
        {
            const XMBYTE4 * __restrict sPtr = reinterpret_cast<const XMBYTE4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTE4) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMLoadByte4( sPtr++ );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16_FLOAT:
        if ( size >= sizeof(XMHALF2) )
        {
            const XMHALF2 * __restrict sPtr = reinterpret_cast<const XMHALF2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMHALF2) )
            {
                XMVECTOR v = XMLoadHalf2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16_UNORM:
        if ( size >= sizeof(XMUSHORTN2) )
        {
            const XMUSHORTN2 * __restrict sPtr = reinterpret_cast<const XMUSHORTN2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORTN2) )
            {
                XMVECTOR v = XMLoadUShortN2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16_UINT:
        if ( size >= sizeof(XMUSHORT2) )
        {
            const XMUSHORT2 * __restrict sPtr = reinterpret_cast<const XMUSHORT2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORT2) )
            {
                XMVECTOR v = XMLoadUShort2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16_SNORM:
        if ( size >= sizeof(XMSHORTN2) )
        {
            const XMSHORTN2 * __restrict sPtr = reinterpret_cast<const XMSHORTN2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORTN2) )
            {
                XMVECTOR v = XMLoadShortN2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16G16_SINT:
        if ( size >= sizeof(XMSHORT2) )
        {
            const XMSHORT2 * __restrict sPtr = reinterpret_cast<const XMSHORT2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORT2) )
            {
                XMVECTOR v = XMLoadShort2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_D32_FLOAT:
    case DXGI_FORMAT_R32_FLOAT:
        if ( size >= sizeof(float) )
        {
            const float* __restrict sPtr = reinterpret_cast<const float*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(float) )
            {
                XMVECTOR v = XMLoadFloat( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1000 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32_UINT:
        if ( size >= sizeof(std::uint32_t) )
        {
            const std::uint32_t* __restrict sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint32_t) )
            {
                XMVECTOR v = XMLoadInt( sPtr++ );
                v = XMConvertVectorUIntToFloat( v, 0 );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1000 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R32_SINT:
        if ( size >= sizeof(std::int32_t) )
        {
            const std::int32_t * __restrict sPtr = reinterpret_cast<const std::int32_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int32_t) )
            {
                XMVECTOR v = XMLoadInt( reinterpret_cast<const std::uint32_t*> (sPtr++) );
                v = XMConvertVectorIntToFloat( v, 0 );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1000 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_D24_UNORM_S8_UINT:
        if ( size >= sizeof(std::uint32_t) )
        {
            const std::uint32_t * sPtr = reinterpret_cast<const std::uint32_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint32_t) )
            {
                float d = static_cast<float>( *sPtr & 0xFFFFFF ) / 16777215.f;
                float s = static_cast<float>( ( *sPtr & 0xFF000000 ) >> 24 );
                ++sPtr;
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( d, s, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8_UNORM:
        if ( size >= sizeof(XMUBYTEN2) )
        {
            const XMUBYTEN2 * __restrict sPtr = reinterpret_cast<const XMUBYTEN2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN2) )
            {
                XMVECTOR v = XMLoadUByteN2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8_UINT:
        if ( size >= sizeof(XMUBYTE2) )
        {
            const XMUBYTE2 * __restrict sPtr = reinterpret_cast<const XMUBYTE2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTE2) )
            {
                XMVECTOR v = XMLoadUByte2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8_SNORM:
        if ( size >= sizeof(XMBYTEN2) )
        {
            const XMBYTEN2 * __restrict sPtr = reinterpret_cast<const XMBYTEN2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTEN2) )
            {
                XMVECTOR v = XMLoadByteN2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8_SINT:
        if ( size >= sizeof(XMBYTE2) )
        {
            const XMBYTE2 * __restrict sPtr = reinterpret_cast<const XMBYTE2*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTE2) )
            {
                XMVECTOR v = XMLoadByte2( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1100 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16_FLOAT:
        if ( size >= sizeof(HALF) )
        {
            const HALF * __restrict sPtr = reinterpret_cast<const HALF*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(HALF) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( XMConvertHalfToFloat(*sPtr++), 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_D16_UNORM:
    case DXGI_FORMAT_R16_UNORM:
        if ( size >= sizeof(std::uint16_t) )
        {
            const std::uint16_t* __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint16_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++) / 65535.f, 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16_UINT:
        if ( size >= sizeof(std::uint16_t) )
        {
            const std::uint16_t * __restrict sPtr = reinterpret_cast<const std::uint16_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint16_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++), 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16_SNORM:
        if ( size >= sizeof(std::int16_t) )
        {
            const std::int16_t * __restrict sPtr = reinterpret_cast<const std::int16_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int16_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++) / 32767.f, 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R16_SINT:
        if ( size >= sizeof(std::int16_t) )
        {
            const std::int16_t * __restrict sPtr = reinterpret_cast<const std::int16_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int16_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++), 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8_UNORM:
        if ( size >= sizeof(std::uint8_t) )
        {
            const std::uint8_t * __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++) / 255.f, 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8_UINT:
        if ( size >= sizeof(std::uint8_t) )
        {
            const std::uint8_t * __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++), 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8_SNORM:
        if ( size >= sizeof(std::int8_t) )
        {
            const std::int8_t * __restrict sPtr = reinterpret_cast<const std::int8_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int8_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++) / 127.f, 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8_SINT:
        if ( size >= sizeof(std::int8_t) )
        {
            const std::int8_t * __restrict sPtr = reinterpret_cast<const std::int8_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int8_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( static_cast<float>(*sPtr++), 0.f, 0.f, 1.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_A8_UNORM:
        if ( size >= sizeof(std::uint8_t) )
        {
            const std::uint8_t * __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSet( 0.f, 0.f, 0.f, static_cast<float>(*sPtr++) / 255.f );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R1_UNORM:
        if ( size >= sizeof(std::uint8_t) )
        {
            const std::uint8_t * __restrict sPtr = reinterpret_cast<const std::uint8_t*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                for( std::size_t bcount = 0; bcount < 8; ++bcount )
                {
                    if ( dPtr >= ePtr ) break;
                    *(dPtr++) = XMVectorSet( (((*sPtr >> bcount) & 0x1) ? 1.f : 0.f), 0.f, 0.f, 1.f );
                }

                ++sPtr;
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R9G9B9E5_SHAREDEXP:
        if ( size >= sizeof(XMFLOAT3SE) )
        {
            const XMFLOAT3SE * __restrict sPtr = reinterpret_cast<const XMFLOAT3SE*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT3SE) )
            {
                XMVECTOR v = XMLoadFloat3SE( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_R8G8_B8G8_UNORM:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            const XMUBYTEN4 * __restrict sPtr = reinterpret_cast<const XMUBYTEN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                XMVECTOR v = XMLoadUByteN4( sPtr++ );
                XMVECTOR v1 = XMVectorSwizzle<0, 3, 2, 1>( v );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v1, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_G8R8_G8B8_UNORM:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            const XMUBYTEN4 * __restrict sPtr = reinterpret_cast<const XMUBYTEN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                XMVECTOR v = XMLoadUByteN4( sPtr++ );
                XMVECTOR v0 = XMVectorSwizzle<1, 0, 3, 2>( v );
                XMVECTOR v1 = XMVectorSwizzle<1, 2, 3, 0>( v );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v0, g_XMSelect1110 );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v1, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_B5G6R5_UNORM:
        if ( size >= sizeof(XMU565) )
        {
            static XMVECTORF32 s_Scale = { 1.f/31.f, 1.f/63.f, 1.f/31.f, 1.f };
            const XMU565 * __restrict sPtr = reinterpret_cast<const XMU565*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMU565) )
            {
                XMVECTOR v = XMLoadU565( sPtr++ );
                v = XMVectorMultiply( v, s_Scale );
                v = XMVectorSwizzle<2, 1, 0, 3>( v );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_B5G5R5A1_UNORM:
        if ( size >= sizeof(XMU555) )
        {
            static XMVECTORF32 s_Scale = { 1.f/31.f, 1.f/31.f, 1.f/31.f, 1.f };
            const XMU555 * __restrict sPtr = reinterpret_cast<const XMU555*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMU555) )
            {
                XMVECTOR v = XMLoadU555( sPtr++ );
                v = XMVectorMultiply( v, s_Scale );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSwizzle<2, 1, 0, 3>( v );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_B8G8R8A8_UNORM:
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            const XMUBYTEN4 * __restrict sPtr = reinterpret_cast<const XMUBYTEN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                XMVECTOR v = XMLoadUByteN4( sPtr++ );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSwizzle<2, 1, 0, 3>( v );
            }
            return true;
        }
        return false;

    case DXGI_FORMAT_B8G8R8X8_UNORM:
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            const XMUBYTEN4 * __restrict sPtr = reinterpret_cast<const XMUBYTEN4*>(pSource);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                XMVECTOR v = XMLoadUByteN4( sPtr++ );
                v = XMVectorSwizzle<2, 1, 0, 3>( v );
                if ( dPtr >= ePtr ) break;
                *(dPtr++) = XMVectorSelect( g_XMIdentityR3, v, g_XMSelect1110 );
            }
            return true;
        }
        return false;

    default:
        return false;
    }
}

// Fills a new scratch image of format R32G32B32A32_FLOAT with the pixels of the given image.
HRESULT _ConvertToR32G32B32A32( const Image& srcImage, ScratchImage& image )
{
    if ( !srcImage.pixels )
        return E_POINTER;

    HRESULT hr = image.Initialize2D( DXGI_FORMAT_R32G32B32A32_FLOAT, srcImage.width, srcImage.height, 1, 1 );
    if ( FAILED(hr) )
        return hr;

    const Image *img = image.GetImage( 0, 0, 0 );
    if ( !img )
    {
        image.Release();
        return E_POINTER;
    }

    std::uint8_t* pDest = img->pixels;
    if ( !pDest )
    {
        image.Release();
        return E_POINTER;
    }

    const std::uint8_t *pSrc = srcImage.pixels;
    for( std::size_t h = 0; h < srcImage.height; ++h )
    {
        if ( !_LoadScanline( reinterpret_cast<XMVECTOR*>(pDest), srcImage.width, pSrc, srcImage.rowPitch, srcImage.format ) )
        {
            image.Release();
            return E_FAIL;
        }

        pSrc += srcImage.rowPitch;
        pDest += img->rowPitch;
    }

    return S_OK;
}

// Stores a float image into an existing image of another format.
// Part of 0x102fe40: the compare of that function covers this body.
inline HRESULT _ConvertFromR32G32B32A32( const Image& srcImage, const Image& destImage )
{
    if ( !srcImage.pixels || !destImage.pixels )
        return E_POINTER;

    if ( srcImage.width != destImage.width || srcImage.height != destImage.height )
        return E_FAIL;

    const std::uint8_t *pSrc = srcImage.pixels;
    std::uint8_t* pDest = destImage.pixels;

    for( std::size_t h = 0; h < srcImage.height; ++h )
    {
        if ( !_StoreScanline( pDest, destImage.rowPitch, destImage.format, reinterpret_cast<const XMVECTOR*>(pSrc), srcImage.width ) )
            return E_FAIL;

        pSrc += srcImage.rowPitch;
        pDest += destImage.rowPitch;
    }

    return S_OK;
}

// Stores a float image into a new image of another format.
HRESULT _ConvertFromR32G32B32A32( const Image& srcImage, DXGI_FORMAT format, ScratchImage& image )
{
    if ( !srcImage.pixels )
        return E_POINTER;

    HRESULT hr = image.Initialize2D( format, srcImage.width, srcImage.height, 1, 1 );
    if ( FAILED(hr) )
        return hr;

    const Image *img = image.GetImage( 0, 0, 0 );
    if ( !img )
    {
        image.Release();
        return E_POINTER;
    }

    hr = _ConvertFromR32G32B32A32( srcImage, *img );
    if ( FAILED(hr) )
    {
        image.Release();
        return hr;
    }

    return S_OK;
}

// Converts every picture of an array to another format.
// NOTE: original's copy is older than 8fe9c87: it works on the array of pictures and its description, chooses between four
// converters and tests fewer kinds of format.
HRESULT Convert( const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                 DXGI_FORMAT format, std::uint32_t filter, float threshold, ScratchImage& result )
{
    if ( !srcImages || !nimages || (metadata.format == format) || !IsValid(format) )
        return E_INVALIDARG;

    // NOTE: original has no test for planar formats here, which 8fe9c87 adds
    if ( IsCompressed(metadata.format) || IsCompressed(format)
         || IsTypeless(metadata.format) || IsTypeless(format) )
        return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );

    if ( (metadata.width > 0xFFFFFFFF) || (metadata.height > 0xFFFFFFFF) )
        return E_INVALIDARG;

    TexMetadata mdata2 = metadata;
    mdata2.format = format;
    HRESULT hr = result.Initialize( mdata2 );
    if ( FAILED(hr) )
        return hr;

    if ( nimages != result.GetImageCount() )
    {
        result.Release();
        return E_FAIL;
    }

    const Image* dest = result.GetImages();
    if ( !dest )
    {
        result.Release();
        return E_POINTER;
    }

    GUID pfGUID, targetGUID;
    bool sourceKnown = _DXGIToWIC( metadata.format, pfGUID );
    bool targetKnown = _DXGIToWIC( format, targetGUID );

    for( std::size_t index=0; index < nimages; ++index )
    {
        const Image& src = srcImages[ index ];
        if ( src.format != metadata.format )
        {
            result.Release();
            return E_FAIL;
        }

        if ( (src.width > 0xFFFFFFFF) || (src.height > 0xFFFFFFFF) )
            return E_FAIL;

        const Image& dst = dest[ index ];

        if ( src.width != dst.width || src.height != dst.height )
        {
            result.Release();
            return E_FAIL;
        }

        if ( sourceKnown && targetKnown )
            hr = _ConvertUsingWIC( src, pfGUID, targetGUID, filter, threshold, dst );
        else if ( sourceKnown )
            hr = ConvertWicToOther( src, pfGUID, filter, threshold, dst );
        else if ( targetKnown )
            hr = ConvertOtherToWic( src, targetGUID, filter, threshold, dst );
        else
            hr = _Convert( src, filter, dst );

        if ( FAILED(hr) )
        {
            result.Release();
            return hr;
        }
    }

    return S_OK;
}
}  // namespace DirectX
