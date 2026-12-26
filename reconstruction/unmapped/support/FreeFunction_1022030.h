// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::LoadFromDDSMemory_1022030, TexMetadata, ScratchImage, _DecodeDDSHeader, _CopyImage, Initialize, Release, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, _nimages, _size, _metadata, _image, _memory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, LoadFromDDSMemory_1022030: GUESS(low); decodes a DDS buffer in memory into a ScratchImage
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
struct Image_1022030;

struct TexMetadata_1022030
{
    std::size_t width;
    std::size_t height;
    std::size_t depth;
    std::size_t arraySize;
    std::size_t mipLevels;
    std::uint32_t miscFlags;
    std::int32_t format;
    std::int32_t dimension;
};

struct ScratchImage_1022030
{
    std::size_t _nimages;
    std::size_t _size;
    TexMetadata_1022030 _metadata;
    Image_1022030* _image;
    std::uint8_t* _memory;

    void Release();  // external: 0x1021860
    long Initialize(const TexMetadata_1022030& mdata);  // external: 0x1020b60
};

__declspec(noalias) long _DecodeDDSHeader(const void* source, std::size_t size, std::uint32_t flags, TexMetadata_1022030& metadata, std::uint32_t* convFlags);  // external: 0x1023a00
long _CopyImage(const void* pixels, std::size_t size, const TexMetadata_1022030& metadata, std::uint32_t cpFlags, std::uint32_t convFlags, const std::uint32_t* pal8, const ScratchImage_1022030& image);  // external: 0x10233e0

long LoadFromDDSMemory_1022030(const void* pSource, std::size_t size, std::uint32_t flags, TexMetadata_1022030* metadata, ScratchImage_1022030& image);
}
