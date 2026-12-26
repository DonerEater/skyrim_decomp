// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::SaveToDDSMemory_1022740, SaveToDDSMemory, TexMetadata, Image, Blob, TEX_DIMENSION, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, _EncodeDDSHeader, Initialize, Release, GetBufferPointer, GetBufferSize, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, rowPitch, slicePitch, pixels, _buffer, _size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, SaveToDDSMemory_1022740: GUESS(low); writes images and DDS header into a Blob
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
enum TEX_DIMENSION_1022740
{
    TEX_DIMENSION_TEXTURE1D = 2,
    TEX_DIMENSION_TEXTURE2D = 3,
    TEX_DIMENSION_TEXTURE3D = 4
};

struct TexMetadata_1022740
{
    std::size_t width;
    std::size_t height;
    std::size_t depth;
    std::size_t arraySize;
    std::size_t mipLevels;
    std::uint32_t miscFlags;
    int format;
    TEX_DIMENSION_1022740 dimension;
};

struct Image_1022740
{
    std::size_t width;
    std::size_t height;
    int format;
    std::size_t rowPitch;
    std::size_t slicePitch;
    std::uint8_t* pixels;
};

class Blob_1022740
{
public:
    long Initialize(std::size_t size);
    void Release();
    void* GetBufferPointer() const { return _buffer; }
    std::size_t GetBufferSize() const { return _size; }

private:
    void* _buffer;
    std::size_t _size;
};

__declspec(noalias) long _EncodeDDSHeader(const TexMetadata_1022740& metadata, unsigned long flags, void* pDestination, std::size_t maxsize, std::size_t& required);  // external: 0x1022d10
long SaveToDDSMemory_1022740(const Image_1022740* images, std::size_t nimages, const TexMetadata_1022740& metadata, unsigned long flags, Blob_1022740& blob);
}

int __cdecl memcpy_s(void* dst, std::size_t dstSize, const void* src, std::size_t srcSize);  // external: 0x10243c0
