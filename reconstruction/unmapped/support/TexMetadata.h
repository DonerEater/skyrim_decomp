// Source exposure: mixed (community library source: DirectXTex, MIT; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; community headers through bscore/MemoryManager.h, labelled there; names from the included ID3D11Device.h, labelled there; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h and DirectXTexP.h, the two format tests from DirectXTex/DirectXTex.inl, the holders from DirectXTex/scoped.h; debug checks are left out.
// Labels: v2
// DirectX, TexMetadata, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, Image, rowPitch, slicePitch, pixels: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// ScratchImage, Initialize, Initialize1D, Initialize2D, Initialize3D, InitializeCube, InitializeFromImage, InitializeArrayFromImages, InitializeCubeFromImages, Initialize3DFromImages, Release, OverrideFormat: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GetMetadata, GetImage, GetImages, GetImageCount, GetPixels, GetPixelsSize, _nimages, _size, _metadata, _image, _memory, Blob, GetBufferPointer, GetBufferSize, _buffer: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// mdata, fmt, length, nCubes, srcImage, images, nImages, allow1D, f, mip, item, slice, size: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// IsValid, IsCompressed, BitsPerPixel, ComputePitch, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TEX_DIMENSION, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_FLAG, TEX_MISC_TEXTURECUBE, CP_FLAGS, CP_FLAGS_NONE, CP_FLAGS_LEGACY_DWORD, CP_FLAGS_24BPP, CP_FLAGS_16BPP, CP_FLAGS_8BPP: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_FLAGS, DDS_FLAGS_NONE, DDS_FLAGS_LEGACY_DWORD, DDS_FLAGS_NO_LEGACY_EXPANSION, DDS_FLAGS_NO_R10B10G10A2_FIXUP, DDS_FLAGS_FORCE_RGB, DDS_FLAGS_NO_16BPP, DDS_FLAGS_FORCE_DX10_EXT, WIC_FLAGS, WIC_FLAGS_NONE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// WIC_FLAGS_FORCE_RGB, WIC_FLAGS_NO_X2_BIAS, WIC_FLAGS_NO_16BPP, WIC_FLAGS_ALLOW_MONO, WIC_FLAGS_ALL_FRAMES, WIC_FLAGS_DITHER, WIC_FLAGS_DITHER_DIFFUSION, WIC_FLAGS_FILTER_POINT, WIC_FLAGS_FILTER_LINEAR, WIC_FLAGS_FILTER_CUBIC: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// WIC_FLAGS_FILTER_FANT, TEX_FILTER_FLAGS, TEX_FILTER_DEFAULT, TEX_FILTER_SEPARATE_ALPHA, TEX_FILTER_DITHER, TEX_FILTER_DITHER_DIFFUSION, TEX_FILTER_POINT, TEX_FILTER_LINEAR, TEX_FILTER_CUBIC, TEX_FILTER_FANT, TEX_FILTER_SRGB_IN: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TEX_FILTER_SRGB_OUT, TEX_FILTER_SRGB: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TEXP_SCANLINE_FLAGS, TEXP_SCANLINE_NONE, TEXP_SCANLINE_SETALPHA, TEXP_SCANLINE_LEGACY: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _SetupImageArray, _CalculateMipLevels3D, _CopyScanline, _SwizzleScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _DXGIToWIC, guid, _ConvertToR32G32B32A32, _ConvertFromR32G32B32A32, image, srcImages, result: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pMemory, pixelSize, metadata, cpFlags, pDestination, outSize, pSource, inSize: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GUID, Data1, Data2, Data3, Data4, WICPixelFormatGUID: GUESS(low) STANDIN; spelled as the platform headers spell them
// handle_closer, ScopedHandle, safe_handle, h, aligned_deleter, p, ScopedAlignedArrayXMVECTOR, _aligned_malloc, _aligned_free, alignment: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_f_o2.cpp:26 resembles ScratchImage::~ScratchImage (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d3be10.cpp:63 resembles Blob::~Blob (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_e_o2.cpp:831 resembles IsValid (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d51bb0.cpp:174 resembles IsCompressed (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d38bd0.cpp:54 resembles handle_closer::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d38bd0.cpp:62 resembles safe_handle (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/MemoryManager.h"
#include "ID3D11Device.h"

// DirectXMath's debug checks are left out, as in a release build.
#define NDEBUG
#include <DirectXMath.h>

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

    std::int32_t Initialize(const TexMetadata& mdata);
    std::int32_t Initialize1D(DXGI_FORMAT fmt, std::size_t length, std::size_t arraySize, std::size_t mipLevels);
    std::int32_t Initialize2D(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t arraySize, std::size_t mipLevels);
    std::int32_t Initialize3D(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t depth, std::size_t mipLevels);
    std::int32_t InitializeCube(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t nCubes, std::size_t mipLevels);
    std::int32_t InitializeFromImage(const Image& srcImage, bool allow1D = false);
    std::int32_t InitializeArrayFromImages(const Image* images, std::size_t nImages, bool allow1D = false);
    std::int32_t InitializeCubeFromImages(const Image* images, std::size_t nImages);
    std::int32_t Initialize3DFromImages(const Image* images, std::size_t depth);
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

// A 16-byte aligned block of memory that frees itself.
class Blob
{
public:
    // Starts empty.
    Blob() : _buffer(nullptr), _size(0) {}
    // Frees the block.
    ~Blob() { Release(); }

    std::int32_t Initialize(std::size_t size);
    void Release();
    // Returns the block.
    void* GetBufferPointer() const { return _buffer; }
    // Returns its size.
    std::size_t GetBufferSize() const { return _size; }

private:
    void*       _buffer;  // 00
    std::size_t _size;    // 08
};
static_assert(sizeof(Blob) == 0x10, "Blob size");

// Tells whether fmt is a format number this copy knows.
inline bool IsValid(DXGI_FORMAT fmt)
{
    return ( static_cast<std::size_t>(fmt) >= 1 && static_cast<std::size_t>(fmt) <= 99 );
}

// Tells whether fmt is a block compressed format.
inline bool IsCompressed(DXGI_FORMAT fmt)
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

std::size_t BitsPerPixel(DXGI_FORMAT fmt);
void ComputePitch(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t& rowPitch, std::size_t& slicePitch, std::uint32_t flags = CP_FLAGS_NONE);

struct GUID
{
    std::uint32_t Data1;    // 00
    std::uint16_t Data2;    // 04
    std::uint16_t Data3;    // 06
    std::uint8_t  Data4[8]; // 08
};
using WICPixelFormatGUID = GUID;

// Options of the row copy helpers.
enum TEXP_SCANLINE_FLAGS
{
    TEXP_SCANLINE_NONE     = 0,
    TEXP_SCANLINE_SETALPHA = 0x1,
    TEXP_SCANLINE_LEGACY   = 0x2,
};

bool _SetupImageArray(std::uint8_t* pMemory, std::size_t pixelSize, const TexMetadata& metadata, std::uint32_t cpFlags, Image* images, std::size_t nImages);  // external: 0x1021b90
bool _CalculateMipLevels3D(std::size_t width, std::size_t height, std::size_t depth, std::size_t& mipLevels);  // external: 0x1032230

void _CopyScanline(void* pDestination, std::size_t outSize, const void* pSource, std::size_t inSize, DXGI_FORMAT format, std::uint32_t flags);  // external: 0x102c1c0
void _SwizzleScanline(void* pDestination, std::size_t outSize, const void* pSource, std::size_t inSize, DXGI_FORMAT format, std::uint32_t flags);  // external: 0x102c560

bool _DXGIToWIC(DXGI_FORMAT format, GUID& guid);
HRESULT _ConvertToR32G32B32A32(const Image& srcImage, ScratchImage& image);  // external: 0x102fc40
HRESULT _ConvertFromR32G32B32A32(const Image* srcImages, std::size_t nImages, const TexMetadata& metadata, DXGI_FORMAT format, ScratchImage& result);

// Closes a handle that is not null.
struct handle_closer
{
    // Closes h when it is not null.
    void operator()(HANDLE h) { if (h) CloseHandle(h); }
};

using ScopedHandle = std::unique_ptr<void, handle_closer>;

// Returns a null handle for the invalid handle value and any other handle as it is.
inline HANDLE safe_handle(HANDLE h) { return (h == INVALID_HANDLE_VALUE) ? 0 : h; }

// NOTE: original takes the aligned rows of four-float pixels from the game's heap, not from the C runtime.
// Returns size bytes at a multiple of alignment.
inline void* _aligned_malloc(std::size_t size, std::size_t alignment)
{
    return MemoryManager::Instance().Allocate(size, static_cast<std::int32_t>(alignment), true);
}

// Gives such a block back.
inline void _aligned_free(void* p)
{
    MemoryManager::Instance().Deallocate(p, true);
}

// Frees an aligned block when its owner goes.
struct aligned_deleter { void operator()(void* p) { _aligned_free(p); } };

typedef std::unique_ptr<XMVECTOR[], aligned_deleter> ScopedAlignedArrayXMVECTOR;
}  // namespace DirectX
