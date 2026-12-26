// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations and small inline functions adapted from DirectXTex/DirectXTex.h, DirectXTex.inl and DirectXTexP.h; Blob::Initialize and Blob::Release forward to main's units and are written here.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_f_o2.cpp:26 holds the same library text as ScratchImage::~ScratchImage; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d3be10.cpp:63 holds the same library text as Blob::~Blob; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_e_o2.cpp:831 holds the same library text as IsValid; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d51bb0.cpp:174 holds the same library text as IsCompressed; the text here is from DirectXTex
// Labels: v2
// DirectX, TexMetadata, IsVolumemap, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, Image, rowPitch, slicePitch, pixels: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// ScratchImage, Initialize, Initialize1D, Initialize2D, Initialize3D, InitializeCube, InitializeFromImage, InitializeArrayFromImages, InitializeCubeFromImages, Initialize3DFromImages, Release, OverrideFormat: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GetMetadata, GetImage, GetImages, GetImageCount, GetPixels, GetPixelsSize, _nimages, _size, _metadata, _image, _memory, Blob, GetBufferPointer, GetBufferSize, _buffer: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Blob::Initialize, Blob::Release: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has them as Obj10206d0::Function10206d0 and Function1020770, placeholders, and both forward to those
// Blob::~Blob: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has 0x1025630 as Obj1025630's destructor, a placeholder; the library's name is used because the type is the library's own
// IsSRGB: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has 0x10307c0 as Function10307c0, a placeholder; the library's text stands here because its callers match only with the body in view
// mdata, fmt, length, nCubes, srcImage, images, nImages, allow1D, f, mip, item, slice, size: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// IsValid, IsCompressed, IsTypeless, ComputePitch, ComputeScanlines, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TEX_DIMENSION, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_FLAG, TEX_MISC_TEXTURECUBE, CP_FLAGS, CP_FLAGS_NONE, CP_FLAGS_LEGACY_DWORD, CP_FLAGS_24BPP, CP_FLAGS_16BPP, CP_FLAGS_8BPP: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_FLAGS, DDS_FLAGS_NONE, DDS_FLAGS_LEGACY_DWORD, DDS_FLAGS_NO_LEGACY_EXPANSION, DDS_FLAGS_NO_R10B10G10A2_FIXUP, DDS_FLAGS_FORCE_RGB, DDS_FLAGS_NO_16BPP, DDS_FLAGS_FORCE_DX10_EXT, WIC_FLAGS, WIC_FLAGS_NONE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// WIC_FLAGS_FORCE_RGB, WIC_FLAGS_NO_X2_BIAS, WIC_FLAGS_NO_16BPP, WIC_FLAGS_ALLOW_MONO, WIC_FLAGS_ALL_FRAMES, WIC_FLAGS_DITHER, WIC_FLAGS_DITHER_DIFFUSION, WIC_FLAGS_FILTER_POINT, WIC_FLAGS_FILTER_LINEAR, WIC_FLAGS_FILTER_CUBIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// WIC_FLAGS_FILTER_FANT, TEX_FILTER_FLAGS, TEX_FILTER_DEFAULT, TEX_FILTER_SEPARATE_ALPHA, TEX_FILTER_DITHER, TEX_FILTER_DITHER_DIFFUSION, TEX_FILTER_POINT, TEX_FILTER_LINEAR, TEX_FILTER_CUBIC, TEX_FILTER_FANT, TEX_FILTER_SRGB_IN: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TEX_FILTER_SRGB_OUT, TEX_FILTER_SRGB, TEX_COMPRESS_FLAGS, TEX_COMPRESS_DEFAULT, TEX_COMPRESS_RGB_DITHER, TEX_COMPRESS_A_DITHER, TEX_COMPRESS_DITHER, TEX_COMPRESS_UNIFORM, TEX_COMPRESS_PARALLEL: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DXGI_FORMAT, DXGI_FORMAT_UNKNOWN, DXGI_FORMAT_R32G32B32A32_TYPELESS, DXGI_FORMAT_R32G32B32A32_FLOAT, DXGI_FORMAT_R32G32B32A32_UINT, DXGI_FORMAT_R32G32B32A32_SINT, DXGI_FORMAT_R32G32B32_TYPELESS, DXGI_FORMAT_R32G32B32_FLOAT, DXGI_FORMAT_R32G32B32_UINT, DXGI_FORMAT_R32G32B32_SINT, DXGI_FORMAT_R16G16B16A16_TYPELESS, DXGI_FORMAT_R16G16B16A16_FLOAT, DXGI_FORMAT_R16G16B16A16_UNORM, DXGI_FORMAT_R16G16B16A16_UINT, DXGI_FORMAT_R16G16B16A16_SNORM, DXGI_FORMAT_R16G16B16A16_SINT, DXGI_FORMAT_R32G32_TYPELESS, DXGI_FORMAT_R32G32_FLOAT, DXGI_FORMAT_R32G32_UINT, DXGI_FORMAT_R32G32_SINT, DXGI_FORMAT_R32G8X24_TYPELESS, DXGI_FORMAT_D32_FLOAT_S8X24_UINT, DXGI_FORMAT_R32_FLOAT_X8X24_TYPELESS, DXGI_FORMAT_X32_TYPELESS_G8X24_UINT, DXGI_FORMAT_R10G10B10A2_TYPELESS, DXGI_FORMAT_R10G10B10A2_UNORM, DXGI_FORMAT_R10G10B10A2_UINT, DXGI_FORMAT_R11G11B10_FLOAT, DXGI_FORMAT_R8G8B8A8_TYPELESS, DXGI_FORMAT_R8G8B8A8_UNORM, DXGI_FORMAT_R8G8B8A8_UNORM_SRGB, DXGI_FORMAT_R8G8B8A8_UINT, DXGI_FORMAT_R8G8B8A8_SNORM, DXGI_FORMAT_R8G8B8A8_SINT, DXGI_FORMAT_R16G16_TYPELESS, DXGI_FORMAT_R16G16_FLOAT, DXGI_FORMAT_R16G16_UNORM, DXGI_FORMAT_R16G16_UINT, DXGI_FORMAT_R16G16_SNORM, DXGI_FORMAT_R16G16_SINT, DXGI_FORMAT_R32_TYPELESS, DXGI_FORMAT_D32_FLOAT, DXGI_FORMAT_R32_FLOAT, DXGI_FORMAT_R32_UINT, DXGI_FORMAT_R32_SINT, DXGI_FORMAT_R24G8_TYPELESS, DXGI_FORMAT_D24_UNORM_S8_UINT, DXGI_FORMAT_R24_UNORM_X8_TYPELESS, DXGI_FORMAT_X24_TYPELESS_G8_UINT, DXGI_FORMAT_R8G8_TYPELESS, DXGI_FORMAT_R8G8_UNORM, DXGI_FORMAT_R8G8_UINT, DXGI_FORMAT_R8G8_SNORM, DXGI_FORMAT_R8G8_SINT, DXGI_FORMAT_R16_TYPELESS, DXGI_FORMAT_R16_FLOAT, DXGI_FORMAT_D16_UNORM, DXGI_FORMAT_R16_UNORM, DXGI_FORMAT_R16_UINT, DXGI_FORMAT_R16_SNORM, DXGI_FORMAT_R16_SINT, DXGI_FORMAT_R8_TYPELESS, DXGI_FORMAT_R8_UNORM, DXGI_FORMAT_R8_UINT, DXGI_FORMAT_R8_SNORM, DXGI_FORMAT_R8_SINT, DXGI_FORMAT_A8_UNORM, DXGI_FORMAT_R1_UNORM, DXGI_FORMAT_R9G9B9E5_SHAREDEXP, DXGI_FORMAT_R8G8_B8G8_UNORM, DXGI_FORMAT_G8R8_G8B8_UNORM, DXGI_FORMAT_BC1_TYPELESS, DXGI_FORMAT_BC1_UNORM, DXGI_FORMAT_BC1_UNORM_SRGB, DXGI_FORMAT_BC2_TYPELESS, DXGI_FORMAT_BC2_UNORM, DXGI_FORMAT_BC2_UNORM_SRGB, DXGI_FORMAT_BC3_TYPELESS, DXGI_FORMAT_BC3_UNORM, DXGI_FORMAT_BC3_UNORM_SRGB, DXGI_FORMAT_BC4_TYPELESS, DXGI_FORMAT_BC4_UNORM, DXGI_FORMAT_BC4_SNORM, DXGI_FORMAT_BC5_TYPELESS, DXGI_FORMAT_BC5_UNORM, DXGI_FORMAT_BC5_SNORM, DXGI_FORMAT_B5G6R5_UNORM, DXGI_FORMAT_B5G5R5A1_UNORM, DXGI_FORMAT_B8G8R8A8_UNORM, DXGI_FORMAT_B8G8R8X8_UNORM, DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM, DXGI_FORMAT_B8G8R8A8_TYPELESS, DXGI_FORMAT_B8G8R8A8_UNORM_SRGB, DXGI_FORMAT_B8G8R8X8_TYPELESS, DXGI_FORMAT_B8G8R8X8_UNORM_SRGB, DXGI_FORMAT_BC6H_TYPELESS, DXGI_FORMAT_BC6H_UF16, DXGI_FORMAT_BC6H_SF16, DXGI_FORMAT_BC7_TYPELESS, DXGI_FORMAT_BC7_UNORM, DXGI_FORMAT_BC7_UNORM_SRGB, DXGI_FORMAT_AYUV, DXGI_FORMAT_Y410, DXGI_FORMAT_Y416, DXGI_FORMAT_NV12, DXGI_FORMAT_P010, DXGI_FORMAT_P016, DXGI_FORMAT_420_OPAQUE, DXGI_FORMAT_YUY2, DXGI_FORMAT_Y210, DXGI_FORMAT_Y216, DXGI_FORMAT_NV11, DXGI_FORMAT_AI44, DXGI_FORMAT_IA44, DXGI_FORMAT_P8, DXGI_FORMAT_A8P8, DXGI_FORMAT_B4G4R4A4_UNORM: Windows API names
#pragma once

#include "FILE_STANDARD_INFO.h"
#include "FreeFunction_1020770.h"
#include "Obj10206d0.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>

// Pixel formats of the graphics interface.
enum DXGI_FORMAT
{
    DXGI_FORMAT_UNKNOWN                    = 0,
    DXGI_FORMAT_R32G32B32A32_TYPELESS      = 1,
    DXGI_FORMAT_R32G32B32A32_FLOAT         = 2,
    DXGI_FORMAT_R32G32B32A32_UINT          = 3,
    DXGI_FORMAT_R32G32B32A32_SINT          = 4,
    DXGI_FORMAT_R32G32B32_TYPELESS         = 5,
    DXGI_FORMAT_R32G32B32_FLOAT            = 6,
    DXGI_FORMAT_R32G32B32_UINT             = 7,
    DXGI_FORMAT_R32G32B32_SINT             = 8,
    DXGI_FORMAT_R16G16B16A16_TYPELESS      = 9,
    DXGI_FORMAT_R16G16B16A16_FLOAT         = 10,
    DXGI_FORMAT_R16G16B16A16_UNORM         = 11,
    DXGI_FORMAT_R16G16B16A16_UINT          = 12,
    DXGI_FORMAT_R16G16B16A16_SNORM         = 13,
    DXGI_FORMAT_R16G16B16A16_SINT          = 14,
    DXGI_FORMAT_R32G32_TYPELESS            = 15,
    DXGI_FORMAT_R32G32_FLOAT               = 16,
    DXGI_FORMAT_R32G32_UINT                = 17,
    DXGI_FORMAT_R32G32_SINT                = 18,
    DXGI_FORMAT_R32G8X24_TYPELESS          = 19,
    DXGI_FORMAT_D32_FLOAT_S8X24_UINT       = 20,
    DXGI_FORMAT_R32_FLOAT_X8X24_TYPELESS   = 21,
    DXGI_FORMAT_X32_TYPELESS_G8X24_UINT    = 22,
    DXGI_FORMAT_R10G10B10A2_TYPELESS       = 23,
    DXGI_FORMAT_R10G10B10A2_UNORM          = 24,
    DXGI_FORMAT_R10G10B10A2_UINT           = 25,
    DXGI_FORMAT_R11G11B10_FLOAT            = 26,
    DXGI_FORMAT_R8G8B8A8_TYPELESS          = 27,
    DXGI_FORMAT_R8G8B8A8_UNORM             = 28,
    DXGI_FORMAT_R8G8B8A8_UNORM_SRGB        = 29,
    DXGI_FORMAT_R8G8B8A8_UINT              = 30,
    DXGI_FORMAT_R8G8B8A8_SNORM             = 31,
    DXGI_FORMAT_R8G8B8A8_SINT              = 32,
    DXGI_FORMAT_R16G16_TYPELESS            = 33,
    DXGI_FORMAT_R16G16_FLOAT               = 34,
    DXGI_FORMAT_R16G16_UNORM               = 35,
    DXGI_FORMAT_R16G16_UINT                = 36,
    DXGI_FORMAT_R16G16_SNORM               = 37,
    DXGI_FORMAT_R16G16_SINT                = 38,
    DXGI_FORMAT_R32_TYPELESS               = 39,
    DXGI_FORMAT_D32_FLOAT                  = 40,
    DXGI_FORMAT_R32_FLOAT                  = 41,
    DXGI_FORMAT_R32_UINT                   = 42,
    DXGI_FORMAT_R32_SINT                   = 43,
    DXGI_FORMAT_R24G8_TYPELESS             = 44,
    DXGI_FORMAT_D24_UNORM_S8_UINT          = 45,
    DXGI_FORMAT_R24_UNORM_X8_TYPELESS      = 46,
    DXGI_FORMAT_X24_TYPELESS_G8_UINT       = 47,
    DXGI_FORMAT_R8G8_TYPELESS              = 48,
    DXGI_FORMAT_R8G8_UNORM                 = 49,
    DXGI_FORMAT_R8G8_UINT                  = 50,
    DXGI_FORMAT_R8G8_SNORM                 = 51,
    DXGI_FORMAT_R8G8_SINT                  = 52,
    DXGI_FORMAT_R16_TYPELESS               = 53,
    DXGI_FORMAT_R16_FLOAT                  = 54,
    DXGI_FORMAT_D16_UNORM                  = 55,
    DXGI_FORMAT_R16_UNORM                  = 56,
    DXGI_FORMAT_R16_UINT                   = 57,
    DXGI_FORMAT_R16_SNORM                  = 58,
    DXGI_FORMAT_R16_SINT                   = 59,
    DXGI_FORMAT_R8_TYPELESS                = 60,
    DXGI_FORMAT_R8_UNORM                   = 61,
    DXGI_FORMAT_R8_UINT                    = 62,
    DXGI_FORMAT_R8_SNORM                   = 63,
    DXGI_FORMAT_R8_SINT                    = 64,
    DXGI_FORMAT_A8_UNORM                   = 65,
    DXGI_FORMAT_R1_UNORM                   = 66,
    DXGI_FORMAT_R9G9B9E5_SHAREDEXP         = 67,
    DXGI_FORMAT_R8G8_B8G8_UNORM            = 68,
    DXGI_FORMAT_G8R8_G8B8_UNORM            = 69,
    DXGI_FORMAT_BC1_TYPELESS               = 70,
    DXGI_FORMAT_BC1_UNORM                  = 71,
    DXGI_FORMAT_BC1_UNORM_SRGB             = 72,
    DXGI_FORMAT_BC2_TYPELESS               = 73,
    DXGI_FORMAT_BC2_UNORM                  = 74,
    DXGI_FORMAT_BC2_UNORM_SRGB             = 75,
    DXGI_FORMAT_BC3_TYPELESS               = 76,
    DXGI_FORMAT_BC3_UNORM                  = 77,
    DXGI_FORMAT_BC3_UNORM_SRGB             = 78,
    DXGI_FORMAT_BC4_TYPELESS               = 79,
    DXGI_FORMAT_BC4_UNORM                  = 80,
    DXGI_FORMAT_BC4_SNORM                  = 81,
    DXGI_FORMAT_BC5_TYPELESS               = 82,
    DXGI_FORMAT_BC5_UNORM                  = 83,
    DXGI_FORMAT_BC5_SNORM                  = 84,
    DXGI_FORMAT_B5G6R5_UNORM               = 85,
    DXGI_FORMAT_B5G5R5A1_UNORM             = 86,
    DXGI_FORMAT_B8G8R8A8_UNORM             = 87,
    DXGI_FORMAT_B8G8R8X8_UNORM             = 88,
    DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM = 89,
    DXGI_FORMAT_B8G8R8A8_TYPELESS          = 90,
    DXGI_FORMAT_B8G8R8A8_UNORM_SRGB        = 91,
    DXGI_FORMAT_B8G8R8X8_TYPELESS          = 92,
    DXGI_FORMAT_B8G8R8X8_UNORM_SRGB        = 93,
    DXGI_FORMAT_BC6H_TYPELESS              = 94,
    DXGI_FORMAT_BC6H_UF16                  = 95,
    DXGI_FORMAT_BC6H_SF16                  = 96,
    DXGI_FORMAT_BC7_TYPELESS               = 97,
    DXGI_FORMAT_BC7_UNORM                  = 98,
    DXGI_FORMAT_BC7_UNORM_SRGB             = 99,
    DXGI_FORMAT_AYUV                       = 100,
    DXGI_FORMAT_Y410                       = 101,
    DXGI_FORMAT_Y416                       = 102,
    DXGI_FORMAT_NV12                       = 103,
    DXGI_FORMAT_P010                       = 104,
    DXGI_FORMAT_P016                       = 105,
    DXGI_FORMAT_420_OPAQUE                 = 106,
    DXGI_FORMAT_YUY2                       = 107,
    DXGI_FORMAT_Y210                       = 108,
    DXGI_FORMAT_Y216                       = 109,
    DXGI_FORMAT_NV11                       = 110,
    DXGI_FORMAT_AI44                       = 111,
    DXGI_FORMAT_IA44                       = 112,
    DXGI_FORMAT_P8                         = 113,
    DXGI_FORMAT_A8P8                       = 114,
    DXGI_FORMAT_B4G4R4A4_UNORM             = 115,
};

namespace DirectX
{
// What a texture is; the numbers match D3D11_RESOURCE_DIMENSION.
enum TEX_DIMENSION
{
    TEX_DIMENSION_TEXTURE1D = 2,
    TEX_DIMENSION_TEXTURE2D = 3,
    TEX_DIMENSION_TEXTURE3D = 4,
};

// Bits of TexMetadata::miscFlags.
enum TEX_MISC_FLAG
{
    TEX_MISC_TEXTURECUBE = 0x4,
};

// How ComputePitch rounds a row.
enum CP_FLAGS
{
    CP_FLAGS_NONE         = 0x0,
    CP_FLAGS_LEGACY_DWORD = 0x1,
    CP_FLAGS_24BPP        = 0x10000,
    CP_FLAGS_16BPP        = 0x20000,
    CP_FLAGS_8BPP         = 0x40000,
};

// Options for reading and writing DDS files.
enum DDS_FLAGS
{
    DDS_FLAGS_NONE                 = 0x0,
    DDS_FLAGS_LEGACY_DWORD         = 0x1,
    DDS_FLAGS_NO_LEGACY_EXPANSION  = 0x2,
    DDS_FLAGS_NO_R10B10G10A2_FIXUP = 0x4,
    DDS_FLAGS_FORCE_RGB            = 0x8,
    DDS_FLAGS_NO_16BPP             = 0x10,
    DDS_FLAGS_FORCE_DX10_EXT       = 0x10000,
};

// Options for reading and writing files through the imaging component.
enum WIC_FLAGS
{
    WIC_FLAGS_NONE             = 0x0,
    WIC_FLAGS_FORCE_RGB        = 0x1,
    WIC_FLAGS_NO_X2_BIAS       = 0x2,
    WIC_FLAGS_NO_16BPP         = 0x4,
    WIC_FLAGS_ALLOW_MONO       = 0x8,
    WIC_FLAGS_ALL_FRAMES       = 0x10,
    WIC_FLAGS_DITHER           = 0x10000,
    WIC_FLAGS_DITHER_DIFFUSION = 0x20000,
    WIC_FLAGS_FILTER_POINT     = 0x100000,
    WIC_FLAGS_FILTER_LINEAR    = 0x200000,
    WIC_FLAGS_FILTER_CUBIC     = 0x300000,
    WIC_FLAGS_FILTER_FANT      = 0x400000,
};

// Filter, wrapping and conversion options.
enum TEX_FILTER_FLAGS
{
    TEX_FILTER_DEFAULT          = 0,
    TEX_FILTER_SEPARATE_ALPHA   = 0x100,
    TEX_FILTER_DITHER           = 0x10000,
    TEX_FILTER_DITHER_DIFFUSION = 0x20000,
    TEX_FILTER_POINT            = 0x100000,
    TEX_FILTER_LINEAR           = 0x200000,
    TEX_FILTER_CUBIC            = 0x300000,
    TEX_FILTER_FANT             = 0x400000,
    TEX_FILTER_SRGB_IN          = 0x1000000,
    TEX_FILTER_SRGB_OUT         = 0x2000000,
    TEX_FILTER_SRGB             = ( TEX_FILTER_SRGB_IN | TEX_FILTER_SRGB_OUT ),
};

// Options for block compression.
enum TEX_COMPRESS_FLAGS
{
    TEX_COMPRESS_DEFAULT    = 0,
    TEX_COMPRESS_RGB_DITHER = 0x10000,
    TEX_COMPRESS_A_DITHER   = 0x20000,
    TEX_COMPRESS_DITHER     = 0x30000,
    TEX_COMPRESS_UNIFORM    = 0x40000,
    TEX_COMPRESS_PARALLEL   = 0x10000000,
};

// Size, format and kind of a texture.
struct TexMetadata
{
    std::size_t   width;      // 00
    std::size_t   height;     // 08
    std::size_t   depth;      // 10
    std::size_t   arraySize;  // 18
    std::size_t   mipLevels;  // 20
    std::uint32_t miscFlags;  // 28
    DXGI_FORMAT   format;     // 2C
    TEX_DIMENSION dimension;  // 30

    // Says whether the texture has depth.
    bool IsVolumemap() const { return (dimension == TEX_DIMENSION_TEXTURE3D); }
};
static_assert(sizeof(TexMetadata) == 0x38, "TexMetadata size");

// One picture: its size, format and where its rows lie.
struct Image
{
    std::size_t   width;       // 00
    std::size_t   height;      // 08
    DXGI_FORMAT   format;      // 10
    std::size_t   rowPitch;    // 18
    std::size_t   slicePitch;  // 20
    std::uint8_t* pixels;      // 28
};
static_assert(sizeof(Image) == 0x30, "Image size");

// A texture in memory: every picture of it and the block that holds their pixels.
class ScratchImage
{
public:
    // Starts empty.
    ScratchImage() : _nimages(0), _size(0), _image(nullptr), _memory(nullptr) {}
    // Frees the pictures and their pixels.
    ~ScratchImage() { Release(); }

    HRESULT Initialize(const TexMetadata& mdata);
    HRESULT Initialize1D(DXGI_FORMAT fmt, std::size_t length, std::size_t arraySize, std::size_t mipLevels);
    HRESULT Initialize2D(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t arraySize, std::size_t mipLevels);
    HRESULT Initialize3D(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t depth, std::size_t mipLevels);
    HRESULT InitializeCube(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t nCubes, std::size_t mipLevels);
    HRESULT InitializeFromImage(const Image& srcImage, bool allow1D = false);
    HRESULT InitializeArrayFromImages(const Image* images, std::size_t nImages, bool allow1D = false);
    HRESULT InitializeCubeFromImages(const Image* images, std::size_t nImages);
    HRESULT Initialize3DFromImages(const Image* images, std::size_t depth);
    void Release();
    bool OverrideFormat(DXGI_FORMAT f);

    // Returns size, format and kind.
    const TexMetadata& GetMetadata() const { return _metadata; }
    const Image* GetImage(std::size_t mip, std::size_t item, std::size_t slice) const;
    // Returns the first picture.
    const Image* GetImages() const { return _image; }
    // Returns the number of pictures.
    std::size_t GetImageCount() const { return _nimages; }
    // Returns the block that holds the pixels.
    std::uint8_t* GetPixels() const { return _memory; }
    // Returns the size of that block.
    std::size_t GetPixelsSize() const { return _size; }

private:
    std::size_t   _nimages;   // 00
    std::size_t   _size;      // 08
    TexMetadata   _metadata;  // 10
    Image*        _image;     // 48
    std::uint8_t* _memory;    // 50
};
static_assert(sizeof(ScratchImage) == 0x58, "ScratchImage size");

// A block of memory that frees itself, aligned to 16 bytes as the library's Blob is; main's Function10206d0 gets it.
class Blob
{
public:
    // Starts empty.
    Blob() : _buffer(nullptr), _size(0) {}
    // Frees the block.
    ~Blob() { Release(); }

    // Gets a block of size bytes.
    // NOTE: main declares the function on its placeholder class Obj10206d0, so the call goes through a cast
    HRESULT Initialize(std::size_t size) { return static_cast<HRESULT>(reinterpret_cast<Obj10206d0*>(this)->Function10206d0(size)); }
    // Frees the block.
    // NOTE: main declares the function with its placeholder type Buffer_1020770, so the call goes through a cast
    void Release() { Function1020770(reinterpret_cast<Buffer_1020770*>(this)); }
    // Returns the block.
    void* GetBufferPointer() const { return _buffer; }
    // Returns its size.
    std::size_t GetBufferSize() const { return _size; }

private:
    void*       _buffer;  // 00
    std::size_t _size;    // 08
};
static_assert(sizeof(Blob) == 0x10, "Blob size");

// Says whether fmt is a format the library knows.
inline bool IsValid( DXGI_FORMAT fmt )
{
    // NOTE: original stops at 99, the last format of DXGI 1.1; DirectXTex.inl of 8fe9c87 goes on to 120
    return ( static_cast<std::size_t>(fmt) >= 1 && static_cast<std::size_t>(fmt) <= 99 );
}

// Says whether fmt is block compressed.
inline bool IsCompressed( DXGI_FORMAT fmt )
{
    switch ( fmt )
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

// Says whether the colours of fmt are stored in the sRGB scale.
inline bool IsSRGB( DXGI_FORMAT fmt )
{
    switch( fmt )
    {
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
    case DXGI_FORMAT_BC1_UNORM_SRGB:
    case DXGI_FORMAT_BC2_UNORM_SRGB:
    case DXGI_FORMAT_BC3_UNORM_SRGB:
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
    case DXGI_FORMAT_BC7_UNORM_SRGB:
        return true;

    default:
        return false;
    }
}

bool IsTypeless(DXGI_FORMAT fmt);
void ComputePitch(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t& rowPitch, std::size_t& slicePitch, std::uint32_t flags = CP_FLAGS_NONE);

// Returns how many rows of memory a picture of that height has; a compressed one has one for four.
inline std::size_t ComputeScanlines( DXGI_FORMAT fmt, std::size_t height )
{
    // NOTE: original has no branch for planar formats in this function, 8fe9c87 has one
    if ( IsCompressed(fmt) )
    {
        return std::max<std::size_t>( 1, (height + 3) / 4 );
    }
    else
    {
        return height;
    }
}
}  // namespace DirectX
