// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; community headers through bscore/MemoryManager.h, labelled there; names from the included ID3D11Device.h and CheckedCopy10243c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexDDS.cpp and DirectXTexP.h.
// Labels: v2
// DirectX, _CopyImage, _FindLegacyFormat, _LegacyExpandScanline, _DetermineImageArray, _ExpandScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// CONVERSION_FLAGS, CONV_FLAGS_NONE, CONV_FLAGS_EXPAND, CONV_FLAGS_NOALPHA, CONV_FLAGS_SWIZZLE, CONV_FLAGS_PAL8, CONV_FLAGS_888, CONV_FLAGS_565, CONV_FLAGS_5551, CONV_FLAGS_4444, CONV_FLAGS_44, CONV_FLAGS_332, CONV_FLAGS_8332, CONV_FLAGS_A8P8, CONV_FLAGS_DX10: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pPixels, size, metadata, cpFlags, convFlags, pal8, image, nImages, pixelSize, pDestination, outSize, outFormat, pSource, inSize, inFormat, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TEXP_LEGACY_FORMAT, TEXP_LEGACY_UNKNOWN, TEXP_LEGACY_R8G8B8, TEXP_LEGACY_R3G3B2, TEXP_LEGACY_A8R3G3B2, TEXP_LEGACY_P8, TEXP_LEGACY_A8P8, TEXP_LEGACY_A4L4, TEXP_LEGACY_B4G4R4A4: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// t, t1, t2, t3, ta, sPtr, dPtr, icount, nimages: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _Expand332, _Expand4444: GUESS(low); own names, the steps in them are the library's
// operator delete[], a_mem: GUESS(low); the game's array delete, which gives the block back to its heap
// lformat, ocount, images, tflags, index, item, level, dpitch, spitch, pSrc, pDest, csize, slice, timages, d, h: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// MemoryManager, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// HRESULT, S_OK, E_FAIL, E_POINTER, DXGI_FORMAT, ID3D11Device: from unmapped/support/ID3D11Device.h, labelled there
// TexMetadata, height, depth, arraySize, mipLevels, format, dimension, Image, rowPitch, slicePitch, pixels, ScratchImage, GetImages, GetImageCount, IsCompressed, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, CP_FLAGS_24BPP, CP_FLAGS_16BPP, CP_FLAGS_8BPP, TEXP_SCANLINE_SETALPHA, TEXP_SCANLINE_LEGACY, _SetupImageArray, _CopyScanline, _SwizzleScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// CheckedCopy10243c0, Copy: GUESS(low) STANDIN; from unmapped/buffers/CheckedCopy10243c0.h (included by the .cpp), labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

// Gives an array made with new[] back to the game's heap.
inline void operator delete[](void* a_mem)
{
    MemoryManager::Instance().Deallocate(a_mem, false);
}

namespace DirectX
{
// The formats of the older Direct3D that need their rows expanded.
enum TEXP_LEGACY_FORMAT : int
{
    TEXP_LEGACY_UNKNOWN     = 0,
    TEXP_LEGACY_R8G8B8,
    TEXP_LEGACY_R3G3B2,
    TEXP_LEGACY_A8R3G3B2,
    TEXP_LEGACY_P8,
    TEXP_LEGACY_A8P8,
    TEXP_LEGACY_A4L4,
    TEXP_LEGACY_B4G4R4A4
};

// Widens the three colours of a 3:3:2 texel to eight bits each and puts them where R8G8B8A8 has them; the alpha byte stays
// zero.
inline std::uint32_t _Expand332(std::uint8_t t)
{
    std::uint32_t t1 = (t & 0xe0) | ((t & 0xe0) >> 3) | ((t & 0xc0) >> 6);
    std::uint32_t t2 = ((t & 0x1c) << 11) | ((t & 0x1c) << 8) | ((t & 0x18) << 5);
    std::uint32_t t3 = ((t & 0x03) << 22) | ((t & 0x03) << 20) | ((t & 0x03) << 18) | ((t & 0x03) << 16);

    return t1 | t2 | t3;
}

// Widens a 4:4:4:4 texel to eight bits for each colour and the alpha, as R8G8B8A8 has them; the flags can ask for a solid
// alpha.
inline std::uint32_t _Expand4444(std::uint16_t t, std::uint32_t flags)
{
    std::uint32_t t1 = ((t & 0x0f00) >> 4) | ((t & 0x0f00) >> 8);
    std::uint32_t t2 = ((t & 0x00f0) << 8) | ((t & 0x00f0) << 4);
    std::uint32_t t3 = ((t & 0x000f) << 20) | ((t & 0x000f) << 16);
    std::uint32_t ta = ( flags & TEXP_SCANLINE_SETALPHA ) ? 0xff000000 : (((t & 0xf000) << 16) | ((t & 0xf000) << 12));

    return t1 | t2 | t3 | ta;
}

// What has to be done to the pixels of a DDS file while they are read.
enum CONVERSION_FLAGS
{
    CONV_FLAGS_NONE     = 0x0,
    CONV_FLAGS_EXPAND   = 0x1,      // Conversion requires expanded pixel size
    CONV_FLAGS_NOALPHA  = 0x2,      // Conversion requires setting alpha to known value
    CONV_FLAGS_SWIZZLE  = 0x4,      // BGR/RGB order swizzling required
    CONV_FLAGS_PAL8     = 0x8,      // Has an 8-bit palette
    CONV_FLAGS_888      = 0x10,     // Source is an 8:8:8 (24bpp) format
    CONV_FLAGS_565      = 0x20,     // Source is a 5:6:5 (16bpp) format
    CONV_FLAGS_5551     = 0x40,     // Source is a 5:5:5:1 (16bpp) format
    CONV_FLAGS_4444     = 0x80,     // Source is a 4:4:4:4 (16bpp) format
    CONV_FLAGS_44       = 0x100,    // Source is a 4:4 (8bpp) format
    CONV_FLAGS_332      = 0x200,    // Source is a 3:3:2 (8bpp) format
    CONV_FLAGS_8332     = 0x400,    // Source is a 8:3:3:2 (16bpp) format
    CONV_FLAGS_A8P8     = 0x800,    // Has an 8-bit palette with an alpha channel
    CONV_FLAGS_DX10     = 0x10000,  // Has the 'DX10' extension header
};

void _DetermineImageArray(const TexMetadata& metadata, std::uint32_t cpFlags, std::size_t& nImages, std::size_t& pixelSize);  // external: 0x10219c0
bool _ExpandScanline(void* pDestination, std::size_t outSize, DXGI_FORMAT outFormat, const void* pSource, std::size_t inSize, DXGI_FORMAT inFormat, std::uint32_t flags);

bool _LegacyExpandScanline(void* pDestination, std::size_t outSize, DXGI_FORMAT outFormat, const void* pSource, std::size_t inSize, TEXP_LEGACY_FORMAT inFormat, const std::uint32_t* pal8, std::uint32_t flags);  // compared: 0x1023e40

HRESULT _CopyImage(const void* pPixels, std::size_t size, const TexMetadata& metadata, std::uint32_t cpFlags, std::uint32_t convFlags, const std::uint32_t* pal8, const ScratchImage& image);  // compared: 0x10233e0
}  // namespace DirectX
