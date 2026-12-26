// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; community declarations of CommonLibSSE-NG at b93280e, MIT, as main has them for another function; momusdigital/f4_decomp@ac7151ed read to find the library revision and for the same function; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declaration adapted from DirectXTex/DirectXTexD3D11.cpp; the outline of the device context follows main's bsshader/Renderer_100c560.h, with member names as CommonLibSSE-NG declares them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_7_o2.cpp:1240 resembles D3D11CalcSubresource, the Windows API's own one-line helper (that file was not opened while drafting; nothing was adapted from it)
// Labels: v2
// DirectX, _Capture, pContext, pSource, metadata, result: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// ID3D11Resource, ID3D11DeviceContext, D3D11_MAPPED_SUBRESOURCE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Map, Unmap, a_resource, a_mapType, a_mapFlags, a_mappedResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pData, RowPitch, DepthPitch, MipSlice, ArraySlice, MipLevels: GUESS(low) STANDIN; Windows SDK names of D3D11_MAPPED_SUBRESOURCE and D3D11CalcSubresource
// D3D11_MAP_READ, D3D11CalcSubresource: Windows API names; the one-line body is the documented formula, written by hand
// UnknownSlot0, UnknownSlot1, UnknownSlot2, UnknownSlot3, UnknownSlot4, UnknownSlot5, UnknownSlot6, UnknownSlot7, UnknownSlot8, UnknownSlot9, UnknownSlot10, UnknownSlot11, UnknownSlot12, UnknownSlot13, a_subresource: GUESS(low); as main's bsshader/Renderer_100c560.h has them
// depth, dindex, dptr, h, height, hr, img, item, level, lines, mapped, msize, pslice, slice, sptr: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// ComputeScanlines, arraySize, format, mipLevels, IsVolumemap, rowPitch, pixels, ScratchImage, GetImage, GetPixels, TexMetadata, Image: from unmapped/support/ScratchImage.h, labelled there
#pragma once

#include "ScratchImage.h"

#include <cstdint>

struct ID3D11Resource;

// Where the pixels of a mapped texture lie and how far apart its rows and slices are.
struct D3D11_MAPPED_SUBRESOURCE
{
    void*         pData;       // 00
    std::uint32_t RowPitch;    // 08
    std::uint32_t DepthPitch;  // 0C
};
static_assert(sizeof(D3D11_MAPPED_SUBRESOURCE) == 0x10, "D3D11_MAPPED_SUBRESOURCE size");

// The device context, declared up to the last function that is used here.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual HRESULT Map(ID3D11Resource* a_resource, std::uint32_t a_subresource, std::uint32_t a_mapType,
                        std::uint32_t a_mapFlags, D3D11_MAPPED_SUBRESOURCE* a_mappedResource) = 0;  // 0E
    virtual void Unmap(ID3D11Resource* a_resource, std::uint32_t a_subresource) = 0;  // 0F
};

// How a texture is mapped: only to read it.
constexpr std::uint32_t D3D11_MAP_READ = 1;

// Returns the number of a picture among all those of a texture.
inline std::uint32_t D3D11CalcSubresource( std::uint32_t MipSlice, std::uint32_t ArraySlice, std::uint32_t MipLevels )
{
    return MipSlice + ArraySlice * MipLevels;
}

namespace DirectX
{
HRESULT _Capture(ID3D11DeviceContext* pContext, ID3D11Resource* pSource, const TexMetadata& metadata, const ScratchImage& result);  // compared: 0x102a700
}  // namespace DirectX
