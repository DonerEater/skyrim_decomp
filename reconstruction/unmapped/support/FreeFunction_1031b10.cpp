// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::GenerateMipMaps3D_1031b10.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1031b10 DirectX::GenerateMipMaps3D_1031b10
// CI hash: 0x1031b10 ?GenerateMipMaps3D_1031b10@DirectX@@YAJPEBUImage_1031b10@1@_KK1AEAVScratchImage_1031b10@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:705
// Adapted bodies: DirectX::GenerateMipMaps3D_1031b10.
#include "FreeFunction_1031b10.h"

namespace DirectX
{
static constexpr long kFail = static_cast<long>(0x80004005u);
static constexpr long kNotImpl = static_cast<long>(0x80004001u);
static constexpr long kPointer = static_cast<long>(0x80004003u);
static constexpr long kInvalidArg = static_cast<long>(0x80070057u);
static constexpr long kNotSupported = static_cast<long>(0x80070032u);

// Returns true when fmt is a block-compressed (BC1-BC7) DXGI format.
static inline bool IsCompressedFormat(DXGI_FORMAT_1031b10 fmt)
{
    switch (fmt)
    {
    case DXGI_FORMAT_BC1_TYPELESS:
    case DXGI_FORMAT_BC1_UNORM:
    case DXGI_FORMAT_BC1_UNORM_SRGB:
    case DXGI_FORMAT_BC2_TYPELESS:
    case DXGI_FORMAT_BC2_UNORM:
    case DXGI_FORMAT_BC2_UNORM_SRGB:
    case DXGI_FORMAT_BC3_TYPELESS:
    case DXGI_FORMAT_BC3_UNORM:
    case DXGI_FORMAT_BC3_UNORM_SRGB:
    case DXGI_FORMAT_BC4_TYPELESS:
    case DXGI_FORMAT_BC4_UNORM:
    case DXGI_FORMAT_BC4_SNORM:
    case DXGI_FORMAT_BC5_TYPELESS:
    case DXGI_FORMAT_BC5_UNORM:
    case DXGI_FORMAT_BC5_SNORM:
    case DXGI_FORMAT_BC6H_TYPELESS:
    case DXGI_FORMAT_BC6H_UF16:
    case DXGI_FORMAT_BC6H_SF16:
    case DXGI_FORMAT_BC7_TYPELESS:
    case DXGI_FORMAT_BC7_UNORM:
    case DXGI_FORMAT_BC7_UNORM_SRGB:
        return true;
    default:
        return false;
    }
}

// Returns true when x is a non-zero power of two.
static inline bool IsPow2(std::size_t x)
{
    return ((x != 0) && !(x & (x - 1)));
}

// Generates 3D mipmap levels using the selected box or point filter.
long GenerateMipMaps3D_1031b10(const Image_1031b10* baseImages, std::size_t depth, unsigned long filter, std::size_t levels, ScratchImage_1031b10& mipChain)
{
    if (!baseImages || !depth)
        return kInvalidArg;

    DXGI_FORMAT_1031b10 format = baseImages[0].format;
    std::size_t width = baseImages[0].width;
    std::size_t height = baseImages[0].height;

    if (!IsPow2(width) || !IsPow2(height) || !IsPow2(depth))
        return kInvalidArg;

    if (!_CalculateMipLevels3D(width, height, depth, levels))
        return kInvalidArg;

    for (std::size_t slice = 0; slice < depth; ++slice)
    {
        if (!baseImages[slice].pixels)
            return kPointer;

        if (baseImages[slice].format != format || baseImages[slice].width != width || baseImages[slice].height != height)
            return kFail;
    }

    if (IsCompressedFormat(format))
        return kNotSupported;

    long hr = 0;

    switch (filter & TEX_FILTER_MASK)
    {
    case 0:
    case TEX_FILTER_FANT:
        hr = _Setup3DMips(baseImages, depth, levels, mipChain);
        if (hr < 0)
            return hr;

        hr = _Generate3DMipsBoxFilter(depth, levels, mipChain);
        if (hr < 0)
            mipChain.Release();
        return hr;

    case TEX_FILTER_POINT:
        hr = _Setup3DMips(baseImages, depth, levels, mipChain);
        if (hr < 0)
            return hr;

        hr = _Generate3DMipsPointFilter(depth, levels, mipChain);
        if (hr < 0)
            mipChain.Release();
        return hr;

    case TEX_FILTER_LINEAR:
        return kNotImpl;

    case TEX_FILTER_CUBIC:
        return kNotImpl;

    default:
        return kNotSupported;
    }
}
}
