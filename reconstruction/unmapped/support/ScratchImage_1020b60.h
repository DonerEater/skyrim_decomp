// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::ScratchImage_1020b60::Initialize, TexMetadata, Image, TEX_DIMENSION, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_TEXTURECUBE, CP_FLAGS_NONE, _CalculateMipLevels, _CalculateMipLevels3D, _DetermineImageArray, _SetupImageArray, Release, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, rowPitch, slicePitch, pixels, _nimages, _size, _metadata, _image, _memory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, ScratchImage_1020b60, DXGI_FORMAT_1020b60, AllocAligned_1020b60: GUESS(low); initializes a ScratchImage from TexMetadata
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
enum DXGI_FORMAT_1020b60
{
    DXGI_FORMAT_UNKNOWN = 0
};

enum TEX_DIMENSION_1020b60
{
    TEX_DIMENSION_TEXTURE1D = 2,
    TEX_DIMENSION_TEXTURE2D = 3,
    TEX_DIMENSION_TEXTURE3D = 4
};

enum TEX_MISC_FLAG_1020b60
{
    TEX_MISC_TEXTURECUBE = 0x4
};

enum CP_FLAGS_1020b60
{
    CP_FLAGS_NONE = 0x0
};

struct TexMetadata_1020b60
{
    std::size_t width;
    std::size_t height;
    std::size_t depth;
    std::size_t arraySize;
    std::size_t mipLevels;
    std::uint32_t miscFlags;
    DXGI_FORMAT_1020b60 format;
    TEX_DIMENSION_1020b60 dimension;
};

struct Image_1020b60
{
    std::size_t width;
    std::size_t height;
    DXGI_FORMAT_1020b60 format;
    std::size_t rowPitch;
    std::size_t slicePitch;
    std::uint8_t* pixels;
};

class ScratchImage_1020b60
{
public:
    long Initialize(const TexMetadata_1020b60& mdata);
    void Release();

private:
    std::size_t _nimages;
    std::size_t _size;
    TexMetadata_1020b60 _metadata;
    Image_1020b60* _image;
    std::uint8_t* _memory;
};

inline bool IsValidFormat(DXGI_FORMAT_1020b60 fmt)
{
    return (static_cast<std::size_t>(fmt) >= 1 && static_cast<std::size_t>(fmt) <= 99);
}

bool _CalculateMipLevels(std::size_t width, std::size_t height, std::size_t& mipLevels);  // external: 0x10321a0
bool _CalculateMipLevels3D(std::size_t width, std::size_t height, std::size_t depth, std::size_t& mipLevels);  // external: 0x1032230
__declspec(noalias) void _DetermineImageArray(const TexMetadata_1020b60& metadata, unsigned long cpFlags, std::size_t& nImages, std::size_t& pixelSize);  // external: 0x10219c0
bool _SetupImageArray(std::uint8_t* pMemory, std::size_t pixelSize, const TexMetadata_1020b60& metadata, unsigned long cpFlags, Image_1020b60* images, std::size_t nImages);  // external: 0x1021b90
}

void* AllocAligned_1020b60(unsigned int auiAlignment, std::size_t asSize);  // external: 0x1021e50
void* __cdecl memset(void* dst, int val, std::size_t size);  // external: 0x15a97f8
