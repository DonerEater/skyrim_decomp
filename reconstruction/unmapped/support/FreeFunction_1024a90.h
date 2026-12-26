// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, MemoryManager.h and FreeFunction_1025b60.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h and DirectXTexTGA.cpp.
// Labels: v2
// DirectX, LoadFromTGAFile, _UncompressPixels, _CopyPixels, szFile, metadata, image, pSource, size, convFlags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TGAImageType, TGADescriptorFlags, TGA_HEADER, bIDLength, bColorMapType, bImageType, wColorMapFirst, wColorMapLength, bColorMapSize, wXOrigin, wYOrigin, wWidth, wHeight, bBitsPerPixel, bDescriptor: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TGA_NO_IMAGE, TGA_COLOR_MAPPED, TGA_TRUECOLOR, TGA_BLACK_AND_WHITE, TGA_COLOR_MAPPED_RLE, TGA_TRUECOLOR_RLE, TGA_BLACK_AND_WHITE_RLE, TGA_FLAGS_INVERTX, TGA_FLAGS_INVERTY, TGA_FLAGS_INTERLEAVED_2WAY, TGA_FLAGS_INTERLEAVED_4WAY: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// CONVERSION_FLAGS, CONV_FLAGS_NONE, CONV_FLAGS_EXPAND, CONV_FLAGS_INVERTX, CONV_FLAGS_INVERTY, CONV_FLAGS_RLE, CONV_FLAGS_SWIZZLE, CONV_FLAGS_888: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// offset, pHeader, fileSize, fileInfo, bytesRead, mdata, remaining, filePos, img, pPixels, nonzeroa, sPtr, tflags, hFile, temp, h, header, hr, x: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// a_mem: GUESS(low)
// HRESULT, S_OK, E_FAIL, E_POINTER, E_INVALIDARG, E_OUTOFMEMORY, ERROR_INVALID_DATA, ERROR_NOT_SUPPORTED, ERROR_FILE_TOO_LARGE, HRESULT_FROM_WIN32, FAILED, ID3D11Device, Release, LPCVOID, LPCWSTR, LARGE_INTEGER, LowPart, HighPart, FILE_STANDARD_INFO, EndOfFile, CreateFileW, GetFileInformationByHandleEx, ReadFile, SetFilePointerEx, GetLastError, GENERIC_READ, FILE_SHARE_READ, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, FILE_BEGIN, FileStandardInfo: from unmapped/support/ID3D11Device.h, labelled there
// TexMetadata, width, height, depth, arraySize, mipLevels, format, dimension, Image, rowPitch, pixels, ScratchImage, Initialize2D, GetImage, GetPixels, GetPixelsSize, TEX_DIMENSION_TEXTURE2D, TEXP_SCANLINE_NONE, TEXP_SCANLINE_SETALPHA, _SwizzleScanline, ScopedHandle, safe_handle: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// MemoryManager, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// Function1025b60, Buffer1025b60: GUESS(low); from unmapped/support/FreeFunction_1025b60.h (included by the .cpp), labelled there
#pragma once

#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstdint>

namespace DirectX
{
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

enum TGADescriptorFlags
{
    TGA_FLAGS_INVERTX           = 0x10,
    TGA_FLAGS_INVERTY           = 0x20,
    TGA_FLAGS_INTERLEAVED_2WAY  = 0x40, // Deprecated
    TGA_FLAGS_INTERLEAVED_4WAY  = 0x80, // Deprecated
};

// The layout of the file's own header, whose fields follow each other without gaps; it is read straight from the file.
#pragma pack(push,1)
struct TGA_HEADER
{
    std::uint8_t     bIDLength;
    std::uint8_t     bColorMapType;
    std::uint8_t     bImageType;
    std::uint16_t    wColorMapFirst;
    std::uint16_t    wColorMapLength;
    std::uint8_t     bColorMapSize;
    std::uint16_t    wXOrigin;
    std::uint16_t    wYOrigin;
    std::uint16_t    wWidth;
    std::uint16_t    wHeight;
    std::uint8_t     bBitsPerPixel;
    std::uint8_t     bDescriptor;
};
#pragma pack(pop)

// What has to be done to the pixels of a TGA file while they are read or written.
enum CONVERSION_FLAGS
{
    CONV_FLAGS_NONE     = 0x0,
    CONV_FLAGS_EXPAND   = 0x1,      // Conversion requires expanded pixel size
    CONV_FLAGS_INVERTX  = 0x2,      // If set, scanlines are right-to-left
    CONV_FLAGS_INVERTY  = 0x4,      // If set, scanlines are top-to-bottom
    CONV_FLAGS_RLE      = 0x8,      // Source data is RLE compressed

    CONV_FLAGS_SWIZZLE  = 0x10000,  // Swizzle BGR<->RGB data
    CONV_FLAGS_888      = 0x20000,  // 24bpp format
};

HRESULT _UncompressPixels(LPCVOID pSource, std::size_t size, const Image* image, std::uint32_t convFlags);  // external
HRESULT _CopyPixels(LPCVOID pSource, std::size_t size, const Image* image, std::uint32_t convFlags);  // external

HRESULT LoadFromTGAFile(LPCWSTR szFile, TexMetadata* metadata, ScratchImage& image);  // compared: 0x1024a90
}  // namespace DirectX
