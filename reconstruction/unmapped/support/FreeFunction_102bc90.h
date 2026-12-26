// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::Convert_102bc90, Convert, Image, ScratchImage, IsTypeless, _DXGIToWIC, _ConvertUsingWIC, _ConvertFromWIC, _ConvertToWIC, _Convert, Initialize2D, Release, GetImage, width, height, format, rowPitch, slicePitch, pixels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, Convert_102bc90, DXGI_FORMAT_102bc90, GUID_102bc90: GUESS(low); converts a single image between DXGI formats via WIC or direct converter
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
enum DXGI_FORMAT_102bc90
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

struct GUID_102bc90
{
    std::uint32_t Data1;
    std::uint16_t Data2;
    std::uint16_t Data3;
    std::uint8_t Data4[8];
};

struct Image_102bc90
{
    std::size_t width;
    std::size_t height;
    DXGI_FORMAT_102bc90 format;
    std::size_t rowPitch;
    std::size_t slicePitch;
    std::uint8_t* pixels;
};

class ScratchImage_102bc90
{
public:
    long Initialize2D(DXGI_FORMAT_102bc90 fmt, std::size_t width, std::size_t height, std::size_t arraySize, std::size_t mipLevels);  // external: 0x1020e20
    void Release();  // external: 0x1021860
    const Image_102bc90* GetImage(std::size_t mip, std::size_t item, std::size_t slice) const;  // external: 0x1021930
};

bool IsTypeless(DXGI_FORMAT_102bc90 fmt);  // external: 0x1028460
bool _DXGIToWIC(DXGI_FORMAT_102bc90 format, GUID_102bc90& guid);  // external: 0x10208c0

long _ConvertUsingWIC(const Image_102bc90& srcImage, const GUID_102bc90& pfGUID, const GUID_102bc90& targetGUID, unsigned long filter, float threshold, const Image_102bc90& destImage);  // external: 0x10312d0
long _ConvertFromWIC(const Image_102bc90& srcImage, const GUID_102bc90& pfGUID, unsigned long filter, float threshold, const Image_102bc90& destImage);  // external: 0x1030d30
long _ConvertToWIC(const Image_102bc90& srcImage, const GUID_102bc90& targetGUID, unsigned long filter, float threshold, const Image_102bc90& destImage);  // external: 0x1030ff0
long _Convert(const Image_102bc90& srcImage, unsigned long filter, const Image_102bc90& destImage);  // external: 0x1030bb0

long Convert_102bc90(const Image_102bc90& srcImage, DXGI_FORMAT_102bc90 format, unsigned long filter, float threshold, ScratchImage_102bc90& image);
}
