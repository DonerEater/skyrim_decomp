// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::ScratchImage_1020fb0::Initialize3D, TexMetadata, Image, _CalculateMipLevels3D, _DetermineImageArray, _SetupImageArray, Release, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, rowPitch, slicePitch, pixels, _nimages, _size, _metadata, _image, _memory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, ScratchImage_1020fb0, DXGI_FORMAT_1020fb0, AllocAligned_1020fb0: GUESS(low); initializes a 3D ScratchImage from dimensions and format
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
enum DXGI_FORMAT_1020fb0
{
    DXGI_FORMAT_UNKNOWN = 0
};

struct TexMetadata_1020fb0
{
    std::size_t width;
    std::size_t height;
    std::size_t depth;
    std::size_t arraySize;
    std::size_t mipLevels;
    std::uint32_t miscFlags;
    DXGI_FORMAT_1020fb0 format;
    std::uint32_t dimension;
};

struct Image_1020fb0
{
    std::size_t width;
    std::size_t height;
    DXGI_FORMAT_1020fb0 format;
    std::size_t rowPitch;
    std::size_t slicePitch;
    std::uint8_t* pixels;
};

class ScratchImage_1020fb0
{
public:
    long Initialize3D(DXGI_FORMAT_1020fb0 fmt, std::size_t width, std::size_t height, std::size_t depth, std::size_t mipLevels);
    void Release();  // external: 0x1021860

private:
    std::size_t _nimages;
    std::size_t _size;
    TexMetadata_1020fb0 _metadata;
    Image_1020fb0* _image;
    std::uint8_t* _memory;
};

bool _CalculateMipLevels3D(std::size_t width, std::size_t height, std::size_t depth, std::size_t& mipLevels);  // external: 0x1032230
__declspec(noalias) void _DetermineImageArray(const TexMetadata_1020fb0& metadata, std::uint32_t cpFlags, std::size_t& nImages, std::size_t& pixelSize);  // external: 0x10219c0
bool _SetupImageArray(std::uint8_t* pMemory, std::size_t pixelSize, const TexMetadata_1020fb0& metadata, std::uint32_t cpFlags, Image_1020fb0* images, std::size_t nImages);  // external: 0x1021b90
}

void* AllocAligned_1020fb0(std::size_t alignment, std::size_t size);  // external: 0x1021e50
void* __cdecl memset(void* dst, int val, std::size_t size);  // external: 0x15a97f8
