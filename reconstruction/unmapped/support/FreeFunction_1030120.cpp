// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp; debug checks are left out; the reading of the two sRGB tables is our own, and so is the older form of the sRGB flags (see the NOTE at the function). 6157187 (Ms-PL) has such tables under other names; no text of it is kept.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::_ConvertScanline, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d44810.cpp:126 holds the same library text as _ConvertScanline; the text here is from DirectXTex
// 0x1030120 DirectX::_ConvertScanline
// CI hash: 0x1030120 ?_ConvertScanline@DirectX@@YAXPEAT__m128@@_KW4DXGI_FORMAT@@2I@Z
#include "FreeFunction_1030120.h"

#include <algorithm>
#include <cstdlib>

namespace DirectX
{
// Reads a table between two of its entries; value runs from 0 to 1.
inline float ReadTable(const float (&table)[256], float value)
{
    float place = value * 254.0f;
    std::uint32_t entry = std::min<std::uint32_t>(static_cast<std::uint32_t>(place), 254);
    float low = table[entry];
    return low + (place - static_cast<float>(entry)) * (table[entry + 1] - low);
}

// Turns sRGB channels into linear ones; the table is read at the square of each.
inline XMVECTOR DecodeByTable(FXMVECTOR v)
{
    XMFLOAT4 channel;
    XMStoreFloat4(&channel, v);
    channel.x = ReadTable(g_SRGBDecodeTable, channel.x * channel.x);
    channel.y = ReadTable(g_SRGBDecodeTable, channel.y * channel.y);
    channel.z = ReadTable(g_SRGBDecodeTable, channel.z * channel.z);
    channel.w = ReadTable(g_SRGBDecodeTable, channel.w * channel.w);
    return XMLoadFloat4(&channel);
}

// Turns linear channels into sRGB ones; the table is read at the square root of each.
inline XMVECTOR EncodeByTable(FXMVECTOR v)
{
    XMFLOAT4 channel;
    XMStoreFloat4(&channel, v);
    channel.x = ReadTable(g_SRGBEncodeTable, sqrtf(channel.x));
    channel.y = ReadTable(g_SRGBEncodeTable, sqrtf(channel.y));
    channel.z = ReadTable(g_SRGBEncodeTable, sqrtf(channel.z));
    channel.w = ReadTable(g_SRGBEncodeTable, sqrtf(channel.w));
    return XMLoadFloat4(&channel);
}

// Converts a row of loaded float vectors in place from the source format's range, channels and colour space to the target's.
// NOTE: original's copy is older than 8fe9c87 and the body differs from that revision: it has no depth or stencil branches,
// takes the sRGB flags from IsSRGB and clears them for SNORM formats where 8fe9c87 switches over the formats, reads the two
// curves from tables where 8fe9c87 calls DirectXMath, and searches a table of 73 rows, where 8fe9c87 has more.
void _ConvertScanline( XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags )
{
    if ( !pBuffer )
        return;

    // Determine conversion details about source and dest formats
    ConvertData key = { inFormat, 0 };
    const ConvertData* in = (const ConvertData*) bsearch_s( &key, g_ConvertTable, _countof(g_ConvertTable), sizeof(ConvertData),
                                                            _ConvertCompare, 0 );
    key.format = outFormat;
    const ConvertData* out = (const ConvertData*) bsearch_s( &key, g_ConvertTable, _countof(g_ConvertTable), sizeof(ConvertData),
                                                            _ConvertCompare, 0 );
    if ( !in || !out )
    {
        return;
    }

    // Handle SRGB filtering modes
    if ( IsSRGB( inFormat ) )
        flags |= TEX_FILTER_SRGB_IN;

    if ( IsSRGB( outFormat ) )
        flags |= TEX_FILTER_SRGB_OUT;

    if ( in->flags & CONVF_SNORM )
        flags &= ~TEX_FILTER_SRGB_IN;

    if ( out->flags & CONVF_SNORM )
        flags &= ~TEX_FILTER_SRGB_OUT;

    if ( (flags & (TEX_FILTER_SRGB_IN|TEX_FILTER_SRGB_OUT)) == (TEX_FILTER_SRGB_IN|TEX_FILTER_SRGB_OUT) )
    {
        flags &= ~(TEX_FILTER_SRGB_IN|TEX_FILTER_SRGB_OUT);
    }

    // sRGB input processing (sRGB -> Linear RGB)
    if ( flags & TEX_FILTER_SRGB_IN )
    {
        if ( (in->flags & CONVF_FLOAT) || (in->flags & CONVF_UNORM) )
        {
            XMVECTOR* ptr = pBuffer;
            for( std::size_t i=0; i < count; ++i )
            {
                XMVECTOR v = *ptr;
                XMVECTOR v1 = DecodeByTable( v );
                *ptr++ = XMVectorSelect( v, v1, g_XMSelect1110 );
            }
        }
    }

    // Handle conversion special cases
    std::uint32_t diffFlags = in->flags ^ out->flags;
    if ( diffFlags != 0)
    {
        if ( out->flags & CONVF_UNORM )
        {
            if ( in->flags & CONVF_SNORM )
            {
                // SNORM -> UNORM
                XMVECTOR* ptr = pBuffer;
                for( std::size_t i=0; i < count; ++i )
                {
                    XMVECTOR v = *ptr;
                    *ptr++ = XMVectorMultiplyAdd( v, g_XMOneHalf, g_XMOneHalf );
                }
            }
            else if ( in->flags & CONVF_FLOAT )
            {
                // FLOAT -> UNORM
                XMVECTOR* ptr = pBuffer;
                for( std::size_t i=0; i < count; ++i )
                {
                    XMVECTOR v = *ptr;
                    *ptr++ = XMVectorSaturate( v );
                }
            }
        }
        else if ( out->flags & CONVF_SNORM )
        {
            if ( in->flags & CONVF_UNORM )
            {
                // UNORM -> SNORM
                // NOTE: original does not make this constant const.
                static XMVECTORF32 two = { 2.0f, 2.0f, 2.0f, 2.0f };
                XMVECTOR* ptr = pBuffer;
                for( std::size_t i=0; i < count; ++i )
                {
                    XMVECTOR v = *ptr;
                    *ptr++ = XMVectorMultiplyAdd( v, two, g_XMNegativeOne );
                }
            }
            else if ( in->flags & CONVF_FLOAT )
            {
                // FLOAT -> SNORM
                XMVECTOR* ptr = pBuffer;
                for( std::size_t i=0; i < count; ++i )
                {
                    XMVECTOR v = *ptr;
                    *ptr++ = XMVectorClamp( v, g_XMNegativeOne, g_XMOne );
                }
            }
        }

        if ( ((out->flags & CONVF_RGBA_MASK) == CONVF_A) && !(in->flags & CONVF_A) )
        {
            // !CONVF_A -> A format
            XMVECTOR* ptr = pBuffer;
            for( std::size_t i=0; i < count; ++i )
            {
                XMVECTOR v = *ptr;
                *ptr++ = XMVectorSplatX( v );
            }
        }
        else if ( ((in->flags & CONVF_RGBA_MASK) == CONVF_A) && !(out->flags & CONVF_A) )
        {
            // A format -> !CONVF_A
            XMVECTOR* ptr = pBuffer;
            for( std::size_t i=0; i < count; ++i )
            {
                XMVECTOR v = *ptr;
                *ptr++ = XMVectorSplatW( v );
            }
        }
        else if ( ((in->flags & CONVF_RGB_MASK) == CONVF_R) && ((out->flags & CONVF_RGB_MASK) == (CONVF_R|CONVF_G|CONVF_B)) )
        {
            // R format -> RGB format
            XMVECTOR* ptr = pBuffer;
            for( std::size_t i=0; i < count; ++i )
            {
                XMVECTOR v = *ptr;
                XMVECTOR v1 = XMVectorSplatX( v );
                *ptr++ = XMVectorSelect( v, v1, g_XMSelect1110 );
            }
        }
    }

    // sRGB output processing (Linear RGB -> sRGB)
    if ( flags & TEX_FILTER_SRGB_OUT )
    {
        if ( (out->flags & CONVF_FLOAT) || (out->flags & CONVF_UNORM) )
        {
            XMVECTOR* ptr = pBuffer;
            for( std::size_t i=0; i < count; ++i )
            {
                XMVECTOR v = *ptr;
                XMVECTOR v1 = EncodeByTable( v );
                *ptr++ = XMVectorSelect( v, v1, g_XMSelect1110 );
            }
        }
    }
}
}  // namespace DirectX
