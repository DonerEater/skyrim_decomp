// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included FreeFunction_1020870.h, labelled there; the pinned image listing; similar bodies of the FNV sibling and the F3 sibling are only cited, and the siblings were not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp; debug checks are left out.
// Labels: v2
// CopyBytes, a_target, a_source, a_size: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_DetermineFormat, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00aa0000_od_ob1_variant.cpp:8368 resembles CopyBytes (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:48139 resembles CopyBytes (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1027540 DirectX::_DetermineFormat
// CI hash: 0x1027540 ?_DetermineFormat@DirectX@@YA?AW4DXGI_FORMAT@@AEBUGUID@1@IPEAU31@@Z
#include "FreeFunction_1027540.h"

#include <cstring>

namespace DirectX
{
// Copies a number of bytes.
// NOTE: original library calls memcpy itself; this wrapper is a guess about the version of the library in the game.
inline void CopyBytes( void* a_target, const void* a_source, std::size_t a_size )
{
    std::memcpy( a_target, a_source, a_size );
}

// Returns the DXGI format for a WIC pixel format; without a direct one, pConvert also gets the format to convert to first.
DXGI_FORMAT _DetermineFormat( const WICPixelFormatGUID& pixelFormat, std::uint32_t flags, WICPixelFormatGUID* pConvert )
{
    if ( pConvert )
        std::memset( pConvert, 0, sizeof(WICPixelFormatGUID) );

    DXGI_FORMAT format = LookUpFormat( pixelFormat );

    if ( format == DXGI_FORMAT_UNKNOWN )
    {
        for( std::size_t i=0; i < kWICConvertCount; ++i )
        {
            if ( std::memcmp( &g_WICConvert[i].source, &pixelFormat, sizeof(WICPixelFormatGUID) ) == 0 )
            {
                if ( pConvert )
                    CopyBytes( pConvert, &g_WICConvert[i].target, sizeof(WICPixelFormatGUID) );

                format = LookUpFormat( g_WICConvert[i].target );
                break;
            }
        }
    }

    // Handle special cases based on flags
    switch (format)
    {
    case DXGI_FORMAT_B8G8R8A8_UNORM:    // BGRA
    case DXGI_FORMAT_B8G8R8X8_UNORM:    // BGRX
        if ( flags & WIC_FLAGS_FORCE_RGB )
        {
            format = DXGI_FORMAT_R8G8B8A8_UNORM;
            if ( pConvert )
                CopyBytes( pConvert, &GUID_WICPixelFormat32bppRGBA, sizeof(WICPixelFormatGUID) );
        }
        break;

    case DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
        if ( flags & WIC_FLAGS_NO_X2_BIAS )
        {
            format = DXGI_FORMAT_R10G10B10A2_UNORM;
            if ( pConvert )
                CopyBytes( pConvert, &GUID_WICPixelFormat32bppRGBA1010102, sizeof(WICPixelFormatGUID) );
        }
        break;

    case DXGI_FORMAT_B5G5R5A1_UNORM:
    case DXGI_FORMAT_B5G6R5_UNORM:
        if ( flags & WIC_FLAGS_NO_16BPP )
        {
            format = DXGI_FORMAT_R8G8B8A8_UNORM;
            if ( pConvert )
                CopyBytes( pConvert, &GUID_WICPixelFormat32bppRGBA, sizeof(WICPixelFormatGUID) );
        }
        break;

    case DXGI_FORMAT_R1_UNORM:
        if ( !(flags & WIC_FLAGS_ALLOW_MONO ) )
        {
            // By default we want to promote a black & white to gresycale since R1 is not a generally supported D3D format
            format = DXGI_FORMAT_R8_UNORM;
            if ( pConvert )
                CopyBytes( pConvert, &GUID_WICPixelFormat8bppGray, sizeof(WICPixelFormatGUID) );
        }
    }

    return format;
}
}  // namespace DirectX
