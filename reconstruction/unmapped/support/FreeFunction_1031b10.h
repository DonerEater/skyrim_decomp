// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::GenerateMipMaps3D_1031b10, GenerateMipMaps3D, Image, ScratchImage, TEX_FILTER_POINT, TEX_FILTER_LINEAR, TEX_FILTER_CUBIC, TEX_FILTER_FANT, TEX_FILTER_MASK, IsCompressed, _CalculateMipLevels3D, _Setup3DMips, _Generate3DMipsPointFilter, _Generate3DMipsBoxFilter, Release, width, height, format, rowPitch, slicePitch, pixels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, GenerateMipMaps3D_1031b10, DXGI_FORMAT_1031b10: GUESS(low); generates 3D mipmaps with box or point filter
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
enum DXGI_FORMAT_1031b10
{
    DXGI_FORMAT_UNKNOWN = 0,
    DXGI_FORMAT_BC1_TYPELESS = 70,
    DXGI_FORMAT_BC1_UNORM = 71,
    DXGI_FORMAT_BC1_UNORM_SRGB = 72,
    DXGI_FORMAT_BC2_TYPELESS = 73,
    DXGI_FORMAT_BC2_UNORM = 74,
    DXGI_FORMAT_BC2_UNORM_SRGB = 75,
    DXGI_FORMAT_BC3_TYPELESS = 76,
    DXGI_FORMAT_BC3_UNORM = 77,
    DXGI_FORMAT_BC3_UNORM_SRGB = 78,
    DXGI_FORMAT_BC4_TYPELESS = 79,
    DXGI_FORMAT_BC4_UNORM = 80,
    DXGI_FORMAT_BC4_SNORM = 81,
    DXGI_FORMAT_BC5_TYPELESS = 82,
    DXGI_FORMAT_BC5_UNORM = 83,
    DXGI_FORMAT_BC5_SNORM = 84,
    DXGI_FORMAT_BC6H_TYPELESS = 94,
    DXGI_FORMAT_BC6H_UF16 = 95,
    DXGI_FORMAT_BC6H_SF16 = 96,
    DXGI_FORMAT_BC7_TYPELESS = 97,
    DXGI_FORMAT_BC7_UNORM = 98,
    DXGI_FORMAT_BC7_UNORM_SRGB = 99
};

struct Image_1031b10
{
    std::size_t width;
    std::size_t height;
    DXGI_FORMAT_1031b10 format;
    std::size_t rowPitch;
    std::size_t slicePitch;
    std::uint8_t* pixels;
};

class ScratchImage_1031b10
{
public:
    void Release();  // external: 0x1021860
};

enum TEX_FILTER_FLAGS_1031b10
{
    TEX_FILTER_POINT = 0x100000,
    TEX_FILTER_LINEAR = 0x200000,
    TEX_FILTER_CUBIC = 0x300000,
    TEX_FILTER_FANT = 0x400000,
    TEX_FILTER_MASK = 0xF00000
};

bool _CalculateMipLevels3D(std::size_t width, std::size_t height, std::size_t depth, std::size_t& mipLevels);  // external: 0x1032230
__declspec(noalias) long _Setup3DMips(const Image_1031b10* baseImages, std::size_t depth, std::size_t levels, ScratchImage_1031b10& mipChain);  // external: 0x1033ae0
long _Generate3DMipsPointFilter(std::size_t depth, std::size_t levels, const ScratchImage_1031b10& mipChain);  // external: 0x10332f0
long _Generate3DMipsBoxFilter(std::size_t depth, std::size_t levels, const ScratchImage_1031b10& mipChain);  // external: 0x1032c00

long GenerateMipMaps3D_1031b10(const Image_1031b10* baseImages, std::size_t depth, unsigned long filter, std::size_t levels, ScratchImage_1031b10& mipChain);
}
