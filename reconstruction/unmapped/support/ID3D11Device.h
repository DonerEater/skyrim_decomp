// Source exposure: mixed (names, values and order of the functions as the platform's public headers have them; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the parts of the platform's headers that the texture library uses (result codes, files, pixel formats, the Direct3D 11 device), written out because the repository does not use those headers.
// Labels: v2
// HRESULT, UINT, S_OK, E_FAIL, E_POINTER, E_NOINTERFACE, E_INVALIDARG, E_OUTOFMEMORY: GUESS(low) STANDIN; spelled as the platform headers spell them
// ERROR_INVALID_DATA, ERROR_NOT_SUPPORTED, ERROR_FILE_TOO_LARGE, HRESULT_FROM_WIN32, FAILED: GUESS(low) STANDIN; spelled as the platform headers spell them
// ERROR_NOT_SUPPORTED_RESULT, a_error, a_result: GUESS(low)
// DXGI_FORMAT, DXGI_FORMAT_UNKNOWN to DXGI_FORMAT_B4G4R4A4_UNORM: GUESS(low) STANDIN; spelled as the platform headers spell them
// ID3D11Device, QueryInterface, AddRef, Release, CreateBuffer, CreateTexture1D, CreateTexture2D, CreateTexture3D, CreateShaderResourceView, CreateUnorderedAccessView, CreateRenderTargetView, CreateDepthStencilView, CreateInputLayout, CreateVertexShader, CreateGeometryShader, CreateGeometryShaderWithStreamOutput, CreatePixelShader, CreateHullShader, CreateDomainShader, CreateComputeShader, CreateClassLinkage: GUESS(low) STANDIN; spelled as the platform headers spell them
// CreateBlendState, CreateDepthStencilState, CreateRasterizerState, CreateSamplerState, CreateQuery, CreatePredicate, CreateCounter, CreateDeferredContext, OpenSharedResource, CheckFormatSupport, CheckMultisampleQualityLevels, CheckCounterInfo, CheckCounter, CheckFeatureSupport, GetPrivateData, SetPrivateData, SetPrivateDataInterface, GetFeatureLevel: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D_FEATURE_LEVEL, D3D_FEATURE_LEVEL_9_1, D3D_FEATURE_LEVEL_9_3, D3D_FEATURE_LEVEL_10_0, D3D_FEATURE_LEVEL_10_1, D3D_FEATURE_LEVEL_11_0: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_BLEND_DESC, D3D11_DEPTH_STENCIL_DESC, D3D11_RASTERIZER_DESC, D3D11_SAMPLER_DESC, D3D11_SHADER_RESOURCE_VIEW_DESC, D3D11_SUBRESOURCE_DATA, D3D11_TEXTURE1D_DESC, D3D11_TEXTURE2D_DESC, D3D11_TEXTURE3D_DESC, ID3D11BlendState, ID3D11DepthStencilState, ID3D11RasterizerState, ID3D11Resource, ID3D11SamplerState, ID3D11ShaderResourceView, ID3D11Texture1D, ID3D11Texture2D, ID3D11Texture3D: GUESS(low) STANDIN; spelled as the platform headers spell them
// pDesc, pInitialData, ppTexture1D, ppTexture2D, ppTexture3D, pResource, ppSRView, pBlendStateDesc, ppBlendState, pDepthStencilDesc, ppDepthStencilState, pRasterizerDesc, ppRasterizerState, pSamplerDesc, ppSamplerState, Format, pFormatSupport: GUESS(low) STANDIN; spelled as the platform headers spell them
// HANDLE, LPCVOID, LPCWSTR, LARGE_INTEGER, LowPart, HighPart, QuadPart, FILE_STANDARD_INFO, AllocationSize, EndOfFile, NumberOfLinks, DeletePending, Directory: GUESS(low) STANDIN; spelled as the platform headers spell them
// CreateFileW, GetFileInformationByHandleEx, ReadFile, WriteFile, SetFilePointerEx, CloseHandle, GetLastError: GUESS(low) STANDIN; spelled as the platform headers spell them
// GENERIC_READ, GENERIC_WRITE, FILE_SHARE_READ, CREATE_ALWAYS, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, FILE_BEGIN, FileStandardInfo, INVALID_HANDLE_VALUE: GUESS(low) STANDIN; spelled as the platform headers spell them
// name, access, share, security, creation, flagsAndAttributes, templateFile, file, infoClass, info, size, buffer, toRead, toWrite, bytes, overlapped, distance, newPosition, method, handle: GUESS(low)
// The same public names stand in ID3D11Device_101ee90.h, whose text is from CommonLibSSE-NG and labelled so; here they are stand-ins of ours.
#pragma once

#include <cstdint>

using HRESULT = std::int32_t;
using UINT    = std::uint32_t;

constexpr HRESULT S_OK          = 0;
constexpr HRESULT E_FAIL        = static_cast<HRESULT>(0x80004005u);
constexpr HRESULT E_POINTER     = static_cast<HRESULT>(0x80004003u);
constexpr HRESULT E_NOINTERFACE = static_cast<HRESULT>(0x80004002u);
constexpr HRESULT E_INVALIDARG  = static_cast<HRESULT>(0x80070057u);
constexpr HRESULT E_OUTOFMEMORY = static_cast<HRESULT>(0x8007000Eu);

constexpr std::uint32_t ERROR_INVALID_DATA   = 13;
constexpr std::uint32_t ERROR_NOT_SUPPORTED  = 50;
constexpr std::uint32_t ERROR_FILE_TOO_LARGE = 223;

// Turns an error number of the system into a failing result code.
constexpr HRESULT HRESULT_FROM_WIN32(std::uint32_t a_error)
{
    return static_cast<HRESULT>(a_error) <= 0 ? static_cast<HRESULT>(a_error)
                                              : static_cast<HRESULT>((a_error & 0xFFFF) | 0x80070000u);
}

// The result code of ERROR_NOT_SUPPORTED.
constexpr HRESULT ERROR_NOT_SUPPORTED_RESULT = HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);

// Says whether a result code is a failure.
constexpr bool FAILED(HRESULT a_result)
{
    return a_result < 0;
}

using HANDLE  = void*;
using LPCVOID = const void*;
using LPCWSTR = const wchar_t*;

// The 64-bit integer of the Windows API, also readable as two halves.
union LARGE_INTEGER
{
    struct
    {
        std::uint32_t LowPart;   // 00
        std::int32_t  HighPart;  // 04
    };
    std::int64_t QuadPart;  // 00
};

// What the file information query fills in for its standard class.
struct FILE_STANDARD_INFO
{
    LARGE_INTEGER AllocationSize;  // 00
    LARGE_INTEGER EndOfFile;       // 08
    std::uint32_t NumberOfLinks;   // 10
    std::uint8_t  DeletePending;   // 14
    std::uint8_t  Directory;       // 15
};
static_assert(sizeof(FILE_STANDARD_INFO) == 24, "FILE_STANDARD_INFO size");

extern "C" __declspec(dllimport) HANDLE __stdcall CreateFileW(LPCWSTR name, std::uint32_t access, std::uint32_t share,
    void* security, std::uint32_t creation, std::uint32_t flagsAndAttributes, HANDLE templateFile);
extern "C" __declspec(dllimport) std::int32_t __stdcall GetFileInformationByHandleEx(HANDLE file, std::int32_t infoClass,
    void* info, std::uint32_t size);
extern "C" __declspec(dllimport) std::int32_t __stdcall ReadFile(HANDLE file, void* buffer, std::uint32_t toRead,
    std::uint32_t* bytes, void* overlapped);
extern "C" __declspec(dllimport) std::int32_t __stdcall WriteFile(HANDLE file, const void* buffer, std::uint32_t toWrite,
    std::uint32_t* bytes, void* overlapped);
extern "C" __declspec(dllimport) std::int32_t __stdcall SetFilePointerEx(HANDLE file, LARGE_INTEGER distance,
    LARGE_INTEGER* newPosition, std::uint32_t method);
extern "C" __declspec(dllimport) std::int32_t __stdcall CloseHandle(HANDLE handle);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

constexpr std::uint32_t GENERIC_READ              = 0x80000000u;
constexpr std::uint32_t GENERIC_WRITE             = 0x40000000u;
constexpr std::uint32_t FILE_SHARE_READ           = 0x1;
constexpr std::uint32_t CREATE_ALWAYS             = 2;
constexpr std::uint32_t OPEN_EXISTING             = 3;
constexpr std::uint32_t FILE_FLAG_SEQUENTIAL_SCAN = 0x08000000;
constexpr std::uint32_t FILE_BEGIN                = 0;
constexpr std::int32_t  FileStandardInfo          = 1;
const HANDLE INVALID_HANDLE_VALUE = reinterpret_cast<HANDLE>(-1);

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

enum D3D_FEATURE_LEVEL
{
    D3D_FEATURE_LEVEL_9_1  = 0x9100,
    D3D_FEATURE_LEVEL_9_3  = 0x9300,
    D3D_FEATURE_LEVEL_10_0 = 0xa000,
    D3D_FEATURE_LEVEL_10_1 = 0xa100,
    D3D_FEATURE_LEVEL_11_0 = 0xb000,
};

struct D3D11_BLEND_DESC;
struct D3D11_DEPTH_STENCIL_DESC;
struct D3D11_RASTERIZER_DESC;
struct D3D11_SAMPLER_DESC;
struct D3D11_SHADER_RESOURCE_VIEW_DESC;
struct D3D11_SUBRESOURCE_DATA;
struct D3D11_TEXTURE1D_DESC;
struct D3D11_TEXTURE2D_DESC;
struct D3D11_TEXTURE3D_DESC;
struct ID3D11BlendState;
struct ID3D11DepthStencilState;
struct ID3D11RasterizerState;
struct ID3D11Resource;
struct ID3D11SamplerState;
struct ID3D11ShaderResourceView;
struct ID3D11Texture1D;
struct ID3D11Texture2D;
struct ID3D11Texture3D;

// The graphics device. A function declared without parameters keeps the place of the platform's function of that name; its parameters are written out only where the call needs them.
struct ID3D11Device
{
    virtual void QueryInterface() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    virtual void CreateBuffer() = 0;
    virtual HRESULT CreateTexture1D(const D3D11_TEXTURE1D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData, ID3D11Texture1D** ppTexture1D) = 0;  // 04
    virtual HRESULT CreateTexture2D(const D3D11_TEXTURE2D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData, ID3D11Texture2D** ppTexture2D) = 0;  // 05
    virtual HRESULT CreateTexture3D(const D3D11_TEXTURE3D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData, ID3D11Texture3D** ppTexture3D) = 0;  // 06
    virtual HRESULT CreateShaderResourceView(ID3D11Resource* pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC* pDesc, ID3D11ShaderResourceView** ppSRView) = 0;  // 07
    virtual void CreateUnorderedAccessView() = 0;
    virtual void CreateRenderTargetView() = 0;
    virtual void CreateDepthStencilView() = 0;
    virtual void CreateInputLayout() = 0;
    virtual void CreateVertexShader() = 0;
    virtual void CreateGeometryShader() = 0;
    virtual void CreateGeometryShaderWithStreamOutput() = 0;
    virtual void CreatePixelShader() = 0;
    virtual void CreateHullShader() = 0;
    virtual void CreateDomainShader() = 0;
    virtual void CreateComputeShader() = 0;
    virtual void CreateClassLinkage() = 0;
    virtual HRESULT CreateBlendState(const D3D11_BLEND_DESC* pBlendStateDesc, ID3D11BlendState** ppBlendState) = 0;  // 20
    virtual HRESULT CreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC* pDepthStencilDesc, ID3D11DepthStencilState** ppDepthStencilState) = 0;  // 21
    virtual HRESULT CreateRasterizerState(const D3D11_RASTERIZER_DESC* pRasterizerDesc, ID3D11RasterizerState** ppRasterizerState) = 0;  // 22
    virtual HRESULT CreateSamplerState(const D3D11_SAMPLER_DESC* pSamplerDesc, ID3D11SamplerState** ppSamplerState) = 0;  // 23
    virtual void CreateQuery() = 0;
    virtual void CreatePredicate() = 0;
    virtual void CreateCounter() = 0;
    virtual void CreateDeferredContext() = 0;
    virtual void OpenSharedResource() = 0;
    virtual HRESULT CheckFormatSupport(DXGI_FORMAT Format, UINT* pFormatSupport) = 0;  // 29
    virtual void CheckMultisampleQualityLevels() = 0;
    virtual void CheckCounterInfo() = 0;
    virtual void CheckCounter() = 0;
    virtual void CheckFeatureSupport() = 0;
    virtual void GetPrivateData() = 0;
    virtual void SetPrivateData() = 0;
    virtual void SetPrivateDataInterface() = 0;
    virtual D3D_FEATURE_LEVEL GetFeatureLevel() = 0;  // 37
};
