// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::ScratchImage_1020fb0::Initialize3D.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1020fb0 DirectX::ScratchImage_1020fb0::Initialize3D
// CI hash: 0x1020fb0 ?Initialize3D@ScratchImage_1020fb0@DirectX@@QEAAJW4DXGI_FORMAT_1020fb0@2@_K111@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:191
// Adapted bodies: DirectX::ScratchImage_1020fb0::Initialize3D.
#include "ScratchImage_1020fb0.h"

namespace DirectX
{
// Returns true when fmt is within the supported DXGI format range (1..99).
static inline bool IsValidFormat(DXGI_FORMAT_1020fb0 fmt)
{
    return (static_cast<std::size_t>(fmt) >= 1 && static_cast<std::size_t>(fmt) <= 99);
}

// Validates 3D volume texture parameters and initializes image descriptors and aligned pixel storage.
long ScratchImage_1020fb0::Initialize3D(DXGI_FORMAT_1020fb0 fmt, std::size_t width, std::size_t height, std::size_t depth, std::size_t mipLevels)
{
    if (!IsValidFormat(fmt) || !width || !height || !depth)
        return static_cast<long>(0x80070057u);

    if (!_CalculateMipLevels3D(width, height, depth, mipLevels))
        return static_cast<long>(0x80070057u);

    Release();

    _metadata.width = width;
    _metadata.height = height;
    _metadata.depth = depth;
    _metadata.arraySize = 1;
    _metadata.mipLevels = mipLevels;
    _metadata.miscFlags = 0;
    _metadata.format = fmt;
    _metadata.dimension = 4;

    std::size_t pixelSize;
    std::size_t nimages;
    _DetermineImageArray(_metadata, 0, nimages, pixelSize);

    _image = new Image_1020fb0[nimages];
    if (!_image)
    {
        Release();
        return static_cast<long>(0x8007000eu);
    }

    _nimages = nimages;
    memset(_image, 0, sizeof(Image_1020fb0) * nimages);

    _memory = reinterpret_cast<std::uint8_t*>(AllocAligned_1020fb0(16, pixelSize));
    if (!_memory)
    {
        Release();
        return static_cast<long>(0x8007000eu);
    }

    _size = pixelSize;
    if (!_SetupImageArray(_memory, pixelSize, _metadata, 0, _image, nimages))
    {
        Release();
        return static_cast<long>(0x80004005u);
    }

    return 0;
}
}
