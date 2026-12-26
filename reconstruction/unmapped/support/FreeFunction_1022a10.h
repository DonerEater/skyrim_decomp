// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::SaveToDDSFile_1022a10, SaveToDDSFile, TexMetadata, Image, TEX_DIMENSION, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, _EncodeDDSHeader, handle_closer, safe_handle, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, rowPitch, slicePitch, pixels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// handle_closer::operator(): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); resembles src/f4global/f4g_141d38bd0.cpp
// DirectX, SaveToDDSFile_1022a10: GUESS(low); writes DDS header and image slices to a Win32 file
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

namespace DirectX
{
enum TEX_DIMENSION_1022a10
{
    TEX_DIMENSION_TEXTURE1D = 2,
    TEX_DIMENSION_TEXTURE2D = 3,
    TEX_DIMENSION_TEXTURE3D = 4
};

struct TexMetadata_1022a10
{
    std::size_t width;
    std::size_t height;
    std::size_t depth;
    std::size_t arraySize;
    std::size_t mipLevels;
    std::uint32_t miscFlags;
    int format;
    TEX_DIMENSION_1022a10 dimension;
};

struct Image_1022a10
{
    std::size_t width;
    std::size_t height;
    int format;
    std::size_t rowPitch;
    std::size_t slicePitch;
    std::uint8_t* pixels;
};

__declspec(noalias) long _EncodeDDSHeader(const TexMetadata_1022a10& metadata, unsigned long flags, void* pDestination, std::size_t maxsize, std::size_t& required);  // external: 0x1022d10
long SaveToDDSFile_1022a10(const Image_1022a10* images, std::size_t nimages, const TexMetadata_1022a10& metadata, unsigned long flags, const wchar_t* szFile);
}

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(const wchar_t* lpFileName, unsigned long dwDesiredAccess, unsigned long dwShareMode, void* lpSecurityAttributes, unsigned long dwCreationDisposition, unsigned long dwFlagsAndAttributes, void* hTemplateFile);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void* hFile, const void* lpBuffer, unsigned long nNumberOfBytesToWrite, unsigned long* lpNumberOfBytesWritten, void* lpOverlapped);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
