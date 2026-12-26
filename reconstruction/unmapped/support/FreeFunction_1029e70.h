// Source exposure: mixed (community library source: DirectXTex, MIT, also through FreeFunction_10299f0.h and TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ComPtr.h and ID3D11Device.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h; the graphics interface declarations are only what the code needs.
// Labels: v2
// DirectX::CreateShaderResourceView, pDevice, srcImages, nimages, metadata, ppSRV, resource, SRVDesc, GetDevice: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// hr, ID3D11Resource, QueryInterface, Release, GetType, riid, ppvObject, pResourceDimension, _GUID, D3D11_RESOURCE_DIMENSION, D3D_SRV_DIMENSION, D3D_SRV_DIMENSION_TEXTURE1D, D3D_SRV_DIMENSION_TEXTURE1DARRAY, D3D_SRV_DIMENSION_TEXTURE2D, D3D_SRV_DIMENSION_TEXTURE2DARRAY: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D_SRV_DIMENSION_TEXTURE3D, D3D_SRV_DIMENSION_TEXTURECUBE, D3D_SRV_DIMENSION_TEXTURECUBEARRAY, ViewDimension, MostDetailedMip, FirstArraySlice, D3D11_SHADER_RESOURCE_VIEW_DESC, Format, MipLevels, ArraySize, First2DArrayFace, NumCubes, Texture1D, Texture2D, Texture3D, TextureCube, Texture1DArray, Texture2DArray, TextureCubeArray: GUESS(low) STANDIN; spelled as the platform headers spell them
// ComPtr, Get, GetAddressOf: from unmapped/support/ComPtr.h, labelled there
// CreateTexture: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/FreeFunction_10299f0.h, labelled there
// HRESULT, UINT, S_OK, E_FAIL, E_INVALIDARG, FAILED, DXGI_FORMAT, ID3D11Device, AddRef, GetPrivateData, SetPrivateData, SetPrivateDataInterface, ID3D11ShaderResourceView: from unmapped/support/ID3D11Device.h, labelled there
// DirectX, TexMetadata, arraySize, mipLevels, miscFlags, format, dimension, Image, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_TEXTURECUBE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
#pragma once

#include "ComPtr.h"
#include "FreeFunction_10299f0.h"
#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

enum D3D_SRV_DIMENSION
{
    D3D_SRV_DIMENSION_TEXTURE1D        = 2,
    D3D_SRV_DIMENSION_TEXTURE1DARRAY   = 3,
    D3D_SRV_DIMENSION_TEXTURE2D        = 4,
    D3D_SRV_DIMENSION_TEXTURE2DARRAY   = 5,
    D3D_SRV_DIMENSION_TEXTURE3D        = 8,
    D3D_SRV_DIMENSION_TEXTURECUBE      = 9,
    D3D_SRV_DIMENSION_TEXTURECUBEARRAY = 10,
};

// How a shader sees a texture.
struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    DXGI_FORMAT       Format;         // 00
    D3D_SRV_DIMENSION ViewDimension;  // 04
    union
    {
        struct { UINT MostDetailedMip; UINT MipLevels; } Texture1D, Texture2D, Texture3D, TextureCube;  // 08
        struct { UINT MostDetailedMip; UINT MipLevels; UINT FirstArraySlice; UINT ArraySize; } Texture1DArray, Texture2DArray;  // 08
        struct { UINT MostDetailedMip; UINT MipLevels; UINT First2DArrayFace; UINT NumCubes; } TextureCubeArray;  // 08
    };
};

struct _GUID;
enum D3D11_RESOURCE_DIMENSION : int;

// Any resource of the graphics device. A function declared without parameters keeps the place of the platform's function of that name; its parameters are written out only where the call needs them.
struct ID3D11Resource
{
    virtual HRESULT QueryInterface(const _GUID& riid, void** ppvObject) = 0;
    virtual void AddRef() = 0;
    virtual std::uint32_t Release() = 0;
    virtual void GetDevice() = 0;
    virtual void GetPrivateData() = 0;
    virtual void SetPrivateData() = 0;
    virtual void SetPrivateDataInterface() = 0;
    virtual void GetType(D3D11_RESOURCE_DIMENSION* pResourceDimension) = 0;
};

namespace DirectX
{
HRESULT CreateShaderResourceView(ID3D11Device* pDevice, const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
    ID3D11ShaderResourceView** ppSRV);  // compared: 0x1029e70
}  // namespace DirectX
