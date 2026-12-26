// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::ScratchImage_1020b60::Initialize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1020b60 DirectX::ScratchImage_1020b60::Initialize
// CI hash: 0x1020b60 ?Initialize@ScratchImage_1020b60@DirectX@@QEAAJAEBUTexMetadata_1020b60@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_e_o2.cpp:779
// Adapted bodies: DirectX::ScratchImage_1020b60::Initialize.
#include "ScratchImage_1020b60.h"

namespace DirectX
{
static constexpr long kOk = 0;
static constexpr long kFail = static_cast<long>(0x80004005u);
static constexpr long kInvalidArg = static_cast<long>(0x80070057u);
static constexpr long kOutOfMemory = static_cast<long>(0x8007000eu);
static constexpr long kNotSupported = static_cast<long>(0x80070032u);

// Validates metadata and initializes image descriptors and aligned pixel storage.
long ScratchImage_1020b60::Initialize(const TexMetadata_1020b60& mdata)
{
    if (!IsValidFormat(mdata.format))
        return kInvalidArg;

    std::size_t mipLevels = mdata.mipLevels;

    switch (mdata.dimension)
    {
    case TEX_DIMENSION_TEXTURE1D:
        if (!mdata.width || mdata.height != 1 || mdata.depth != 1 || !mdata.arraySize)
            return kInvalidArg;

        if (!_CalculateMipLevels(mdata.width, 1, mipLevels))
            return kInvalidArg;
        break;

    case TEX_DIMENSION_TEXTURE2D:
        if (!mdata.width || !mdata.height || mdata.depth != 1 || !mdata.arraySize)
            return kInvalidArg;

        if (mdata.miscFlags & TEX_MISC_TEXTURECUBE)
        {
            if ((mdata.arraySize % 6) != 0)
                return kInvalidArg;
        }

        if (!_CalculateMipLevels(mdata.width, mdata.height, mipLevels))
            return kInvalidArg;
        break;

    case TEX_DIMENSION_TEXTURE3D:
        if (!mdata.width || !mdata.height || !mdata.depth || mdata.arraySize != 1)
            return kInvalidArg;

        if (!_CalculateMipLevels3D(mdata.width, mdata.height, mdata.depth, mipLevels))
            return kInvalidArg;
        break;

    default:
        return kNotSupported;
    }

    Release();

    _metadata.width = mdata.width;
    _metadata.height = mdata.height;
    _metadata.depth = mdata.depth;
    _metadata.arraySize = mdata.arraySize;
    _metadata.mipLevels = mipLevels;
    _metadata.miscFlags = mdata.miscFlags & TEX_MISC_TEXTURECUBE;
    _metadata.format = mdata.format;
    _metadata.dimension = mdata.dimension;

    std::size_t pixelSize;
    std::size_t nimages;
    _DetermineImageArray(_metadata, CP_FLAGS_NONE, nimages, pixelSize);

    _image = new Image_1020b60[nimages];
    if (!_image)
        return kOutOfMemory;

    _nimages = nimages;
    memset(_image, 0, sizeof(Image_1020b60) * nimages);

    _memory = reinterpret_cast<std::uint8_t*>(AllocAligned_1020b60(16, pixelSize));
    if (!_memory)
    {
        Release();
        return kOutOfMemory;
    }

    _size = pixelSize;
    if (!_SetupImageArray(_memory, pixelSize, _metadata, CP_FLAGS_NONE, _image, nimages))
    {
        Release();
        return kFail;
    }

    return kOk;
}
}
