// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, FreeFunction_1043dd0.h, FreeFunction_1038b70.h, FreeFunction_1038be0.h, Owner1038c50_1038c50.h and Owner1043df0_1043df0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/BC.h and DirectXTexCompress.cpp.
// Labels: v2
// DirectX, BC_DECODE, D3DXDecodeBC1, D3DXDecodeBC2, D3DXDecodeBC3, D3DXDecodeBC5S, D3DXDecodeBC7, pColor, pBC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// BLOCK_LEN, _DecompressBC, cImage, result: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// IsBlockSide, side, StoreBlock, rows, image, rowPitch, format, block, offset: GUESS(low)
// _StoreScanline, _ConvertScanline, pDestination, size, pSource, count, pBuffer, outFormat, inFormat, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// dbpp, pDest, cformat, pfDecode, pSrc, sptr, dptr, h, sbpp, temp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// HRESULT, S_OK, E_FAIL, E_POINTER, E_INVALIDARG, ERROR_NOT_SUPPORTED_RESULT, DXGI_FORMAT, ID3D11Device: from unmapped/support/ID3D11Device.h, labelled there
// width, height, Image, pixels, BitsPerPixel: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// Function1043dd0: GUESS(low) STANDIN; from unmapped/wrappers/FreeFunction_1043dd0.h (included by the .cpp), labelled there
// Function1038b70: GUESS(low); from unmapped/support/FreeFunction_1038b70.h (included by the .cpp), labelled there
// Function1038be0: GUESS(low); from unmapped/support/FreeFunction_1038be0.h (included by the .cpp), labelled there
// Owner1038c50, Owner1038c50::Decode: GUESS(low); from unmapped/support/Owner1038c50_1038c50.h (included by the .cpp), labelled there
// Owner1043df0, Owner1043df0::Function1043df0: GUESS(low); from unmapped/support/Owner1043df0_1043df0.h (included by the .cpp), labelled there
// XMVECTOR: GUESS(low); DirectXMath's names, spelled as its headers spell them, which the unit includes; the same holds for all names here that begin with XM or g_XM
#pragma once

#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// The library's helpers that turn rows of pixels into rows of four floats and back.
bool _StoreScanline(void* pDestination, std::size_t size, DXGI_FORMAT format, const XMVECTOR* pSource, std::size_t count);  // external: 0x102e270
void _ConvertScanline(XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags);  // external: 0x1030120

// Pixels along one side of a block.
constexpr std::size_t BLOCK_LEN = 4;

// Turns one block into 16 colours.
typedef void (*BC_DECODE)(XMVECTOR* pColor, const std::uint8_t* pBC);

void D3DXDecodeBC1(XMVECTOR* pColor, const std::uint8_t* pBC);  // external: 0x1033de0
void D3DXDecodeBC2(XMVECTOR* pColor, const std::uint8_t* pBC);  // external: 0x1033df0
void D3DXDecodeBC3(XMVECTOR* pColor, const std::uint8_t* pBC);  // external: 0x1034120
void D3DXDecodeBC5S(XMVECTOR* pColor, const std::uint8_t* pBC);  // external: 0x1038d10
// The tree has this one as a member function; it is declared free here, so that its address is a BC_DECODE.
void D3DXDecodeBC7(XMVECTOR* pColor, const std::uint8_t* pBC);  // external: 0x1043e10

HRESULT _DecompressBC(const Image& cImage, const Image& result);  // compared: 0x1028970
}  // namespace DirectX
