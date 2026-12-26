// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h and FreeFunction_1043e40.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/BC.h and DirectXTexCompress.cpp.
// Labels: v2
// DirectX, BC_ENCODE, D3DXEncodeBC1, D3DXEncodeBC2, D3DXEncodeBC3, D3DXEncodeBC4U, D3DXEncodeBC4S, D3DXEncodeBC5U, D3DXEncodeBC5S, D3DXEncodeBC6HU, D3DXEncodeBC7, pBC, pColor, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// BLOCK_LEN, _DetermineEncoderSettings, format, pfEncode, blocksize, _CompressBC, image, result, bcflags, alphaRef: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// partial, LoadBlock, FillBlock, block, rows, rowPitch, offset, source, row, column: GUESS(low)
// _LoadScanline, _ConvertScanline, pDestination, count, pSource, size, pBuffer, outFormat, inFormat: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// sbpp, pDest, pSrc, sptr, dptr, h, temp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// HRESULT, S_OK, E_FAIL, E_POINTER, ERROR_NOT_SUPPORTED_RESULT, DXGI_FORMAT, ID3D11Device: from unmapped/support/ID3D11Device.h, labelled there
// width, height, Image, pixels, BitsPerPixel, TEX_FILTER_DEFAULT: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// Function1043e40: GUESS(low) STANDIN; from unmapped/wrappers/FreeFunction_1043e40.h (included by the .cpp), labelled there
// XMVECTOR: GUESS(low); DirectXMath's names, spelled as its headers spell them, which the unit includes; the same holds for all names here that begin with XM or g_XM
#pragma once

#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// The library's helpers that turn rows of pixels into rows of four floats and back.
bool _LoadScanline(XMVECTOR* pDestination, std::size_t count, const void* pSource, std::size_t size, DXGI_FORMAT format);  // external: 0x102c9d0
void _ConvertScanline(XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags);  // external: 0x1030120

// Pixels along one side of a block.
constexpr std::size_t BLOCK_LEN = 4;

// Turns 16 colours into one block.
typedef void (*BC_ENCODE)(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);

void D3DXEncodeBC1(std::uint8_t* pBC, const XMVECTOR* pColor, float alphaRef, std::uint32_t flags);  // external: 0x1034590
void D3DXEncodeBC2(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x1034da0
void D3DXEncodeBC3(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x10351c0
void D3DXEncodeBC4U(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x1038dd0
void D3DXEncodeBC4S(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x1038ec0
void D3DXEncodeBC5U(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x1038fb0
void D3DXEncodeBC5S(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x1039160
// The tree has these two as member functions; they are declared free here, so that their address is a BC_ENCODE.
void D3DXEncodeBC6HU(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x1043e30
void D3DXEncodeBC7(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // external: 0x1043e50

HRESULT _CompressBC(const Image& image, const Image& result, std::uint32_t bcflags, float alphaRef, bool partial);  // compared: 0x1028500
}  // namespace DirectX
