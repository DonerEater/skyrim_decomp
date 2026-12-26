// Source exposure: mixed (community library source: DirectXTex, MIT, also through FreeFunction_10233e0.h, TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; community headers through bscore/MemoryManager.h, labelled there; names from the included ID3D11Device.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h, DirectXTexDDS.cpp and DDS.h.
// Labels: v2
// DirectX, LoadFromDDSFile, DDS_PIXELFORMAT, DDS_HEADER, DDS_HEADER_DXT10, DDS_RESOURCE_DIMENSION, DDS_RESOURCE_MISC_FLAG, LegacyDDS, g_LegacyDDSMap: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_MAGIC, DDS_FOURCC, DDS_PAL8, DDS_HEADER_FLAGS_VOLUME, DDS_HEIGHT, DDS_CUBEMAP, DDS_CUBEMAP_ALLFACES, DDS_DIMENSION_TEXTURE1D, DDS_DIMENSION_TEXTURE2D, DDS_DIMENSION_TEXTURE3D, DDS_RESOURCE_MISC_TEXTURECUBE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// dwSize, dwFlags, dwFourCC, dwRGBBitCount, dwRBitMask, dwGBitMask, dwBBitMask, dwABitMask, dwHeight, dwWidth, dwPitchOrLinearSize, dwDepth, dwMipMapCount, dwReserved1, ddspf, dwCaps, dwCaps2, dwCaps3, dwCaps4, dwReserved2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// dxgiFormat, resourceDimension, miscFlag, arraySize, miscFlags2, format, convFlags, ddpf, szFile, flags, metadata, image: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// MAP_ENTRIES: GUESS(low); the number of entries in the legacy table
// ch0, ch1, ch2, ch3: GUESS(low)
// MAKEFOURCC: GUESS(low) STANDIN; spelled as the platform headers spell it
// pSource, size, MAP_SIZE, index, entry, cflags, dwMagicNumber, pHeader, d3d10ext, images, tflags, img, pPixels, fileSize, fileInfo, MAX_HEADER_SIZE, bytesRead, mdata, offset, filePos, pal8, remaining, hFile, temp, h, header, hr, i: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _CopyImage, CONV_FLAGS_EXPAND, CONV_FLAGS_NOALPHA, CONV_FLAGS_SWIZZLE, CONV_FLAGS_PAL8, CONV_FLAGS_DX10: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/FreeFunction_10233e0.h, labelled there
// TexMetadata, width, height, depth, mipLevels, miscFlags, dimension, Image, rowPitch, pixels, ScratchImage, Initialize, Release, GetMetadata, GetImages, GetImageCount, GetPixels, GetPixelsSize, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_TEXTURECUBE, CP_FLAGS_NONE, CP_FLAGS_LEGACY_DWORD, DDS_FLAGS_LEGACY_DWORD, DDS_FLAGS_NO_LEGACY_EXPANSION, DDS_FLAGS_NO_R10B10G10A2_FIXUP, DDS_FLAGS_FORCE_RGB, DDS_FLAGS_NO_16BPP, TEXP_SCANLINE_SETALPHA, TEXP_SCANLINE_LEGACY, _CopyScanline, _SwizzleScanline, ScopedHandle, safe_handle: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// HRESULT, S_OK, E_FAIL, E_POINTER, E_INVALIDARG, E_OUTOFMEMORY, ERROR_INVALID_DATA, ERROR_NOT_SUPPORTED, ERROR_FILE_TOO_LARGE, HRESULT_FROM_WIN32, FAILED, DXGI_FORMAT, LPCWSTR, LARGE_INTEGER, LowPart, HighPart, FILE_STANDARD_INFO, EndOfFile, CreateFileW, GetFileInformationByHandleEx, ReadFile, SetFilePointerEx, GetLastError, GENERIC_READ, FILE_SHARE_READ, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, FILE_BEGIN, FileStandardInfo: from unmapped/support/ID3D11Device.h, labelled there
#pragma once

#include "FreeFunction_10233e0.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

// Makes the four-character code of a DDS file.
constexpr std::uint32_t MAKEFOURCC(std::uint8_t ch0, std::uint8_t ch1, std::uint8_t ch2, std::uint8_t ch3)
{
    return ch0 | (ch1 << 8) | (ch2 << 16) | (static_cast<std::uint32_t>(ch3) << 24);
}

namespace DirectX
{
struct DDS_PIXELFORMAT
{
    std::uint32_t    dwSize;
    std::uint32_t    dwFlags;
    std::uint32_t    dwFourCC;
    std::uint32_t    dwRGBBitCount;
    std::uint32_t    dwRBitMask;
    std::uint32_t    dwGBitMask;
    std::uint32_t    dwBBitMask;
    std::uint32_t    dwABitMask;
};

struct DDS_HEADER
{
    std::uint32_t    dwSize;
    std::uint32_t    dwFlags;
    std::uint32_t    dwHeight;
    std::uint32_t    dwWidth;
    std::uint32_t    dwPitchOrLinearSize;
    std::uint32_t    dwDepth; // only if DDS_HEADER_FLAGS_VOLUME is set in dwFlags
    std::uint32_t    dwMipMapCount;
    std::uint32_t    dwReserved1[11];
    DDS_PIXELFORMAT ddspf;
    std::uint32_t    dwCaps;
    std::uint32_t    dwCaps2;
    std::uint32_t    dwCaps3;
    std::uint32_t    dwCaps4;
    std::uint32_t    dwReserved2;
};

struct DDS_HEADER_DXT10
{
    DXGI_FORMAT dxgiFormat;
    std::uint32_t    resourceDimension;
    std::uint32_t    miscFlag; // see DDS_RESOURCE_MISC_FLAG
    std::uint32_t    arraySize;
    std::uint32_t    miscFlags2; // see DDS_MISC_FLAGS2
};

constexpr std::uint32_t DDS_MAGIC = 0x20534444;
constexpr std::uint32_t DDS_FOURCC = 0x00000004;
constexpr std::uint32_t DDS_PAL8 = 0x00000020;
constexpr std::uint32_t DDS_HEADER_FLAGS_VOLUME = 0x00800000;
constexpr std::uint32_t DDS_HEIGHT = 0x00000002;
constexpr std::uint32_t DDS_CUBEMAP = 0x00000200;
constexpr std::uint32_t DDS_CUBEMAP_ALLFACES = 0x0000FE00;

enum DDS_RESOURCE_DIMENSION
{
    DDS_DIMENSION_TEXTURE1D    = 2,
    DDS_DIMENSION_TEXTURE2D    = 3,
    DDS_DIMENSION_TEXTURE3D    = 4,
};

enum DDS_RESOURCE_MISC_FLAG
{
    DDS_RESOURCE_MISC_TEXTURECUBE = 0x4L,
};

struct LegacyDDS
{
    DXGI_FORMAT     format;
    std::uint32_t           convFlags;
    DDS_PIXELFORMAT ddpf;
};

constexpr std::size_t MAP_ENTRIES = 44;

// The table of legacy pixel formats.
extern const LegacyDDS g_LegacyDDSMap[MAP_ENTRIES];  // external: 0x20d0920

HRESULT LoadFromDDSFile(LPCWSTR szFile, std::uint32_t flags, TexMetadata* metadata, ScratchImage& image);  // compared: 0x10221b0
}  // namespace DirectX
