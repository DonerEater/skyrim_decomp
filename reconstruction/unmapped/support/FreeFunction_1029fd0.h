// Source exposure: mixed (community library source: DirectXTex, MIT, also through FreeFunction_1029e70.h, FreeFunction_10299f0.h and TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ComPtr.h and ID3D11Device.h, labelled there; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h; the graphics interface declarations are only what the code needs.
// Labels: v2
// CaptureTexture, _Capture, pDevice, pContext, pSource, metadata, result, resType, desc, pTexture, pStaging, pTemp, mdata, item, level, index: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GetDesc, pDesc, hr, ID3D11DeviceContext, CopyResource, pDstResource, pSrcResource, ResolveSubresource, DstSubresource, SrcSubresource, Format: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_RESOURCE_DIMENSION, D3D11_RESOURCE_DIMENSION_UNKNOWN, D3D11_RESOURCE_DIMENSION_TEXTURE1D, D3D11_RESOURCE_DIMENSION_TEXTURE2D, D3D11_RESOURCE_DIMENSION_TEXTURE3D, D3D11CalcSubresource, MipSlice, ArraySlice, MipLevels, D3D11_CPU_ACCESS_READ: GUESS(low) STANDIN; spelled as the platform headers spell them
// QueryInterface, AddRef, Release, GetDevice, GetPrivateData, SetPrivateData, SetPrivateDataInterface, VSSetConstantBuffers, PSSetShaderResources, PSSetShader, PSSetSamplers, VSSetShader, DrawIndexed, Draw, Map, Unmap, PSSetConstantBuffers, IASetInputLayout, IASetVertexBuffers, IASetIndexBuffer, DrawIndexedInstanced, DrawInstanced, GSSetConstantBuffers, GSSetShader, IASetPrimitiveTopology, VSSetShaderResources, VSSetSamplers, Begin, End, GetData, SetPredication, GSSetShaderResources, GSSetSamplers, OMSetRenderTargets, OMSetRenderTargetsAndUnorderedAccessViews, OMSetBlendState, OMSetDepthStencilState, SOSetTargets, DrawAuto, DrawIndexedInstancedIndirect, DrawInstancedIndirect, Dispatch, DispatchIndirect, RSSetState, RSSetViewports, RSSetScissorRects, CopySubresourceRegion, UpdateSubresource, CopyStructureCount, ClearRenderTargetView, ClearUnorderedAccessViewUint, ClearUnorderedAccessViewFloat, ClearDepthStencilView, GenerateMips, SetResourceMinLOD, GetResourceMinLOD, SetEvictionPriority, GetEvictionPriority: GUESS(low) STANDIN; spelled as the platform headers spell them
// ID3D11Resource, GetType, ArraySize: GUESS(low) STANDIN; from unmapped/support/FreeFunction_1029e70.h, labelled there
// DirectX, TexMetadata, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, ScratchImage, Initialize, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_TEXTURECUBE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// ComPtr, Get, GetAddressOf: from unmapped/support/ComPtr.h, labelled there
// D3D11_USAGE_STAGING, D3D11_RESOURCE_MISC_TEXTURECUBE, Count, Quality, SampleDesc, D3D11_TEXTURE1D_DESC, D3D11_TEXTURE2D_DESC, D3D11_TEXTURE3D_DESC, Width, Height, Depth, Usage, BindFlags, CPUAccessFlags, MiscFlags: GUESS(low) STANDIN; from unmapped/support/FreeFunction_10299f0.h, labelled there
// HRESULT, UINT, S_OK, E_FAIL, E_INVALIDARG, FAILED, DXGI_FORMAT, ID3D11Device, CreateTexture1D, CreateTexture2D, CreateTexture3D, ID3D11Texture1D, ID3D11Texture2D, ID3D11Texture3D: from unmapped/support/ID3D11Device.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_7_o2.cpp:1240 resembles D3D11CalcSubresource (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The same public names stand in ID3D11Device_101ee90.h, whose text is from CommonLibSSE-NG and labelled so; here they are stand-ins of ours.
#pragma once

#include "FreeFunction_1029e70.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

constexpr UINT D3D11_CPU_ACCESS_READ = 0x20000;

enum D3D11_RESOURCE_DIMENSION : int
{
    D3D11_RESOURCE_DIMENSION_UNKNOWN   = 0,
    D3D11_RESOURCE_DIMENSION_TEXTURE1D = 2,
    D3D11_RESOURCE_DIMENSION_TEXTURE2D = 3,
    D3D11_RESOURCE_DIMENSION_TEXTURE3D = 4,
};

// Number of a subresource within a texture.
inline UINT D3D11CalcSubresource(UINT MipSlice, UINT ArraySlice, UINT MipLevels)
{
    return MipSlice + ArraySlice * MipLevels;
}

struct __declspec(uuid("f8fb5c27-c6b3-4f75-a4c8-439af2ef564c")) ID3D11Texture1D : ID3D11Resource
{
    virtual void SetEvictionPriority() = 0;
    virtual void GetEvictionPriority() = 0;
    virtual void GetDesc(D3D11_TEXTURE1D_DESC* pDesc) = 0;
};

struct __declspec(uuid("6f15aaf2-d208-4e89-9ab4-489535d34f9c")) ID3D11Texture2D : ID3D11Resource
{
    virtual void SetEvictionPriority() = 0;
    virtual void GetEvictionPriority() = 0;
    virtual void GetDesc(D3D11_TEXTURE2D_DESC* pDesc) = 0;
};

struct __declspec(uuid("037e866e-f56d-4357-a8af-9dabbe6e250e")) ID3D11Texture3D : ID3D11Resource
{
    virtual void SetEvictionPriority() = 0;
    virtual void GetEvictionPriority() = 0;
    virtual void GetDesc(D3D11_TEXTURE3D_DESC* pDesc) = 0;
};

// The device context, up to the last function this code calls. A function declared without parameters keeps the place of the platform's function of that name; its parameters are written out only where the call needs them.
struct ID3D11DeviceContext
{
    virtual void QueryInterface() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    virtual void GetDevice() = 0;
    virtual void GetPrivateData() = 0;
    virtual void SetPrivateData() = 0;
    virtual void SetPrivateDataInterface() = 0;
    virtual void VSSetConstantBuffers() = 0;
    virtual void PSSetShaderResources() = 0;
    virtual void PSSetShader() = 0;
    virtual void PSSetSamplers() = 0;
    virtual void VSSetShader() = 0;
    virtual void DrawIndexed() = 0;
    virtual void Draw() = 0;
    virtual void Map() = 0;
    virtual void Unmap() = 0;
    virtual void PSSetConstantBuffers() = 0;
    virtual void IASetInputLayout() = 0;
    virtual void IASetVertexBuffers() = 0;
    virtual void IASetIndexBuffer() = 0;
    virtual void DrawIndexedInstanced() = 0;
    virtual void DrawInstanced() = 0;
    virtual void GSSetConstantBuffers() = 0;
    virtual void GSSetShader() = 0;
    virtual void IASetPrimitiveTopology() = 0;
    virtual void VSSetShaderResources() = 0;
    virtual void VSSetSamplers() = 0;
    virtual void Begin() = 0;
    virtual void End() = 0;
    virtual void GetData() = 0;
    virtual void SetPredication() = 0;
    virtual void GSSetShaderResources() = 0;
    virtual void GSSetSamplers() = 0;
    virtual void OMSetRenderTargets() = 0;
    virtual void OMSetRenderTargetsAndUnorderedAccessViews() = 0;
    virtual void OMSetBlendState() = 0;
    virtual void OMSetDepthStencilState() = 0;
    virtual void SOSetTargets() = 0;
    virtual void DrawAuto() = 0;
    virtual void DrawIndexedInstancedIndirect() = 0;
    virtual void DrawInstancedIndirect() = 0;
    virtual void Dispatch() = 0;
    virtual void DispatchIndirect() = 0;
    virtual void RSSetState() = 0;
    virtual void RSSetViewports() = 0;
    virtual void RSSetScissorRects() = 0;
    virtual void CopySubresourceRegion() = 0;
    virtual void CopyResource(ID3D11Resource* pDstResource, ID3D11Resource* pSrcResource) = 0;
    virtual void UpdateSubresource() = 0;
    virtual void CopyStructureCount() = 0;
    virtual void ClearRenderTargetView() = 0;
    virtual void ClearUnorderedAccessViewUint() = 0;
    virtual void ClearUnorderedAccessViewFloat() = 0;
    virtual void ClearDepthStencilView() = 0;
    virtual void GenerateMips() = 0;
    virtual void SetResourceMinLOD() = 0;
    virtual void GetResourceMinLOD() = 0;
    virtual void ResolveSubresource(ID3D11Resource* pDstResource, UINT DstSubresource, ID3D11Resource* pSrcResource, UINT SrcSubresource, DXGI_FORMAT Format) = 0;
};

namespace DirectX
{
HRESULT _Capture(ID3D11DeviceContext* pContext, ID3D11Resource* pSource, const TexMetadata& metadata, const ScratchImage& result);  // external: 0x102a700
HRESULT CaptureTexture(ID3D11Device* pDevice, ID3D11DeviceContext* pContext, ID3D11Resource* pSource, ScratchImage& result);  // compared: 0x1029fd0
}  // namespace DirectX
