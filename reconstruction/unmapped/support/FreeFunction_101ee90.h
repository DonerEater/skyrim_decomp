// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; names from the included ID3D11Device_101ee90.h, NiBinaryStream_101ee90.h and unmapped/wrappers/MemoryAllocDynamic.h, labelled there; community headers and CrashLogger PDB names through bsshader/Renderer_100d990.h on main; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations adapted from DDSTextureLoader/DDSTextureLoader.cpp; the texture record is declared as in bsshader/Renderer_100d990.h on main, with the labels that file gives its names (CommonLibSSE-NG and CrashLogger PDB); that file cannot be included here because it declares the Direct3D types a second time.
// Labels: v2
// DDS_MAGIC, DDS_PIXELFORMAT, size, flags, fourCC, RGBBitCount, RBitMask, GBitMask, BBitMask, ABitMask, DDS_FOURCC, DDS_RGB, DDS_LUMINANCE, DDS_ALPHA, DDS_HEADER_FLAGS_VOLUME, DDS_HEIGHT: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_CUBEMAP_POSITIVEX, DDS_CUBEMAP_NEGATIVEX, DDS_CUBEMAP_POSITIVEY, DDS_CUBEMAP_NEGATIVEY, DDS_CUBEMAP_POSITIVEZ, DDS_CUBEMAP_NEGATIVEZ, DDS_CUBEMAP_ALLFACES, DDS_CUBEMAP: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_HEADER, height, width, pitchOrLinearSize, depth, mipMapCount, reserved1, ddspf, caps, caps2, caps3, caps4, reserved2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DDS_HEADER_DXT10, dxgiFormat, resourceDimension, miscFlag, arraySize, miscFlags2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// BitsPerPixel, fmt, MakeSRGB, format, GetDXGIFormat, ddpf, FillInitData, mipCount, maxsize, bitSize, bitData, twidth, theight, tdepth, skipMip, initData: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// CreateD3DResources, d3dDevice, resDim, isCubeMap, texture, CreateTextureFromDDS, header, forceSRGB: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// CreateDDSTextureFromStream, stream, headerOut: GUESS(low); our name for a stream form of the library's CreateDDSTextureFromFileEx
// UAV, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTexture, RendererData, resourceView: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11UnorderedAccessView: GUESS(low) STANDIN; spelled as the platform headers spell it
// desc, a_size: GUESS(low)
// hr, i, j: GUESS(low) STANDIN; placeholder names
// MemoryAllocDynamic, Op10b9f0: from unmapped/wrappers/MemoryAllocDynamic.h, labelled there
// ArraySize, BindFlags, Count, CPUAccessFlags, CreateShaderResourceView, CreateTexture1D, CreateTexture2D, CreateTexture3D, D3D11_BIND_SHADER_RESOURCE, D3D11_REQ_MIP_LEVELS, D3D11_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION, D3D11_REQ_TEXTURE1D_U_DIMENSION, D3D11_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION, D3D11_REQ_TEXTURE2D_U_OR_V_DIMENSION, D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION, D3D11_REQ_TEXTURECUBE_DIMENSION, D3D11_RESOURCE_DIMENSION_TEXTURE1D, D3D11_RESOURCE_DIMENSION_TEXTURE2D, D3D11_RESOURCE_DIMENSION_TEXTURE3D, D3D11_RESOURCE_DIMENSION_UNKNOWN, D3D11_RESOURCE_MISC_TEXTURECUBE, D3D11_SHADER_RESOURCE_VIEW_DESC, D3D11_SRV_DIMENSION_TEXTURE1D, D3D11_SRV_DIMENSION_TEXTURE1DARRAY, D3D11_SRV_DIMENSION_TEXTURE2D, D3D11_SRV_DIMENSION_TEXTURE2DARRAY, D3D11_SRV_DIMENSION_TEXTURE3D, D3D11_SRV_DIMENSION_TEXTURECUBE, D3D11_SRV_DIMENSION_TEXTURECUBEARRAY, D3D11_SUBRESOURCE_DATA, D3D11_TEXTURE1D_DESC, D3D11_TEXTURE2D_DESC, D3D11_TEXTURE3D_DESC, D3D11_USAGE_DEFAULT, D3D_FEATURE_LEVEL_9_1, D3D_FEATURE_LEVEL_9_2, D3D_FEATURE_LEVEL_9_3, Depth, DXGI_FORMAT, E_FAIL, E_INVALIDARG, E_OUTOFMEMORY, E_POINTER, ERROR_HANDLE_EOF, ERROR_INVALID_DATA, ERROR_NOT_SUPPORTED, FAILED, Format, GetFeatureLevel, Height, HRESULT, HRESULT_FROM_WIN32, ID3D11Device, ID3D11Resource, ID3D11ShaderResourceView, ID3D11Texture1D, ID3D11Texture2D, ID3D11Texture3D, MAKEFOURCC, MipLevels, MiscFlags, NumCubes, pSysMem, Quality, Release, S_OK, SampleDesc, SUCCEEDED, SysMemPitch, SysMemSlicePitch, Texture1D, Texture1DArray, Texture2D, Texture2DArray, Texture3D, TextureCube, TextureCubeArray, UINT, Usage, ViewDimension, Width: from unmapped/support/ID3D11Device_101ee90.h, labelled there
// binary_read, BufferInfo, get_info, NiBinaryStream, totalSize: from unmapped/support/NiBinaryStream_101ee90.h, labelled there
#pragma once

#include "../wrappers/MemoryAllocDynamic.h"
#include "ID3D11Device_101ee90.h"
#include "NiBinaryStream_101ee90.h"

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t DDS_MAGIC = 0x20534444;

// How the pixels of a DDS file are stored.
struct DDS_PIXELFORMAT
{
    std::uint32_t size;         // 00
    std::uint32_t flags;        // 04
    std::uint32_t fourCC;       // 08
    std::uint32_t RGBBitCount;  // 0C
    std::uint32_t RBitMask;     // 10
    std::uint32_t GBitMask;     // 14
    std::uint32_t BBitMask;     // 18
    std::uint32_t ABitMask;     // 1C
};
static_assert(sizeof(DDS_PIXELFORMAT) == 0x20, "DDS_PIXELFORMAT size");

constexpr std::uint32_t DDS_FOURCC = 0x00000004;
constexpr std::uint32_t DDS_RGB = 0x00000040;
constexpr std::uint32_t DDS_LUMINANCE = 0x00020000;
constexpr std::uint32_t DDS_ALPHA = 0x00000002;
constexpr std::uint32_t DDS_HEADER_FLAGS_VOLUME = 0x00800000;
constexpr std::uint32_t DDS_HEIGHT = 0x00000002;

constexpr std::uint32_t DDS_CUBEMAP_POSITIVEX = 0x00000600;
constexpr std::uint32_t DDS_CUBEMAP_NEGATIVEX = 0x00000a00;
constexpr std::uint32_t DDS_CUBEMAP_POSITIVEY = 0x00001200;
constexpr std::uint32_t DDS_CUBEMAP_NEGATIVEY = 0x00002200;
constexpr std::uint32_t DDS_CUBEMAP_POSITIVEZ = 0x00004200;
constexpr std::uint32_t DDS_CUBEMAP_NEGATIVEZ = 0x00008200;
constexpr std::uint32_t DDS_CUBEMAP_ALLFACES = DDS_CUBEMAP_POSITIVEX | DDS_CUBEMAP_NEGATIVEX | DDS_CUBEMAP_POSITIVEY | DDS_CUBEMAP_NEGATIVEY | DDS_CUBEMAP_POSITIVEZ | DDS_CUBEMAP_NEGATIVEZ;
constexpr std::uint32_t DDS_CUBEMAP = 0x00000200;

// What stands at the start of a DDS file, behind the magic number.
struct DDS_HEADER
{
    std::uint32_t   size;               // 00
    std::uint32_t   flags;              // 04
    std::uint32_t   height;             // 08
    std::uint32_t   width;              // 0C
    std::uint32_t   pitchOrLinearSize;  // 10
    std::uint32_t   depth;              // 14
    std::uint32_t   mipMapCount;        // 18
    std::uint32_t   reserved1[11];      // 1C
    DDS_PIXELFORMAT ddspf;              // 48
    std::uint32_t   caps;               // 68
    std::uint32_t   caps2;              // 6C
    std::uint32_t   caps3;              // 70
    std::uint32_t   caps4;              // 74
    std::uint32_t   reserved2;          // 78
};
static_assert(sizeof(DDS_HEADER) == 0x7C, "DDS_HEADER size");

// The second header of files that name their format by its number.
struct DDS_HEADER_DXT10
{
    DXGI_FORMAT   dxgiFormat;         // 00
    std::uint32_t resourceDimension;  // 04
    std::uint32_t miscFlag;           // 08
    std::uint32_t arraySize;          // 0C
    std::uint32_t miscFlags2;         // 10
};
static_assert(sizeof(DDS_HEADER_DXT10) == 0x14, "DDS_HEADER_DXT10 size");

struct ID3D11UnorderedAccessView;

// Partial stand-in: only what the loader uses.
class NiTexture
{
public:
    // What the renderer keeps of a texture.
    class RendererData
    {
    public:
        // Starts empty.
        RendererData() : texture(nullptr), UAV(nullptr), resourceView(nullptr), desc(0), refCount(0) {}

        // Takes the record from the game's heap.
        static void* operator new(std::size_t a_size) { return MemoryAllocDynamic::Op10b9f0(a_size); }

        ID3D11Resource*            texture;       // 00; the base type here, because textures of one and three dimensions are kept too
        ID3D11UnorderedAccessView* UAV;           // 08
        ID3D11ShaderResourceView*  resourceView;  // 10
        std::uint64_t              desc;          // 18; height, width, mips and format in one word
        std::uint32_t              refCount;      // 20
    };
    static_assert(sizeof(RendererData) == 0x28, "NiTexture::RendererData size");
};

HRESULT FillInitData(std::size_t width, std::size_t height, std::size_t depth, std::size_t mipCount, std::size_t arraySize, DXGI_FORMAT format, std::size_t maxsize, std::size_t bitSize, const std::uint8_t* bitData,
    std::size_t& twidth, std::size_t& theight, std::size_t& tdepth, std::size_t& skipMip, D3D11_SUBRESOURCE_DATA* initData);  // compared: 0x101fbf0
HRESULT CreateD3DResources(ID3D11Device* d3dDevice, std::uint32_t resDim, std::size_t width, std::size_t height, std::size_t depth, std::size_t mipCount, std::size_t arraySize, DXGI_FORMAT format, bool isCubeMap,
    D3D11_SUBRESOURCE_DATA* initData, NiTexture::RendererData** texture);  // compared: 0x101f230
HRESULT CreateTextureFromDDS(ID3D11Device* d3dDevice, const DDS_HEADER* header, const std::uint8_t* bitData, std::size_t bitSize, NiTexture::RendererData** texture, std::size_t maxsize, std::int32_t forceSRGB);  // compared: 0x101f570
HRESULT CreateDDSTextureFromStream(ID3D11Device* d3dDevice, NiBinaryStream* stream, NiTexture::RendererData** texture, DDS_HEADER* headerOut, std::uint32_t maxsize, std::int32_t forceSRGB);  // compared: 0x101ee90
