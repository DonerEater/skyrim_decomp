// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp; debug checks are left out, and the STORE_SCANLINE macros are written out; where the body differs from 8fe9c87, the NOTE at the function says how.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::_StoreScanline, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d42770.cpp:924 holds the same library text as _StoreScanline; the text here is from DirectXTex
// 0x102e270 DirectX::_StoreScanline
// CI hash: 0x102e270 ?_StoreScanline@DirectX@@YA_NPEAX_KW4DXGI_FORMAT@@PEBT__m128@@1@Z
#include "FreeFunction_102e270.h"

#include <algorithm>
#include <cstdlib>
#include <cstring>

namespace DirectX
{
using namespace PackedVector;

// Writes one row of float vectors in the given format; false for a null source or a format it has no case for.
// NOTE: original's copy is older than 8fe9c87 and the body differs from that revision: it takes no threshold, bounds each loop
// by size rather than by the last whole value, gives true where the destination is too small for one value, lacks several format cases, does not clamp half
// floats, packs R1 from the low bit up with a threshold of 0.5, and stores XR bias pictures as plain UDecN4.
bool _StoreScanline( void* pDestination, std::size_t size, DXGI_FORMAT format,
                     const XMVECTOR* pSource, std::size_t count )
{
    const XMVECTOR* __restrict sPtr = pSource;
    if ( !sPtr )
        return false;

    const XMVECTOR* ePtr = pSource + count;

    switch( static_cast<int>(format) )
    {
    case DXGI_FORMAT_R32G32B32A32_FLOAT:
        if ( size >= sizeof(XMFLOAT4) )
        {
            XMFLOAT4 * __restrict dPtr = reinterpret_cast<XMFLOAT4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreFloat4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32B32A32_UINT:
        if ( size >= sizeof(XMUINT4) )
        {
            XMUINT4 * __restrict dPtr = reinterpret_cast<XMUINT4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUINT4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUInt4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32B32A32_SINT:
        if ( size >= sizeof(XMINT4) )
        {
            XMINT4 * __restrict dPtr = reinterpret_cast<XMINT4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMINT4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreSInt4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32B32_FLOAT:
        if ( size >= sizeof(XMFLOAT3) )
        {
            XMFLOAT3 * __restrict dPtr = reinterpret_cast<XMFLOAT3*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT3) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreFloat3( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32B32_UINT:
        if ( size >= sizeof(XMUINT3) )
        {
            XMUINT3 * __restrict dPtr = reinterpret_cast<XMUINT3*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUINT3) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUInt3( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32B32_SINT:
        if ( size >= sizeof(XMINT3) )
        {
            XMINT3 * __restrict dPtr = reinterpret_cast<XMINT3*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMINT3) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreSInt3( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16B16A16_FLOAT:
        if ( size >= sizeof(XMHALF4) )
        {
            XMHALF4* __restrict dPtr = reinterpret_cast<XMHALF4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMHALF4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreHalf4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16B16A16_UNORM:
        if ( size >= sizeof(XMUSHORTN4) )
        {
            XMUSHORTN4 * __restrict dPtr = reinterpret_cast<XMUSHORTN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORTN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUShortN4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16B16A16_UINT:
        if ( size >= sizeof(XMUSHORT4) )
        {
            XMUSHORT4 * __restrict dPtr = reinterpret_cast<XMUSHORT4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORT4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUShort4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16B16A16_SNORM:
        if ( size >= sizeof(XMSHORTN4) )
        {
            XMSHORTN4 * __restrict dPtr = reinterpret_cast<XMSHORTN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORTN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreShortN4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16B16A16_SINT:
        if ( size >= sizeof(XMSHORT4) )
        {
            XMSHORT4 * __restrict dPtr = reinterpret_cast<XMSHORT4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORT4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreShort4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32_FLOAT:
        if ( size >= sizeof(XMFLOAT2) )
        {
            XMFLOAT2 * __restrict dPtr = reinterpret_cast<XMFLOAT2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreFloat2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32_UINT:
        if ( size >= sizeof(XMUINT2) )
        {
            XMUINT2 * __restrict dPtr = reinterpret_cast<XMUINT2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUINT2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUInt2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R32G32_SINT:
        if ( size >= sizeof(XMINT2) )
        {
            XMINT2 * __restrict dPtr = reinterpret_cast<XMINT2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMINT2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreSInt2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_D32_FLOAT_S8X24_UINT:
        {
            const std::size_t psize = sizeof(float)+sizeof(std::uint32_t);
            if ( size >= psize )
            {
                float *dPtr = reinterpret_cast<float*>(pDestination);
                for( std::size_t icount = 0; icount < size; icount += psize )
                {
                    if ( sPtr >= ePtr ) break;
                    XMFLOAT4 f;
                    XMStoreFloat4( &f, *sPtr++ );
                    dPtr[0] = f.x;
                    std::uint8_t* ps8 = reinterpret_cast<std::uint8_t*>( &dPtr[1] );
                    ps8[0] = static_cast<std::uint8_t>( std::min<float>( 255.f, std::max<float>( 0.f, f.y ) ) );
                    ps8[1] = ps8[2] = ps8[3] = 0;
                    dPtr += 2;
                }
            }
        }
        return true;

    case DXGI_FORMAT_R10G10B10A2_UNORM:
    case DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
        if ( size >= sizeof(XMUDECN4) )
        {
            XMUDECN4 * __restrict dPtr = reinterpret_cast<XMUDECN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUDECN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUDecN4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R10G10B10A2_UINT:
        if ( size >= sizeof(XMUDEC4) )
        {
            XMUDEC4 * __restrict dPtr = reinterpret_cast<XMUDEC4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUDEC4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUDec4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R11G11B10_FLOAT:
        if ( size >= sizeof(XMFLOAT3PK) )
        {
            XMFLOAT3PK * __restrict dPtr = reinterpret_cast<XMFLOAT3PK*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT3PK) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreFloat3PK( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8B8A8_UNORM:
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            XMUBYTEN4 * __restrict dPtr = reinterpret_cast<XMUBYTEN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUByteN4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8B8A8_UINT:
        if ( size >= sizeof(XMUBYTE4) )
        {
            XMUBYTE4 * __restrict dPtr = reinterpret_cast<XMUBYTE4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTE4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUByte4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8B8A8_SNORM:
        if ( size >= sizeof(XMBYTEN4) )
        {
            XMBYTEN4 * __restrict dPtr = reinterpret_cast<XMBYTEN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTEN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreByteN4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8B8A8_SINT:
        if ( size >= sizeof(XMBYTE4) )
        {
            XMBYTE4 * __restrict dPtr = reinterpret_cast<XMBYTE4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTE4) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreByte4( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16_FLOAT:
        if ( size >= sizeof(XMHALF2) )
        {
            XMHALF2* __restrict dPtr = reinterpret_cast<XMHALF2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMHALF2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreHalf2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16_UNORM:
        if ( size >= sizeof(XMUSHORTN2) )
        {
            XMUSHORTN2 * __restrict dPtr = reinterpret_cast<XMUSHORTN2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORTN2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUShortN2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16_UINT:
        if ( size >= sizeof(XMUSHORT2) )
        {
            XMUSHORT2 * __restrict dPtr = reinterpret_cast<XMUSHORT2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUSHORT2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUShort2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16_SNORM:
        if ( size >= sizeof(XMSHORTN2) )
        {
            XMSHORTN2 * __restrict dPtr = reinterpret_cast<XMSHORTN2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORTN2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreShortN2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16G16_SINT:
        if ( size >= sizeof(XMSHORT2) )
        {
            XMSHORT2 * __restrict dPtr = reinterpret_cast<XMSHORT2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMSHORT2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreShort2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_D32_FLOAT:
    case DXGI_FORMAT_R32_FLOAT:
        if ( size >= sizeof(float) )
        {
            float * __restrict dPtr = reinterpret_cast<float*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(float) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreFloat( dPtr++, *(sPtr++) );
            }
        }
        return true;

    case DXGI_FORMAT_R32_UINT:
        if ( size >= sizeof(std::uint32_t) )
        {
            std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint32_t) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v = XMConvertVectorFloatToUInt( *(sPtr++), 0 );
                XMStoreInt( dPtr++, v );
            }
        }
        return true;

    case DXGI_FORMAT_R32_SINT:
        if ( size >= sizeof(std::uint32_t) )
        {
            std::uint32_t * __restrict dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint32_t) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v = XMConvertVectorFloatToInt( *(sPtr++), 0 );
                XMStoreInt( dPtr++, v );
            }
        }
        return true;

    case DXGI_FORMAT_D24_UNORM_S8_UINT:
        if ( size >= sizeof(std::uint32_t) )
        {
            static const XMVECTORF32 clamp = { 1.f, 255.f, 0.f, 0.f };
            XMVECTOR zero = XMVectorZero();
            std::uint32_t *dPtr = reinterpret_cast<std::uint32_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint32_t) )
            {
                if ( sPtr >= ePtr ) break;
                XMFLOAT4 f;
                XMStoreFloat4( &f, XMVectorClamp( *sPtr++, zero, clamp ) );
                *dPtr++ = (static_cast<std::uint32_t>( f.x * 16777215.f ) & 0xFFFFFF)
                          | ((static_cast<std::uint32_t>( f.y ) & 0xFF) << 24);
            }
        }
        return true;

    case DXGI_FORMAT_R8G8_UNORM:
        if ( size >= sizeof(XMUBYTEN2) )
        {
            XMUBYTEN2 * __restrict dPtr = reinterpret_cast<XMUBYTEN2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUByteN2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8_UINT:
        if ( size >= sizeof(XMUBYTE2) )
        {
            XMUBYTE2 * __restrict dPtr = reinterpret_cast<XMUBYTE2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTE2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreUByte2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8_SNORM:
        if ( size >= sizeof(XMBYTEN2) )
        {
            XMBYTEN2 * __restrict dPtr = reinterpret_cast<XMBYTEN2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTEN2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreByteN2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8_SINT:
        if ( size >= sizeof(XMBYTE2) )
        {
            XMBYTE2 * __restrict dPtr = reinterpret_cast<XMBYTE2*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMBYTE2) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreByte2( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R16_FLOAT:
        if ( size >= sizeof(HALF) )
        {
            HALF * __restrict dPtr = reinterpret_cast<HALF*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(HALF) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                *(dPtr++) = XMConvertFloatToHalf(v);
            }
        }
        return true;

    case DXGI_FORMAT_D16_UNORM:
    case DXGI_FORMAT_R16_UNORM:
        if ( size >= sizeof(std::uint16_t) )
        {
            std::uint16_t * __restrict dPtr = reinterpret_cast<std::uint16_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint16_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 1.f ), 0.f );
                *(dPtr++) = static_cast<std::uint16_t>( v*65535.f + 0.5f );
            }
        }
        return true;

    case DXGI_FORMAT_R16_UINT:
        if ( size >= sizeof(std::uint16_t) )
        {
            std::uint16_t * __restrict dPtr = reinterpret_cast<std::uint16_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint16_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 65535.f ), 0.f );
                *(dPtr++) = static_cast<std::uint16_t>(v);
            }
        }
        return true;

    case DXGI_FORMAT_R16_SNORM:
        if ( size >= sizeof(std::int16_t) )
        {
            std::int16_t * __restrict dPtr = reinterpret_cast<std::int16_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int16_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 1.f ), -1.f );
                *(dPtr++) = static_cast<std::int16_t>( v * 32767.f );
            }
        }
        return true;

    case DXGI_FORMAT_R16_SINT:
        if ( size >= sizeof(std::int16_t) )
        {
            std::int16_t * __restrict dPtr = reinterpret_cast<std::int16_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int16_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 32767.f ), -32767.f );
                *(dPtr++) = static_cast<std::int16_t>(v);
            }
        }
        return true;

    case DXGI_FORMAT_R8_UNORM:
        if ( size >= sizeof(std::uint8_t) )
        {
            std::uint8_t * __restrict dPtr = reinterpret_cast<std::uint8_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 1.f ), 0.f );
                *(dPtr++) = static_cast<std::uint8_t>( v * 255.f );
            }
        }
        return true;

    case DXGI_FORMAT_R8_UINT:
        if ( size >= sizeof(std::uint8_t) )
        {
            std::uint8_t * __restrict dPtr = reinterpret_cast<std::uint8_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 255.f ), 0.f );
                *(dPtr++) = static_cast<std::uint8_t>(v);
            }
        }
        return true;

    case DXGI_FORMAT_R8_SNORM:
        if ( size >= sizeof(std::int8_t) )
        {
            std::int8_t * __restrict dPtr = reinterpret_cast<std::int8_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int8_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 1.f ), -1.f );
                *(dPtr++) = static_cast<std::int8_t>( v * 127.f );
            }
        }
        return true;

    case DXGI_FORMAT_R8_SINT:
        if ( size >= sizeof(std::int8_t) )
        {
            std::int8_t * __restrict dPtr = reinterpret_cast<std::int8_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::int8_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetX( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 127.f ), -127.f );
                *(dPtr++) = static_cast<std::int8_t>( v );
            }
        }
        return true;

    case DXGI_FORMAT_A8_UNORM:
        if ( size >= sizeof(std::uint8_t) )
        {
            std::uint8_t * __restrict dPtr = reinterpret_cast<std::uint8_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                if ( sPtr >= ePtr ) break;
                float v = XMVectorGetW( *sPtr++ );
                v = std::max<float>( std::min<float>( v, 1.f ), 0.f );
                *(dPtr++) = static_cast<std::uint8_t>( v * 255.f);
            }
        }
        return true;

    case DXGI_FORMAT_R1_UNORM:
        if ( size >= sizeof(std::uint8_t) )
        {
            std::uint8_t * __restrict dPtr = reinterpret_cast<std::uint8_t*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(std::uint8_t) )
            {
                std::uint8_t pixels = 0;
                for( std::size_t bcount = 0; bcount < 8; ++bcount )
                {
                    if ( sPtr >= ePtr ) break;
                    float v = XMVectorGetX( *sPtr++ );

                    if ( v > 0.5f )
                        pixels |= 1 << bcount;
                }
                *(dPtr++) = pixels;
            }
        }
        return true;

    case DXGI_FORMAT_R9G9B9E5_SHAREDEXP:
        if ( size >= sizeof(XMFLOAT3SE) )
        {
            XMFLOAT3SE * __restrict dPtr = reinterpret_cast<XMFLOAT3SE*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMFLOAT3SE) )
            {
                if ( sPtr >= ePtr ) break;
                XMStoreFloat3SE( dPtr++, *sPtr++ );
            }
        }
        return true;

    case DXGI_FORMAT_R8G8_B8G8_UNORM:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            XMUBYTEN4 * __restrict dPtr = reinterpret_cast<XMUBYTEN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v0 = *sPtr++;
                XMVECTOR v1 = (sPtr < ePtr) ? XMVectorSplatY( *sPtr++ ) : XMVectorZero();
                XMVECTOR v = XMVectorSelect( v1, v0, g_XMSelect1110 );
                XMStoreUByteN4( dPtr++, v );
            }
        }
        return true;

    case DXGI_FORMAT_G8R8_G8B8_UNORM:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            static XMVECTORU32 select1101 = {XM_SELECT_1, XM_SELECT_1, XM_SELECT_0, XM_SELECT_1};

            XMUBYTEN4 * __restrict dPtr = reinterpret_cast<XMUBYTEN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v0 = XMVectorSwizzle<1, 0, 3, 2>( *sPtr++ );
                XMVECTOR v1 = (sPtr < ePtr) ? XMVectorSplatY( *sPtr++ ) : XMVectorZero();
                XMVECTOR v = XMVectorSelect( v1, v0, select1101 );
                XMStoreUByteN4( dPtr++, v );
            }
        }
        return true;

    case DXGI_FORMAT_B5G6R5_UNORM:
        if ( size >= sizeof(XMU565) )
        {
            static const XMVECTORF32 s_Scale = { 31.f, 63.f, 31.f, 1.f };
            XMU565 * __restrict dPtr = reinterpret_cast<XMU565*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMU565) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v = XMVectorSwizzle<2, 1, 0, 3>( *sPtr++ );
                v = XMVectorMultiply( v, s_Scale );
                XMStoreU565( dPtr++, v );
            }
        }
        return true;

    case DXGI_FORMAT_B5G5R5A1_UNORM:
        if ( size >= sizeof(XMU555) )
        {
            static const XMVECTORF32 s_Scale = { 31.f, 31.f, 31.f, 1.f };
            XMU555 * __restrict dPtr = reinterpret_cast<XMU555*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMU555) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v = XMVectorSwizzle<2, 1, 0, 3>( *sPtr++ );
                v = XMVectorMultiply( v, s_Scale );
                XMStoreU555( dPtr++, v );
            }
        }
        return true;

    case DXGI_FORMAT_B8G8R8A8_UNORM:
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            XMUBYTEN4 * __restrict dPtr = reinterpret_cast<XMUBYTEN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v = XMVectorSwizzle<2, 1, 0, 3>( *sPtr++ );
                XMStoreUByteN4( dPtr++, v );
            }
        }
        return true;

    case DXGI_FORMAT_B8G8R8X8_UNORM:
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
        if ( size >= sizeof(XMUBYTEN4) )
        {
            XMUBYTEN4 * __restrict dPtr = reinterpret_cast<XMUBYTEN4*>(pDestination);
            for( std::size_t icount = 0; icount < size; icount += sizeof(XMUBYTEN4) )
            {
                if ( sPtr >= ePtr ) break;
                XMVECTOR v = XMVectorPermute<2, 1, 0, 7>( *sPtr++, g_XMIdentityR3 );
                XMStoreUByteN4( dPtr++, v );
            }
        }
        return true;

    default:
        return false;
    }
}
}  // namespace DirectX
