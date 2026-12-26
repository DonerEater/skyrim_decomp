// Source exposure: mixed (community declarations; names, values and order of the functions as the platform's public headers have them; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations adapted from CharmedBaryon/CommonLibSSE-NG@b93280e, only what the texture loader uses of the platform's headers (result codes, pixel formats, the Direct3D 11 device), written out because the repository does not use those headers.
// Labels: v2
// HRESULT, DXGI_FORMAT, D3D11_RESOURCE_DIMENSION, D3D11_RESOURCE_DIMENSION_UNKNOWN, D3D11_RESOURCE_DIMENSION_TEXTURE1D, D3D11_RESOURCE_DIMENSION_TEXTURE2D, D3D11_RESOURCE_DIMENSION_TEXTURE3D, D3D_FEATURE_LEVEL, D3D_FEATURE_LEVEL_9_1, D3D_FEATURE_LEVEL_9_2, D3D_FEATURE_LEVEL_9_3, D3D11_USAGE, D3D11_USAGE_DEFAULT, D3D11_BIND_FLAG, D3D11_BIND_SHADER_RESOURCE, D3D11_RESOURCE_MISC_FLAG, D3D11_RESOURCE_MISC_TEXTURECUBE, D3D11_SUBRESOURCE_DATA, D3D11_TEXTURE1D_DESC, DXGI_SAMPLE_DESC, D3D11_TEXTURE2D_DESC, D3D11_TEXTURE3D_DESC, D3D11_TEX1D_SRV, D3D11_TEX1D_ARRAY_SRV, D3D11_TEX2D_SRV, D3D11_TEX2D_ARRAY_SRV, D3D11_TEX3D_SRV, D3D11_TEXCUBE_SRV, D3D11_TEXCUBE_ARRAY_SRV, D3D11_SHADER_RESOURCE_VIEW_DESC, D3D11_REQ_MIP_LEVELS, D3D11_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION, D3D11_REQ_TEXTURE1D_U_DIMENSION, D3D11_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION, D3D11_REQ_TEXTURE2D_U_OR_V_DIMENSION, D3D11_REQ_TEXTURECUBE_DIMENSION, D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11ShaderResourceView, ID3D11Resource, Release, ID3D11Texture1D, ID3D11Texture2D, ID3D11Texture3D, ID3D11Device, CreateTexture1D, CreateTexture2D, CreateTexture3D, CreateShaderResourceView, GetFeatureLevel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DXGI_FORMAT_UNKNOWN to DXGI_FORMAT_BC7_UNORM_SRGB: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UINT, DWORD, D3D11_SRV_DIMENSION, D3D11_SRV_DIMENSION_TEXTURE1D, D3D11_SRV_DIMENSION_TEXTURE1DARRAY, D3D11_SRV_DIMENSION_TEXTURE2D, D3D11_SRV_DIMENSION_TEXTURE2DARRAY, D3D11_SRV_DIMENSION_TEXTURE3D, D3D11_SRV_DIMENSION_TEXTURECUBE, D3D11_SRV_DIMENSION_TEXTURECUBEARRAY, pSysMem, SysMemPitch, SysMemSlicePitch, Width, MipLevels, ArraySize, Format, Usage, BindFlags, CPUAccessFlags, MiscFlags, Count, Quality, Height, SampleDesc, Depth, MostDetailedMip, FirstArraySlice, First2DArrayFace, NumCubes, ViewDimension, Texture1D, Texture1DArray, Texture2D, Texture2DArray, Texture3D, TextureCube, TextureCubeArray, pDesc, pInitialData, ppTexture1D, ppTexture2D, ppTexture3D, pResource, ppSRView, S_OK, E_FAIL, E_INVALIDARG, E_OUTOFMEMORY, E_POINTER, ERROR_INVALID_DATA, ERROR_HANDLE_EOF, ERROR_NOT_SUPPORTED, SUCCEEDED, FAILED, HRESULT_FROM_WIN32, MAKEFOURCC: GUESS(low) STANDIN; spelled as the platform headers spell them
// Slot00 to Slot36, ch0, ch1, ch2, ch3, x, hr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using HRESULT = std::int32_t;
using UINT = std::uint32_t;
using DWORD = unsigned long;

// Pixel formats of the graphics interface; only the ones the loader names.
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
};

// What a Direct3D 11 resource is.
enum D3D11_RESOURCE_DIMENSION
{
    D3D11_RESOURCE_DIMENSION_UNKNOWN   = 0,
    D3D11_RESOURCE_DIMENSION_TEXTURE1D = 2,
    D3D11_RESOURCE_DIMENSION_TEXTURE2D = 3,
    D3D11_RESOURCE_DIMENSION_TEXTURE3D = 4,
};

// How a shader sees a resource.
enum D3D11_SRV_DIMENSION
{
    D3D11_SRV_DIMENSION_TEXTURE1D        = 2,
    D3D11_SRV_DIMENSION_TEXTURE1DARRAY   = 3,
    D3D11_SRV_DIMENSION_TEXTURE2D        = 4,
    D3D11_SRV_DIMENSION_TEXTURE2DARRAY   = 5,
    D3D11_SRV_DIMENSION_TEXTURE3D        = 8,
    D3D11_SRV_DIMENSION_TEXTURECUBE      = 9,
    D3D11_SRV_DIMENSION_TEXTURECUBEARRAY = 10,
};

// Feature levels of a Direct3D device.
enum D3D_FEATURE_LEVEL
{
    D3D_FEATURE_LEVEL_9_1 = 0x9100,
    D3D_FEATURE_LEVEL_9_2 = 0x9200,
    D3D_FEATURE_LEVEL_9_3 = 0x9300,
};

enum D3D11_USAGE
{
    D3D11_USAGE_DEFAULT = 0,
};

enum D3D11_BIND_FLAG
{
    D3D11_BIND_SHADER_RESOURCE = 0x8,
};

enum D3D11_RESOURCE_MISC_FLAG
{
    D3D11_RESOURCE_MISC_TEXTURECUBE = 0x4,
};

// Pixels of one mip level.
struct D3D11_SUBRESOURCE_DATA
{
    const void* pSysMem;           // 00
    UINT        SysMemPitch;       // 08
    UINT        SysMemSlicePitch;  // 0C
};

struct D3D11_TEXTURE1D_DESC
{
    UINT        Width;           // 00
    UINT        MipLevels;       // 04
    UINT        ArraySize;       // 08
    DXGI_FORMAT Format;          // 0C
    D3D11_USAGE Usage;           // 10
    UINT        BindFlags;       // 14
    UINT        CPUAccessFlags;  // 18
    UINT        MiscFlags;       // 1C
};

struct DXGI_SAMPLE_DESC
{
    UINT Count;    // 00
    UINT Quality;  // 04
};

struct D3D11_TEXTURE2D_DESC
{
    UINT             Width;           // 00
    UINT             Height;          // 04
    UINT             MipLevels;       // 08
    UINT             ArraySize;       // 0C
    DXGI_FORMAT      Format;          // 10
    DXGI_SAMPLE_DESC SampleDesc;      // 14
    D3D11_USAGE      Usage;           // 1C
    UINT             BindFlags;       // 20
    UINT             CPUAccessFlags;  // 24
    UINT             MiscFlags;       // 28
};

struct D3D11_TEXTURE3D_DESC
{
    UINT        Width;           // 00
    UINT        Height;          // 04
    UINT        Depth;           // 08
    UINT        MipLevels;       // 0C
    DXGI_FORMAT Format;          // 10
    D3D11_USAGE Usage;           // 14
    UINT        BindFlags;       // 18
    UINT        CPUAccessFlags;  // 1C
    UINT        MiscFlags;       // 20
};

struct D3D11_TEX1D_SRV
{
    UINT MostDetailedMip;  // 00
    UINT MipLevels;        // 04
};

struct D3D11_TEX1D_ARRAY_SRV
{
    UINT MostDetailedMip;  // 00
    UINT MipLevels;        // 04
    UINT FirstArraySlice;  // 08
    UINT ArraySize;        // 0C
};

struct D3D11_TEX2D_SRV
{
    UINT MostDetailedMip;  // 00
    UINT MipLevels;        // 04
};

struct D3D11_TEX2D_ARRAY_SRV
{
    UINT MostDetailedMip;  // 00
    UINT MipLevels;        // 04
    UINT FirstArraySlice;  // 08
    UINT ArraySize;        // 0C
};

struct D3D11_TEX3D_SRV
{
    UINT MostDetailedMip;  // 00
    UINT MipLevels;        // 04
};

struct D3D11_TEXCUBE_SRV
{
    UINT MostDetailedMip;  // 00
    UINT MipLevels;        // 04
};

struct D3D11_TEXCUBE_ARRAY_SRV
{
    UINT MostDetailedMip;   // 00
    UINT MipLevels;         // 04
    UINT First2DArrayFace;  // 08
    UINT NumCubes;          // 0C
};

struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    DXGI_FORMAT         Format;         // 00
    D3D11_SRV_DIMENSION ViewDimension;  // 04
    union
    {
        D3D11_TEX1D_SRV         Texture1D;
        D3D11_TEX1D_ARRAY_SRV   Texture1DArray;
        D3D11_TEX2D_SRV         Texture2D;
        D3D11_TEX2D_ARRAY_SRV   Texture2DArray;
        D3D11_TEX3D_SRV         Texture3D;
        D3D11_TEXCUBE_SRV       TextureCube;
        D3D11_TEXCUBE_ARRAY_SRV TextureCubeArray;
    };  // 08
};
static_assert(sizeof(D3D11_SHADER_RESOURCE_VIEW_DESC) == 0x18, "D3D11_SHADER_RESOURCE_VIEW_DESC size");

struct ID3D11ShaderResourceView;

struct ID3D11Resource
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual UINT Release() = 0;  // 02
};

struct ID3D11Texture1D : ID3D11Resource
{
};

struct ID3D11Texture2D : ID3D11Resource
{
};

struct ID3D11Texture3D : ID3D11Resource
{
};

struct ID3D11Device
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual HRESULT CreateTexture1D(const D3D11_TEXTURE1D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData, ID3D11Texture1D** ppTexture1D) = 0;  // 04
    virtual HRESULT CreateTexture2D(const D3D11_TEXTURE2D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData, ID3D11Texture2D** ppTexture2D) = 0;  // 05
    virtual HRESULT CreateTexture3D(const D3D11_TEXTURE3D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData, ID3D11Texture3D** ppTexture3D) = 0;  // 06
    virtual HRESULT CreateShaderResourceView(ID3D11Resource* pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC* pDesc, ID3D11ShaderResourceView** ppSRView) = 0;  // 07
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual D3D_FEATURE_LEVEL GetFeatureLevel() = 0;  // 37
};

constexpr HRESULT S_OK = 0;
constexpr HRESULT E_FAIL = static_cast<HRESULT>(0x80004005u);
constexpr HRESULT E_INVALIDARG = static_cast<HRESULT>(0x80070057u);
constexpr HRESULT E_OUTOFMEMORY = static_cast<HRESULT>(0x8007000Eu);
constexpr HRESULT E_POINTER = static_cast<HRESULT>(0x80004003u);
constexpr std::uint32_t ERROR_INVALID_DATA = 13;
constexpr std::uint32_t ERROR_HANDLE_EOF = 38;
constexpr std::uint32_t ERROR_NOT_SUPPORTED = 50;

// Tells whether a result code means success.
constexpr bool SUCCEEDED(HRESULT hr) { return hr >= 0; }
// Tells whether a result code means failure.
constexpr bool FAILED(HRESULT hr) { return hr < 0; }
// Turns a Windows error number into a result code.
constexpr HRESULT HRESULT_FROM_WIN32(std::uint32_t x) { return static_cast<HRESULT>((x & 0x0000FFFF) | 0x80070000); }
// Packs four characters into one number.
constexpr std::uint32_t MAKEFOURCC(char ch0, char ch1, char ch2, char ch3)
{
    return static_cast<std::uint32_t>(static_cast<std::uint8_t>(ch0)) | (static_cast<std::uint32_t>(static_cast<std::uint8_t>(ch1)) << 8)
        | (static_cast<std::uint32_t>(static_cast<std::uint8_t>(ch2)) << 16) | (static_cast<std::uint32_t>(static_cast<std::uint8_t>(ch3)) << 24);
}

constexpr std::uint32_t D3D11_REQ_MIP_LEVELS = 15;
constexpr std::uint32_t D3D11_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION = 2048;
constexpr std::uint32_t D3D11_REQ_TEXTURE1D_U_DIMENSION = 16384;
constexpr std::uint32_t D3D11_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION = 2048;
constexpr std::uint32_t D3D11_REQ_TEXTURE2D_U_OR_V_DIMENSION = 16384;
constexpr std::uint32_t D3D11_REQ_TEXTURECUBE_DIMENSION = 16384;
constexpr std::uint32_t D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION = 2048;
