// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; generated/crashlogger_pdb/types/GUID.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexP.h.
// Labels: v2
// DirectX, TEXP_SCANLINE_FLAGS, TEXP_SCANLINE_NONE, TEXP_SCANLINE_SETALPHA, TEXP_SCANLINE_LEGACY: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _CopyScanline, _SwizzleScanline, _LoadScanline, _ConvertToR32G32B32A32, _ConvertFromR32G32B32A32, Convert: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _ConvertUsingWIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _DXGIToWIC, _Convert: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT) STANDIN; named after the library's functions of 8fe9c87, declared with the fewer parameters of the game's versions
// ConvertWicToOther, ConvertOtherToWic, sourceKnown, targetKnown: GUESS(low); 8fe9c87 has neither function
// alpha, bcount, count, d, dPtr, dest, destImage, dst, ePtr, filter, flags, format, guid, h, hr, icount, image, img, inSize, index, mdata2, metadata, msize, nimages, outSize, pDest, pDestination, pSource, pSrc, pfGUID, ps8, result, s, sPtr, s_Scale, size, src, srcImage, srcImages, t, t1, t2, t3, ta, targetGUID, threshold, v, v0, v1: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// IsValid, IsCompressed, height, width, rowPitch, pixels, Release, Initialize2D, ScratchImage, Initialize, GetImages, GetImage, GetImageCount, IsTypeless, DXGI_FORMAT, TexMetadata, Image: from unmapped/support/ScratchImage.h, labelled there
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// GUID: CRASHLOGGER_PDB(59818@2026.10.24); reconstruction/generated/crashlogger_pdb/types/GUID.h
// _StoreScanline: from unmapped/support/FreeFunction_102e270.h (included by the .cpp), labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#define NDEBUG
#include <DirectXPackedVector.h>

#include "ScratchImage.h"
#include "../../generated/crashlogger_pdb/types/GUID.h"

namespace DirectX
{
bool _DXGIToWIC(DXGI_FORMAT format, GUID& guid);  // declared only
HRESULT _ConvertUsingWIC(const Image& srcImage, const GUID& pfGUID, const GUID& targetGUID, std::uint32_t filter, float threshold, const Image& destImage);  // declared only
HRESULT ConvertWicToOther(const Image& srcImage, const GUID& pfGUID, std::uint32_t filter, float threshold, const Image& destImage);  // declared only
HRESULT ConvertOtherToWic(const Image& srcImage, const GUID& targetGUID, std::uint32_t filter, float threshold, const Image& destImage);  // declared only
HRESULT _Convert(const Image& srcImage, std::uint32_t filter, const Image& destImage);  // declared only

// Options of the row copy helpers.
enum TEXP_SCANLINE_FLAGS
{
    TEXP_SCANLINE_NONE     = 0,
    TEXP_SCANLINE_SETALPHA = 0x1,
    TEXP_SCANLINE_LEGACY   = 0x2,
};

void _CopyScanline(void* pDestination, std::size_t outSize, const void* pSource, std::size_t inSize, DXGI_FORMAT format, std::uint32_t flags);  // compared: 0x102c1c0
void _SwizzleScanline(void* pDestination, std::size_t outSize, const void* pSource, std::size_t inSize, DXGI_FORMAT format, std::uint32_t flags);  // compared: 0x102c560
bool _LoadScanline(XMVECTOR* pDestination, std::size_t count, const void* pSource, std::size_t size, DXGI_FORMAT format);  // compared: 0x102c9d0
HRESULT _ConvertToR32G32B32A32(const Image& srcImage, ScratchImage& image);  // compared: 0x102fc40
HRESULT _ConvertFromR32G32B32A32(const Image& srcImage, const Image& destImage);
HRESULT _ConvertFromR32G32B32A32(const Image& srcImage, DXGI_FORMAT format, ScratchImage& image);  // compared: 0x102fe40

HRESULT Convert(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata, DXGI_FORMAT format, std::uint32_t filter, float threshold, ScratchImage& result);  // compared: 0x102be80
}  // namespace DirectX
