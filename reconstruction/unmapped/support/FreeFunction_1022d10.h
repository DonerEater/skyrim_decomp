// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DDS.h, DirectXTexDDS.cpp and DirectXTexP.h.
// Labels: v2
// DirectX, _EncodeDDSHeader, _DecodeDDSHeader, _GetDXGIFormat: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_PIXELFORMAT, DDS_HEADER, DDS_HEADER_DXT10, DDS_RESOURCE_DIMENSION, DDS_RESOURCE_MISC_FLAG, DDS_MAGIC, LegacyDDS, CONVERSION_FLAGS, DDS_DIMENSION_TEXTURE1D, DDS_DIMENSION_TEXTURE2D, DDS_DIMENSION_TEXTURE3D, DDS_RESOURCE_MISC_TEXTURECUBE, MAKEFOURCC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); MAKEFOURCC and some DDS_ names below are macros in DirectXTex/DDS.h; they keep their names and are constants or functions here
// g_LegacyDDSMap: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/DirectXTexDDS.cpp line 55; declared only
// dwSize, dwFlags, dwFourCC, dwRGBBitCount, dwRBitMask, dwGBitMask, dwBBitMask, dwABitMask, dwHeight, dwWidth, dwPitchOrLinearSize, dwDepth, dwMipMapCount, dwReserved1, ddspf, dwCaps, dwCaps2, dwCaps3, dwCaps4, dwReserved2, dxgiFormat, resourceDimension, miscFlag, arraySize, miscFlags2, format, convFlags, ddpf: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_FOURCC, DDS_PAL8, DDS_HEIGHT, DDS_HEADER_FLAGS_TEXTURE, DDS_HEADER_FLAGS_MIPMAP, DDS_HEADER_FLAGS_VOLUME, DDS_HEADER_FLAGS_PITCH, DDS_HEADER_FLAGS_LINEARSIZE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_SURFACE_FLAGS_TEXTURE, DDS_SURFACE_FLAGS_MIPMAP, DDS_SURFACE_FLAGS_CUBEMAP, DDS_CUBEMAP_POSITIVEX, DDS_CUBEMAP_NEGATIVEX, DDS_CUBEMAP_POSITIVEY, DDS_CUBEMAP_NEGATIVEY, DDS_CUBEMAP_POSITIVEZ, DDS_CUBEMAP_NEGATIVEZ, DDS_CUBEMAP, DDS_FLAGS_VOLUME, DDS_CUBEMAP_ALLFACES: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDSPF_A1R5G5B5, DDSPF_A8, DDSPF_A8B8G8R8, DDSPF_A8L8, DDSPF_A8R8G8B8, DDSPF_BC4_SNORM, DDSPF_BC4_UNORM, DDSPF_BC5_SNORM, DDSPF_BC5_UNORM, DDSPF_DX10, DDSPF_DXT1, DDSPF_DXT3, DDSPF_DXT5, DDSPF_G16R16, DDSPF_G8R8_G8B8, DDSPF_L16, DDSPF_L8, DDSPF_R5G6B5, DDSPF_R8G8_B8G8, DDSPF_X8R8G8B8: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// metadata, pSource, pDestination, size, flags, maxsize, required: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// MAP_ENTRIES: GUESS(low); the number of entries in the legacy table as the game has it; the table at 8fe9c87 has 46
// ch0, ch1, ch2, ch3: GUESS(low)
// MAP_SIZE, cflags, d3d10ext, dwMagicNumber, entry, ext, header, index, pHeader: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// IsCompressed, miscFlags, dimension, mipLevels, height, width, depth, ComputePitch, DXGI_FORMAT, TexMetadata: from unmapped/support/ScratchImage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScratchImage.h"

// Makes the four-character code of a DDS file; each character counts as an unsigned byte, as in the library's DDS.h.
constexpr std::uint32_t MAKEFOURCC(char ch0, char ch1, char ch2, char ch3)
{
    return static_cast<std::uint8_t>(ch0) | (static_cast<std::uint8_t>(ch1) << 8) |
           (static_cast<std::uint8_t>(ch2) << 16) | (static_cast<std::uint32_t>(static_cast<std::uint8_t>(ch3)) << 24);
}

namespace DirectX
{
// The first four bytes of a DDS file, "DDS ".
constexpr std::uint32_t DDS_MAGIC = 0x20534444;
// How many entries the table of legacy pixel formats has.
constexpr std::size_t MAP_ENTRIES = 44;

// The pixel format in a DDS header.
struct DDS_PIXELFORMAT
{
    std::uint32_t dwSize;         // 00
    std::uint32_t dwFlags;        // 04
    std::uint32_t dwFourCC;       // 08
    std::uint32_t dwRGBBitCount;  // 0C
    std::uint32_t dwRBitMask;     // 10
    std::uint32_t dwGBitMask;     // 14
    std::uint32_t dwBBitMask;     // 18
    std::uint32_t dwABitMask;     // 1C
};
static_assert(sizeof(DDS_PIXELFORMAT) == 0x20, "DDS_PIXELFORMAT size");

// The header that follows the magic number.
struct DDS_HEADER
{
    std::uint32_t   dwSize;               // 00
    std::uint32_t   dwFlags;              // 04
    std::uint32_t   dwHeight;             // 08
    std::uint32_t   dwWidth;              // 0C
    std::uint32_t   dwPitchOrLinearSize;  // 10
    std::uint32_t   dwDepth;              // 14; only if DDS_HEADER_FLAGS_VOLUME is set in dwFlags
    std::uint32_t   dwMipMapCount;        // 18
    std::uint32_t   dwReserved1[11];      // 1C
    DDS_PIXELFORMAT ddspf;                // 48
    std::uint32_t   dwCaps;               // 68
    std::uint32_t   dwCaps2;              // 6C
    std::uint32_t   dwCaps3;              // 70
    std::uint32_t   dwCaps4;              // 74
    std::uint32_t   dwReserved2;          // 78
};
static_assert(sizeof(DDS_HEADER) == 0x7C, "DDS_HEADER size");

// The second header, there when the first one names the code "DX10".
struct DDS_HEADER_DXT10
{
    DXGI_FORMAT   dxgiFormat;         // 00
    std::uint32_t resourceDimension;  // 04
    std::uint32_t miscFlag;           // 08; see DDS_RESOURCE_MISC_FLAG
    std::uint32_t arraySize;          // 0C
    std::uint32_t miscFlags2;         // 10
};
static_assert(sizeof(DDS_HEADER_DXT10) == 0x14, "DDS_HEADER_DXT10 size");

// Bits of DDS_PIXELFORMAT::dwFlags.
constexpr std::uint32_t DDS_FOURCC = 0x00000004;
constexpr std::uint32_t DDS_PAL8 = 0x00000020;

// Bits of DDS_HEADER::dwFlags.
constexpr std::uint32_t DDS_HEADER_FLAGS_TEXTURE = 0x00001007;
constexpr std::uint32_t DDS_HEADER_FLAGS_MIPMAP = 0x00020000;
constexpr std::uint32_t DDS_HEADER_FLAGS_VOLUME = 0x00800000;
constexpr std::uint32_t DDS_HEADER_FLAGS_PITCH = 0x00000008;
constexpr std::uint32_t DDS_HEADER_FLAGS_LINEARSIZE = 0x00080000;
constexpr std::uint32_t DDS_HEIGHT = 0x00000002;

// Bits of DDS_HEADER::dwCaps.
constexpr std::uint32_t DDS_SURFACE_FLAGS_TEXTURE = 0x00001000;
constexpr std::uint32_t DDS_SURFACE_FLAGS_MIPMAP = 0x00400008;
constexpr std::uint32_t DDS_SURFACE_FLAGS_CUBEMAP = 0x00000008;

// Bits of DDS_HEADER::dwCaps2.
constexpr std::uint32_t DDS_CUBEMAP_POSITIVEX = 0x00000600;
constexpr std::uint32_t DDS_CUBEMAP_NEGATIVEX = 0x00000a00;
constexpr std::uint32_t DDS_CUBEMAP_POSITIVEY = 0x00001200;
constexpr std::uint32_t DDS_CUBEMAP_NEGATIVEY = 0x00002200;
constexpr std::uint32_t DDS_CUBEMAP_POSITIVEZ = 0x00004200;
constexpr std::uint32_t DDS_CUBEMAP_NEGATIVEZ = 0x00008200;
constexpr std::uint32_t DDS_CUBEMAP = 0x00000200;
constexpr std::uint32_t DDS_FLAGS_VOLUME = 0x00200000;
constexpr std::uint32_t DDS_CUBEMAP_ALLFACES = DDS_CUBEMAP_POSITIVEX | DDS_CUBEMAP_NEGATIVEX |
                                               DDS_CUBEMAP_POSITIVEY | DDS_CUBEMAP_NEGATIVEY |
                                               DDS_CUBEMAP_POSITIVEZ | DDS_CUBEMAP_NEGATIVEZ;

// Values of DDS_HEADER_DXT10::resourceDimension.
enum DDS_RESOURCE_DIMENSION
{
    DDS_DIMENSION_TEXTURE1D    = 2,
    DDS_DIMENSION_TEXTURE2D    = 3,
    DDS_DIMENSION_TEXTURE3D    = 4,
};

// Bits of DDS_HEADER_DXT10::miscFlag.
enum DDS_RESOURCE_MISC_FLAG
{
    DDS_RESOURCE_MISC_TEXTURECUBE = 0x4L,
};

// The pixel formats of the header, one for each format that has a legacy form; declared only.
extern const DDS_PIXELFORMAT DDSPF_A1R5G5B5;
extern const DDS_PIXELFORMAT DDSPF_A8;
extern const DDS_PIXELFORMAT DDSPF_A8B8G8R8;
extern const DDS_PIXELFORMAT DDSPF_A8L8;
extern const DDS_PIXELFORMAT DDSPF_A8R8G8B8;
extern const DDS_PIXELFORMAT DDSPF_BC4_SNORM;
extern const DDS_PIXELFORMAT DDSPF_BC4_UNORM;
extern const DDS_PIXELFORMAT DDSPF_BC5_SNORM;
extern const DDS_PIXELFORMAT DDSPF_BC5_UNORM;
extern const DDS_PIXELFORMAT DDSPF_DX10;
extern const DDS_PIXELFORMAT DDSPF_DXT1;
extern const DDS_PIXELFORMAT DDSPF_DXT3;
extern const DDS_PIXELFORMAT DDSPF_DXT5;
extern const DDS_PIXELFORMAT DDSPF_G16R16;
extern const DDS_PIXELFORMAT DDSPF_G8R8_G8B8;
extern const DDS_PIXELFORMAT DDSPF_L16;
extern const DDS_PIXELFORMAT DDSPF_L8;
extern const DDS_PIXELFORMAT DDSPF_R5G6B5;
extern const DDS_PIXELFORMAT DDSPF_R8G8_B8G8;
extern const DDS_PIXELFORMAT DDSPF_X8R8G8B8;

// A legacy pixel format and what it stands for.
struct LegacyDDS
{
    DXGI_FORMAT     format;     // 00
    std::uint32_t   convFlags;  // 04
    DDS_PIXELFORMAT ddpf;       // 08
};
static_assert(sizeof(LegacyDDS) == 0x28, "LegacyDDS size");

// The table of legacy pixel formats.
extern const LegacyDDS g_LegacyDDSMap[MAP_ENTRIES];  // declared only

HRESULT _DecodeDDSHeader(LPCVOID pSource, std::size_t size, std::uint32_t flags, TexMetadata& metadata, std::uint32_t* convFlags);  // compared: 0x1023a00
HRESULT _EncodeDDSHeader(const TexMetadata& metadata, std::uint32_t flags, LPVOID pDestination, std::size_t maxsize, std::size_t& required);  // compared: 0x1022d10
}  // namespace DirectX
