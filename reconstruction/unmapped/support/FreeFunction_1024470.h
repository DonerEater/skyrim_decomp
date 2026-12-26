// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h and FreeFunction_102be80.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTex.h and DirectXTexTGA.cpp.
// Labels: v2
// DirectX, GetMetadataFromTGAMemory, GetMetadataFromTGAFile, LoadFromTGAMemory, SaveToTGAMemory, _EncodeTGAHeader, _DecodeTGAHeader, _UncompressPixels, _CopyPixels, CONVERSION_FLAGS: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _Copy24bppScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has it as Function1025650, a placeholder; the library's text stands here, with two loop bounds and no size test as in the original, because SaveToTGAMemory matches only with the body in view
// TGA_NO_IMAGE, TGA_COLOR_MAPPED, TGA_TRUECOLOR, TGA_BLACK_AND_WHITE, TGA_COLOR_MAPPED_RLE, TGA_TRUECOLOR_RLE, TGA_BLACK_AND_WHITE_RLE, TGA_FLAGS_INVERTX, TGA_FLAGS_INVERTY, TGA_FLAGS_INTERLEAVED_2WAY, TGA_FLAGS_INTERLEAVED_4WAY: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TGAImageType, TGADescriptorFlags, TGA_HEADER, bIDLength, bColorMapType, bImageType, wColorMapFirst, wColorMapLength, bColorMapSize, wXOrigin, wYOrigin, wWidth, wHeight, bBitsPerPixel, bDescriptor: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pSource, metadata, convFlags, size, image, header, szFile, blob: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// bytesRead, count, dPtr, endPtr, fileInfo, fileSize, hr, inSize, mdata, offset, outSize, pDestination, pHeader, pPixels, remaining, t, tga_header, y: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// _CopyScanline, _SwizzleScanline: from unmapped/support/FreeFunction_102be80.h, labelled there
#pragma once

#include "FreeFunction_102be80.h"

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// Values of TGA_HEADER::bImageType.
enum TGAImageType
{
    TGA_NO_IMAGE            = 0,
    TGA_COLOR_MAPPED        = 1,
    TGA_TRUECOLOR           = 2,
    TGA_BLACK_AND_WHITE     = 3,
    TGA_COLOR_MAPPED_RLE    = 9,
    TGA_TRUECOLOR_RLE       = 10,
    TGA_BLACK_AND_WHITE_RLE = 11,
};

// Bits of TGA_HEADER::bDescriptor.
enum TGADescriptorFlags
{
    TGA_FLAGS_INVERTX           = 0x10,
    TGA_FLAGS_INVERTY           = 0x20,
    TGA_FLAGS_INTERLEAVED_2WAY  = 0x40, // Deprecated
    TGA_FLAGS_INTERLEAVED_4WAY  = 0x80, // Deprecated
};

// Packed as in the library's DirectXTexTGA.cpp: the file has no padding, wColorMapFirst stands at an odd offset.
#pragma pack(push,1)
// The header of a TGA file.
struct TGA_HEADER
{
    std::uint8_t  bIDLength;        // 00
    std::uint8_t  bColorMapType;    // 01
    std::uint8_t  bImageType;       // 02
    std::uint16_t wColorMapFirst;   // 03
    std::uint16_t wColorMapLength;  // 05
    std::uint8_t  bColorMapSize;    // 07
    std::uint16_t wXOrigin;         // 08
    std::uint16_t wYOrigin;         // 0A
    std::uint16_t wWidth;           // 0C
    std::uint16_t wHeight;          // 0E
    std::uint8_t  bBitsPerPixel;    // 10
    std::uint8_t  bDescriptor;      // 11
};
#pragma pack(pop)
static_assert(sizeof(TGA_HEADER) == 0x12, "TGA_HEADER size");

HRESULT _UncompressPixels(LPCVOID pSource, std::size_t size, const Image* image, std::uint32_t convFlags);  // declared only, not reconstructed here
HRESULT _CopyPixels(LPCVOID pSource, std::size_t size, const Image* image, std::uint32_t convFlags);  // declared only, not reconstructed here

// noinline: own body at its own RVA, 0x1025a40, compared here; the image calls it from SaveToTGAMemory
__declspec(noinline) HRESULT _EncodeTGAHeader(const Image& image, TGA_HEADER& header, std::uint32_t& convFlags);  // compared: 0x1025a40
HRESULT GetMetadataFromTGAMemory(LPCVOID pSource, std::size_t size, TexMetadata& metadata);  // compared: 0x1024470
HRESULT GetMetadataFromTGAFile(LPCWSTR szFile, TexMetadata& metadata);  // compared: 0x10245a0
HRESULT LoadFromTGAMemory(LPCVOID pSource, std::size_t size, TexMetadata* metadata, ScratchImage& image);  // compared: 0x10247e0
HRESULT SaveToTGAMemory(const Image& image, Blob& blob);  // compared: 0x10250e0
}  // namespace DirectX
