// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declaration adapted from DirectXTex/DirectXTexMisc.cpp.
// Labels: v2
// DirectX, _ComputeMSE, image1, image2, mse, mseV: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _LoadScanline, pDestination, count, pSource, size, format: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pSrc1, rowPitch1, pSrc2, rowPitch2, acc, ptr1, ptr2, v1, v2, _mseV, scanline, d, h, i, v: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// width, height, Image, rowPitch, pixels, ScopedAlignedArrayXMVECTOR, _aligned_malloc: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// HRESULT, S_OK, E_FAIL, E_POINTER, E_OUTOFMEMORY, DXGI_FORMAT: from unmapped/support/ID3D11Device.h, labelled there
// XMFLOAT4, XMStoreFloat4, XMVECTOR, XMVectorDivide, XMVectorMultiplyAdd, XMVectorReplicate, XMVectorSubtract, XMVectorZero: GUESS(low); DirectXMath's names, spelled as its headers spell them, which the unit includes; the same holds for all names here that begin with XM or g_XM
#pragma once

#include "TexMetadata.h"

namespace DirectX
{
// The library's helpers that turn rows of pixels into rows of four floats and back.
bool _LoadScanline(XMVECTOR* pDestination, std::size_t count, const void* pSource, std::size_t size, DXGI_FORMAT format);  // external: 0x102c9d0

HRESULT _ComputeMSE(const Image& image1, const Image& image2, float& mse, float* mseV);  // compared: 0x1029470
}  // namespace DirectX
