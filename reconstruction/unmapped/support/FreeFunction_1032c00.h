// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h and CheckedCopy1033d30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexMipmaps.cpp.
// Labels: v2
// DirectX, _Setup3DMips, _Generate3DMipsBoxFilter, g_boxScale, g_boxScale3D, AVERAGE4, AVERAGE8, res, p0, p1, p2, p3, p4, p5, p6, p7, baseImages, depth, levels, mipChain: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _LoadScanline, _StoreScanline, pDestination, count, pSource, size, format: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// hr, slice, slicea, sliceb, src, dest, pDest, pSrc, msize, target, urow0, urow1, vrow0, vrow1, urow2, urow3, vrow2, vrow3, level, srca, srcb, pSrc1, pSrc2, aRowPitch, bRowPitch, nheight, nwidth, x2, scanline, h, v, x, y: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// HRESULT, S_OK, E_FAIL, E_POINTER, E_INVALIDARG, E_OUTOFMEMORY, FAILED, DXGI_FORMAT, ID3D11Device, Release: from unmapped/support/ID3D11Device.h, labelled there
// width, height, Image, rowPitch, pixels, ScratchImage, Initialize3D, GetMetadata, GetImage, GetImages, ScopedAlignedArrayXMVECTOR, _aligned_malloc: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// CheckedCopy1033d30, Copy: GUESS(low) STANDIN; from unmapped/buffers/CheckedCopy1033d30.h (included by the .cpp), labelled there
// XMGLOBALCONST, XMVECTOR, XMVECTORF32, XMVectorAdd, XMVectorMultiply: GUESS(low); DirectXMath's names, spelled as its headers spell them, which the unit includes; the same holds for all names here that begin with XM or g_XM
#pragma once

#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>

namespace DirectX
{
// The library's helpers that turn rows of pixels into rows of four floats and back.
bool _LoadScanline(XMVECTOR* pDestination, std::size_t count, const void* pSource, std::size_t size, DXGI_FORMAT format);  // external: 0x102c9d0
bool _StoreScanline(void* pDestination, std::size_t size, DXGI_FORMAT format, const XMVECTOR* pSource, std::size_t count);  // external: 0x102e270

HRESULT _Setup3DMips(const Image* baseImages, std::size_t depth, std::size_t levels, ScratchImage& mipChain);  // compared: 0x1033ae0
HRESULT _Generate3DMipsBoxFilter(std::size_t depth, std::size_t levels, const ScratchImage& mipChain);  // compared: 0x1032c00
}  // namespace DirectX
