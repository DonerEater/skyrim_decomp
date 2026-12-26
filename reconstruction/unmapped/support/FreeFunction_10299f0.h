// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, MemoryManager.h and FreeFunction_1020650.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h; the graphics interface declarations are only what the code needs.
// Labels: v2
// CreateTexture, pDevice, srcImages, nimages, metadata, ppResource: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// mip, item, slice, IsVolumemap: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); members of TexMetadata upstream, which TexMetadata.h does not declare
// ComputeIndex: GUESS(low); our free helper with the name of the library's member, its body is ours
// initData, idx, level, index, img, pSlice, depth, tindex, timg, desc: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// a_size, a_ptr: GUESS(low)
// hr: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_USAGE, D3D11_USAGE_DEFAULT, D3D11_USAGE_STAGING, D3D11_BIND_SHADER_RESOURCE, D3D11_RESOURCE_MISC_TEXTURECUBE: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_SUBRESOURCE_DATA, pSysMem, SysMemPitch, SysMemSlicePitch, DXGI_SAMPLE_DESC, Count, Quality, SampleDesc, D3D11_TEXTURE1D_DESC, D3D11_TEXTURE2D_DESC, D3D11_TEXTURE3D_DESC, Width, Height, Depth, MipLevels, ArraySize, Format, Usage, BindFlags, CPUAccessFlags, MiscFlags: GUESS(low) STANDIN; spelled as the platform headers spell them
// HRESULT, UINT, E_FAIL, E_POINTER, E_INVALIDARG, E_OUTOFMEMORY, ERROR_NOT_SUPPORTED, HRESULT_FROM_WIN32, DXGI_FORMAT, ID3D11Device, CreateTexture1D, CreateTexture2D, CreateTexture3D, ID3D11Resource, ID3D11Texture1D, ID3D11Texture2D, ID3D11Texture3D: from unmapped/support/ID3D11Device.h, labelled there
// DirectX, TexMetadata, width, height, arraySize, mipLevels, miscFlags, format, dimension, Image, rowPitch, slicePitch, pixels, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_TEXTURECUBE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// MemoryManager, Allocate, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// Function1020650, Layout_1020650: GUESS(low); from unmapped/support/FreeFunction_1020650.h (included by the .cpp), labelled there
// The same public names stand in ID3D11Device_101ee90.h, whose text is from CommonLibSSE-NG and labelled so; here they are stand-ins of ours.
#pragma once

#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

constexpr UINT D3D11_BIND_SHADER_RESOURCE = 0x8;
constexpr UINT D3D11_RESOURCE_MISC_TEXTURECUBE = 0x4;

enum D3D11_USAGE
{
    D3D11_USAGE_DEFAULT = 0,
    D3D11_USAGE_STAGING = 3,
};

// First content of one picture of a texture.
struct D3D11_SUBRESOURCE_DATA
{
    const void* pSysMem;           // 00
    UINT        SysMemPitch;       // 08
    UINT        SysMemSlicePitch;  // 0C
};

struct DXGI_SAMPLE_DESC
{
    UINT Count;    // 00
    UINT Quality;  // 04
};

// Description of a 1-dimensional texture.
struct D3D11_TEXTURE1D_DESC
{
    UINT        Width;           // 00
    UINT        MipLevels;       // 04
    UINT        ArraySize;       // 08
    DXGI_FORMAT Format;          // 0C
    D3D11_USAGE Usage;           // 10
    UINT        BindFlags;       // 14
    UINT        CPUAccessFlags;  // 18
    UINT        MiscFlags;       // 1C
};

// Description of a 2-dimensional texture.
struct D3D11_TEXTURE2D_DESC
{
    UINT             Width;           // 00
    UINT             Height;          // 04
    UINT             MipLevels;       // 08
    UINT             ArraySize;       // 0C
    DXGI_FORMAT      Format;          // 10
    DXGI_SAMPLE_DESC SampleDesc;      // 14
    D3D11_USAGE      Usage;           // 1C
    UINT             BindFlags;       // 20
    UINT             CPUAccessFlags;  // 24
    UINT             MiscFlags;       // 28
};

// Description of a 3-dimensional texture.
struct D3D11_TEXTURE3D_DESC
{
    UINT        Width;           // 00
    UINT        Height;          // 04
    UINT        Depth;           // 08
    UINT        MipLevels;       // 0C
    DXGI_FORMAT Format;          // 10
    D3D11_USAGE Usage;           // 14
    UINT        BindFlags;       // 18
    UINT        CPUAccessFlags;  // 1C
    UINT        MiscFlags;       // 20
};

namespace DirectX
{
// Tells whether a texture is a volume.
inline bool IsVolumemap(const TexMetadata& metadata)
{
    return metadata.dimension == TEX_DIMENSION_TEXTURE3D;
}

HRESULT CreateTexture(ID3D11Device* pDevice, const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
    ID3D11Resource** ppResource);  // compared: 0x10299f0
}  // namespace DirectX
