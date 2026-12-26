// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::Convert_102bc90.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x102bc90 DirectX::Convert_102bc90
// CI hash: 0x102bc90 ?Convert_102bc90@DirectX@@YAJAEBUImage_102bc90@1@W4DXGI_FORMAT_102bc90@1@KMAEAVScratchImage_102bc90@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:1255
// Adapted bodies: DirectX::Convert_102bc90.
#include "FreeFunction_102bc90.h"

namespace DirectX
{
static constexpr long kPointer = static_cast<long>(0x80004003u);
static constexpr long kInvalidArg = static_cast<long>(0x80070057u);
static constexpr long kNotSupported = static_cast<long>(0x80070032u);

// Returns true when fmt is within the supported DXGI format range (1..99).
static inline bool IsValidFormat(DXGI_FORMAT_102bc90 fmt)
{
    return (static_cast<std::size_t>(fmt) >= 1 && static_cast<std::size_t>(fmt) <= 99);
}

// Returns true when fmt is a block-compressed (BC1-BC7) DXGI format.
static inline bool IsCompressedFormat(DXGI_FORMAT_102bc90 fmt)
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

// Converts a single image to the target DXGI format via WIC or direct conversion.
long Convert_102bc90(const Image_102bc90& srcImage, DXGI_FORMAT_102bc90 format, unsigned long filter, float threshold, ScratchImage_102bc90& image)
{
    if ((srcImage.format == format) || !IsValidFormat(format))
        return kInvalidArg;

    if (!srcImage.pixels)
        return kPointer;

    if (IsCompressedFormat(srcImage.format) || IsCompressedFormat(format)
        || IsTypeless(srcImage.format) || IsTypeless(format))
        return kNotSupported;

    if ((srcImage.width > 0xFFFFFFFFu) || (srcImage.height > 0xFFFFFFFFu))
        return kInvalidArg;

    long hr = image.Initialize2D(format, srcImage.width, srcImage.height, 1, 1);
    if (hr < 0)
        return hr;

    const Image_102bc90* rimage = image.GetImage(0, 0, 0);
    if (!rimage)
    {
        image.Release();
        return kPointer;
    }

    GUID_102bc90 pfGUID;
    if (_DXGIToWIC(srcImage.format, pfGUID))
    {
        GUID_102bc90 targetGUID;
        if (_DXGIToWIC(format, targetGUID))
        {
            hr = _ConvertUsingWIC(srcImage, pfGUID, targetGUID, filter, threshold, *rimage);
        }
        else
        {
            hr = _ConvertFromWIC(srcImage, pfGUID, filter, threshold, *rimage);
        }
    }
    else
    {
        GUID_102bc90 targetGUID;
        if (_DXGIToWIC(format, targetGUID))
        {
            hr = _ConvertToWIC(srcImage, targetGUID, filter, threshold, *rimage);
        }
        else
        {
            hr = _Convert(srcImage, filter, *rimage);
        }
    }

    if (hr < 0)
    {
        image.Release();
        return hr;
    }

    return 0;
}
}
