// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included bscore/MemoryManager.h and FreeFunction_1020650.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexD3D11.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: CreateTexture, DirectXTex/DirectXTexD3D11.cpp at 8fe9c87, MIT
// 0x10299f0 DirectX::CreateTexture
// CI hash: 0x10299f0 ?CreateTexture@DirectX@@YAHPEAUID3D11Device@@PEBUImage@1@_KAEBUTexMetadata@1@PEAPEAUID3D11Resource@@@Z
#include "FreeFunction_10299f0.h"

#include "FreeFunction_1020650.h"
#include "../../bscore/MemoryManager.h"

#include <memory>

// The library's arrays come from the game's heap.
inline void* operator new[]( std::size_t a_size )
{
    return MemoryManager::Instance().Allocate( a_size, 0, false );
}

// Gives such an array back to the game's heap.
inline void operator delete[]( void* a_ptr )
{
    MemoryManager::Instance().Deallocate( a_ptr, false );
}

namespace DirectX
{
// Number of one picture within a texture. Hands the record to main's Function1020650, whose header names its own layout of it.
inline std::size_t ComputeIndex( const TexMetadata& metadata, std::size_t mip, std::size_t item, std::size_t slice )
{
    return Function1020650( reinterpret_cast<const Layout_1020650*>( &metadata ), mip, item, slice );
}

// Creates a texture resource of the dimension named in metadata, with the given pictures as its initial data.
HRESULT CreateTexture( ID3D11Device* pDevice, const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                       ID3D11Resource** ppResource )
{
    if ( !pDevice || !srcImages || !nimages || !ppResource )
        return E_INVALIDARG;

    if ( !metadata.mipLevels || !metadata.arraySize )
        return E_INVALIDARG;

    if ( (metadata.width > 0xFFFFFFFF) || (metadata.height > 0xFFFFFFFF)
         || (metadata.mipLevels > 0xFFFFFFFF) || (metadata.arraySize > 0xFFFFFFFF) )
        return E_INVALIDARG;

    std::unique_ptr<D3D11_SUBRESOURCE_DATA[]> initData( new D3D11_SUBRESOURCE_DATA[ metadata.mipLevels * metadata.arraySize ] );
    if ( !initData )
        return E_OUTOFMEMORY;

    // Fill out subresource array
    if ( IsVolumemap( metadata ) )
    {
        //--- Volume case -------------------------------------------------------------
        if ( !metadata.depth )
            return E_INVALIDARG;

        if ( metadata.depth > 0xFFFFFFFF )
            return E_INVALIDARG;

        if ( metadata.arraySize > 1 )
            // Direct3D 11 doesn't support arrays of 3D textures
            return HRESULT_FROM_WIN32( ERROR_NOT_SUPPORTED );

        std::size_t depth = metadata.depth;

        std::size_t idx = 0;
        for( std::size_t level = 0; level < metadata.mipLevels; ++level )
        {
            std::size_t index = ComputeIndex( metadata, level, 0, 0 );
            if ( index >= nimages )
                return E_FAIL;

            const Image& img = srcImages[ index ];

            if ( img.format != metadata.format )
                return E_FAIL;

            if ( !img.pixels )
                return E_POINTER;

            // Verify pixels in image 1 .. (depth-1) are exactly image->slicePitch apart
            // For 3D textures, this relies on all slices of the same miplevel being continous in memory
            // (this is how ScratchImage lays them out), which is why we just give the 0th slice to Direct3D 11
            const std::uint8_t* pSlice = img.pixels + img.slicePitch;
            for( std::size_t slice = 1; slice < depth; ++slice )
            {
                std::size_t tindex = ComputeIndex( metadata, level, 0, slice );
                if ( tindex >= nimages )
                    return E_FAIL;

                const Image& timg = srcImages[ tindex ];

                if ( !timg.pixels )
                    return E_POINTER;

                if ( timg.pixels != pSlice
                     || timg.format != metadata.format
                     || timg.rowPitch != img.rowPitch
                     || timg.slicePitch != img.slicePitch )
                    return E_FAIL;

                pSlice = timg.pixels + img.slicePitch;
            }

            initData[idx].pSysMem = img.pixels;
            initData[idx].SysMemPitch = static_cast<std::uint32_t>( img.rowPitch );
            initData[idx].SysMemSlicePitch = static_cast<std::uint32_t>( img.slicePitch );
            ++idx;

            if ( depth > 1 )
                depth >>= 1;
        }
    }
    else
    {
        //--- 1D or 2D texture case ---------------------------------------------------
        std::size_t idx = 0;
        for( std::size_t item = 0; item < metadata.arraySize; ++item )
        {
            for( std::size_t level = 0; level < metadata.mipLevels; ++level )
            {
                std::size_t index = ComputeIndex( metadata, level, item, 0 );
                if ( index >= nimages )
                    return E_FAIL;

                const Image& img = srcImages[ index ];

                if ( img.format != metadata.format )
                    return E_FAIL;

                if ( !img.pixels )
                    return E_POINTER;

                initData[idx].pSysMem = img.pixels;
                initData[idx].SysMemPitch = static_cast<std::uint32_t>( img.rowPitch );
                initData[idx].SysMemSlicePitch = static_cast<std::uint32_t>( img.slicePitch );
                ++idx;
            }
        }
    }

    // Create texture using static initialization data
    HRESULT hr = E_FAIL;

    switch ( metadata.dimension )
    {
    case TEX_DIMENSION_TEXTURE1D:
        {
            D3D11_TEXTURE1D_DESC desc;
            desc.Width = static_cast<UINT>( metadata.width );
            desc.MipLevels = static_cast<UINT>( metadata.mipLevels );
            desc.ArraySize = static_cast<UINT>( metadata.arraySize );
            desc.Format = metadata.format;
            desc.Usage = D3D11_USAGE_DEFAULT;
            desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            desc.CPUAccessFlags = 0;
            desc.MiscFlags = 0;

            hr = pDevice->CreateTexture1D( &desc, initData.get(), reinterpret_cast<ID3D11Texture1D**>(ppResource) );
        }
        break;

    case TEX_DIMENSION_TEXTURE2D:
        {
            D3D11_TEXTURE2D_DESC desc;
            desc.Width = static_cast<UINT>( metadata.width );
            desc.Height = static_cast<UINT>( metadata.height );
            desc.MipLevels = static_cast<UINT>( metadata.mipLevels );
            desc.ArraySize = static_cast<UINT>( metadata.arraySize );
            desc.Format = metadata.format;
            desc.SampleDesc.Count = 1;
            desc.SampleDesc.Quality = 0;
            desc.Usage = D3D11_USAGE_DEFAULT;
            desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            desc.CPUAccessFlags = 0;
            desc.MiscFlags = (metadata.miscFlags & TEX_MISC_TEXTURECUBE) ? D3D11_RESOURCE_MISC_TEXTURECUBE : 0;

            hr = pDevice->CreateTexture2D( &desc, initData.get(), reinterpret_cast<ID3D11Texture2D**>(ppResource) );
        }
        break;

    case TEX_DIMENSION_TEXTURE3D:
        {
            D3D11_TEXTURE3D_DESC desc;
            desc.Width = static_cast<UINT>( metadata.width );
            desc.Height = static_cast<UINT>( metadata.height );
            desc.Depth = static_cast<UINT>( metadata.depth );
            desc.MipLevels = static_cast<UINT>( metadata.mipLevels );
            desc.Format = metadata.format;
            desc.Usage = D3D11_USAGE_DEFAULT;
            desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
            desc.CPUAccessFlags = 0;
            desc.MiscFlags = 0;

            hr = pDevice->CreateTexture3D( &desc, initData.get(), reinterpret_cast<ID3D11Texture3D**>(ppResource) );
        }
        break;
    }

    return hr;
}
}  // namespace DirectX
