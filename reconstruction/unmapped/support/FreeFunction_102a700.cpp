// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision and for the same function; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexD3D11.cpp; the function is file-local there and has external linkage here; debug checks and the part for another platform are left out.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_Capture, DirectXTex/DirectXTexD3D11.cpp at 8fe9c87, MIT
// 0x102a700 DirectX::_Capture
// CI hash: 0x102a700 ?_Capture@DirectX@@YAHPEAUID3D11DeviceContext@@PEAUID3D11Resource@@AEBUTexMetadata@1@AEBVScratchImage@1@@Z
#include "FreeFunction_102a700.h"

#include <algorithm>
#include <cstring>

namespace DirectX
{
// Maps every picture of the texture pSource, which must be readable, and copies its rows into result.
HRESULT _Capture( ID3D11DeviceContext* pContext, ID3D11Resource* pSource, const TexMetadata& metadata, const ScratchImage& result )
{
    if ( !pContext || !pSource || !result.GetPixels() )
        return E_POINTER;

    if ( metadata.IsVolumemap() )
    {
        //--- Volume texture ----------------------------------------------------------
        std::size_t height = metadata.height;
        std::size_t depth = metadata.depth;

        for( std::size_t level = 0; level < metadata.mipLevels; ++level )
        {
            std::uint32_t dindex = D3D11CalcSubresource( static_cast<std::uint32_t>( level ), 0, static_cast<std::uint32_t>( metadata.mipLevels ) );

            D3D11_MAPPED_SUBRESOURCE mapped;
            HRESULT hr = pContext->Map( pSource, dindex, D3D11_MAP_READ, 0, &mapped );
            if ( FAILED(hr) )
                return hr;

            auto pslice = reinterpret_cast<const std::uint8_t*>( mapped.pData );
            if ( !pslice )
            {
                pContext->Unmap( pSource, dindex );
                return E_POINTER;
            }

            // NOTE: original goes on without a test for zero rows, here and below; 8fe9c87 returns E_UNEXPECTED for them
            std::size_t lines = ComputeScanlines( metadata.format, height );

            for( std::size_t slice = 0; slice < depth; ++slice )
            {
                const Image* img = result.GetImage( level, 0, slice );
                if ( !img )
                {
                    pContext->Unmap( pSource, dindex );
                    return E_FAIL;
                }

                if ( !img->pixels )
                {
                    pContext->Unmap( pSource, dindex );
                    return E_POINTER;
                }

                const std::uint8_t* sptr = pslice;
                std::uint8_t* dptr = img->pixels;
                for( std::size_t h = 0; h < lines; ++h )
                {
                    std::size_t msize = std::min<std::size_t>( img->rowPitch, mapped.RowPitch );
                    memcpy_s( dptr, img->rowPitch, sptr, msize );
                    sptr += mapped.RowPitch;
                    dptr += img->rowPitch;
                }

                pslice += mapped.DepthPitch;
            }

            pContext->Unmap( pSource, dindex );

            if ( height > 1 )
                height >>= 1;
            if ( depth > 1 )
                depth >>= 1;
        }
    }
    else
    {
        //--- 1D or 2D texture --------------------------------------------------------
        for( std::size_t item = 0; item < metadata.arraySize; ++item )
        {
            std::size_t height = metadata.height;

            for( std::size_t level = 0; level < metadata.mipLevels; ++level )
            {
                std::uint32_t dindex = D3D11CalcSubresource( static_cast<std::uint32_t>( level ), static_cast<std::uint32_t>( item ), static_cast<std::uint32_t>( metadata.mipLevels ) );

                D3D11_MAPPED_SUBRESOURCE mapped;
                HRESULT hr = pContext->Map( pSource, dindex, D3D11_MAP_READ, 0, &mapped );
                if ( FAILED(hr) )
                    return hr;

                const Image* img = result.GetImage( level, item, 0 );
                if ( !img )
                {
                    pContext->Unmap( pSource, dindex );
                    return E_FAIL;
                }

                if ( !img->pixels )
                {
                    pContext->Unmap( pSource, dindex );
                    return E_POINTER;
                }

                std::size_t lines = ComputeScanlines( metadata.format, height );

                // NOTE: original does not test mapped.pData in this branch, and neither does 8fe9c87
                auto sptr = reinterpret_cast<const std::uint8_t*>( mapped.pData );
                std::uint8_t* dptr = img->pixels;
                for( std::size_t h = 0; h < lines; ++h )
                {
                    std::size_t msize = std::min<std::size_t>( img->rowPitch, mapped.RowPitch );
                    memcpy_s( dptr, img->rowPitch, sptr, msize );
                    sptr += mapped.RowPitch;
                    dptr += img->rowPitch;
                }

                pContext->Unmap( pSource, dindex );

                if ( height > 1 )
                    height >>= 1;
            }
        }
    }

    return S_OK;
}
}  // namespace DirectX
