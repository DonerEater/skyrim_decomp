// Source exposure: mixed (sibling momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d40000_f_o2.cpp, src/f4staging/f4blk_141d50000_0_o2.cpp, src/f4staging/f4blk_141d50000_1_o2.cpp; names from the included FreeFunction_1007b20.h and ID3D11Device.h, labelled there; names and order of the interface functions as the platform's public headers have them; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: v2
// Function102abd0, Function102b120, Function102b6c0, Function102b910, Function102bb40: GUESS(low); names chosen here
// g_blendStates_3330e30, g_depthStencilStates_3330230, g_rasterizerStates_33309b0, g_samplerStates_3331990, RendererData_102abd0, unk00, SetDefaultTargets_102abd0: GUESS(low)
// D3D11_BLEND, D3D11_BLEND_ZERO, D3D11_BLEND_ONE, D3D11_BLEND_SRC_ALPHA, D3D11_BLEND_INV_SRC_ALPHA, D3D11_BLEND_DEST_ALPHA, D3D11_BLEND_DEST_COLOR, D3D11_BLEND_OP, D3D11_BLEND_OP_ADD: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_RENDER_TARGET_BLEND_DESC, BlendEnable, SrcBlend, DestBlend, BlendOp, SrcBlendAlpha, DestBlendAlpha, BlendOpAlpha, RenderTargetWriteMask, D3D11_BLEND_DESC, AlphaToCoverageEnable, IndependentBlendEnable, RenderTarget: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_DEPTH_WRITE_MASK, D3D11_DEPTH_WRITE_MASK_ZERO, D3D11_DEPTH_WRITE_MASK_ALL, D3D11_COMPARISON_FUNC, D3D11_COMPARISON_NEVER, D3D11_COMPARISON_LESS, D3D11_COMPARISON_EQUAL, D3D11_COMPARISON_LESS_EQUAL, D3D11_COMPARISON_GREATER, D3D11_COMPARISON_NOT_EQUAL, D3D11_COMPARISON_GREATER_EQUAL, D3D11_COMPARISON_ALWAYS: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_STENCIL_OP, D3D11_STENCIL_OP_KEEP, D3D11_STENCIL_OP_REPLACE, D3D11_STENCIL_OP_INCR, D3D11_DEPTH_STENCILOP_DESC, StencilFailOp, StencilDepthFailOp, StencilPassOp, StencilFunc, D3D11_DEPTH_STENCIL_DESC, DepthEnable, DepthWriteMask, DepthFunc, StencilEnable, StencilReadMask, StencilWriteMask, FrontFace, BackFace: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_FILL_MODE, D3D11_FILL_WIREFRAME, D3D11_FILL_SOLID, D3D11_CULL_MODE, D3D11_CULL_NONE, D3D11_CULL_FRONT, D3D11_CULL_BACK, D3D11_RASTERIZER_DESC, FillMode, CullMode, FrontCounterClockwise, DepthBias, DepthBiasClamp, SlopeScaledDepthBias, DepthClipEnable, ScissorEnable, MultisampleEnable, AntialiasedLineEnable: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_FILTER, D3D11_FILTER_MIN_MAG_MIP_POINT, D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT, D3D11_FILTER_MIN_MAG_MIP_LINEAR, D3D11_FILTER_ANISOTROPIC, D3D11_FILTER_COMPARISON_MIN_MAG_LINEAR_MIP_POINT, D3D11_TEXTURE_ADDRESS_MODE, D3D11_TEXTURE_ADDRESS_WRAP, D3D11_TEXTURE_ADDRESS_MIRROR, D3D11_TEXTURE_ADDRESS_CLAMP, D3D11_TEXTURE_ADDRESS_BORDER: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_SAMPLER_DESC, Filter, AddressU, AddressV, AddressW, MipLODBias, MaxAnisotropy, ComparisonFunc, BorderColor, MinLOD, MaxLOD: GUESS(low) STANDIN; spelled as the platform headers spell them
// ID3D11BlendState, ID3D11DepthStencilState, ID3D11RasterizerState, ID3D11SamplerState, QueryInterface, AddRef, Release, IsDebuggerPresent, DebugBreak: GUESS(low) STANDIN; spelled as the platform headers spell them
// riid, object: GUESS(low)
// bias, i: GUESS(low)
// desc, other, mode, target, alphaToCoverage, writeMask, depthMode, stencilMode, fill, cull, scissor, address, filter, targets, device: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_activeSub_1007b20: GUESS(low); from unmapped/support/FreeFunction_1007b20.h, labelled there
// ID3D11Device, CreateBlendState, CreateDepthStencilState, CreateRasterizerState, CreateSamplerState: from unmapped/support/ID3D11Device.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_1007b20.h"
#include "ID3D11Device.h"

extern "C"
{
__declspec(dllimport) int __stdcall IsDebuggerPresent();
__declspec(dllimport) void __stdcall DebugBreak();
}

enum D3D11_BLEND
{
    D3D11_BLEND_ZERO          = 1,
    D3D11_BLEND_ONE           = 2,
    D3D11_BLEND_SRC_ALPHA     = 5,
    D3D11_BLEND_INV_SRC_ALPHA = 6,
    D3D11_BLEND_DEST_ALPHA    = 7,
    D3D11_BLEND_DEST_COLOR    = 9,
};

enum D3D11_BLEND_OP
{
    D3D11_BLEND_OP_ADD = 1,
};

// Blend settings of one render target.
struct D3D11_RENDER_TARGET_BLEND_DESC
{
    int            BlendEnable;            // 00
    D3D11_BLEND    SrcBlend;               // 04
    D3D11_BLEND    DestBlend;              // 08
    D3D11_BLEND_OP BlendOp;                // 0C
    D3D11_BLEND    SrcBlendAlpha;          // 10
    D3D11_BLEND    DestBlendAlpha;         // 14
    D3D11_BLEND_OP BlendOpAlpha;           // 18
    std::uint8_t   RenderTargetWriteMask;  // 1C
};

// Description of a blend state.
struct D3D11_BLEND_DESC
{
    int                            AlphaToCoverageEnable;   // 000
    int                            IndependentBlendEnable;  // 004
    D3D11_RENDER_TARGET_BLEND_DESC RenderTarget[8];         // 008
};
static_assert(sizeof(D3D11_BLEND_DESC) == 0x108, "D3D11_BLEND_DESC size");

enum D3D11_DEPTH_WRITE_MASK
{
    D3D11_DEPTH_WRITE_MASK_ZERO = 0,
    D3D11_DEPTH_WRITE_MASK_ALL  = 1,
};

enum D3D11_COMPARISON_FUNC
{
    D3D11_COMPARISON_NEVER         = 1,
    D3D11_COMPARISON_LESS          = 2,
    D3D11_COMPARISON_EQUAL         = 3,
    D3D11_COMPARISON_LESS_EQUAL    = 4,
    D3D11_COMPARISON_GREATER       = 5,
    D3D11_COMPARISON_NOT_EQUAL     = 6,
    D3D11_COMPARISON_GREATER_EQUAL = 7,
    D3D11_COMPARISON_ALWAYS        = 8,
};

enum D3D11_STENCIL_OP
{
    D3D11_STENCIL_OP_KEEP    = 1,
    D3D11_STENCIL_OP_REPLACE = 3,
    D3D11_STENCIL_OP_INCR    = 7,
};

// Stencil operations of one face.
struct D3D11_DEPTH_STENCILOP_DESC
{
    D3D11_STENCIL_OP      StencilFailOp;       // 00
    D3D11_STENCIL_OP      StencilDepthFailOp;  // 04
    D3D11_STENCIL_OP      StencilPassOp;       // 08
    D3D11_COMPARISON_FUNC StencilFunc;         // 0C
};

// Description of a depth-stencil state.
struct D3D11_DEPTH_STENCIL_DESC
{
    int                        DepthEnable;       // 00
    D3D11_DEPTH_WRITE_MASK     DepthWriteMask;    // 04
    D3D11_COMPARISON_FUNC      DepthFunc;         // 08
    int                        StencilEnable;     // 0C
    std::uint8_t               StencilReadMask;   // 10
    std::uint8_t               StencilWriteMask;  // 11
    D3D11_DEPTH_STENCILOP_DESC FrontFace;         // 14
    D3D11_DEPTH_STENCILOP_DESC BackFace;          // 24
};
static_assert(sizeof(D3D11_DEPTH_STENCIL_DESC) == 0x34, "D3D11_DEPTH_STENCIL_DESC size");

enum D3D11_FILL_MODE
{
    D3D11_FILL_WIREFRAME = 2,
    D3D11_FILL_SOLID     = 3,
};

enum D3D11_CULL_MODE
{
    D3D11_CULL_NONE  = 1,
    D3D11_CULL_FRONT = 2,
    D3D11_CULL_BACK  = 3,
};

// Description of a rasterizer state.
struct D3D11_RASTERIZER_DESC
{
    D3D11_FILL_MODE FillMode;               // 00
    D3D11_CULL_MODE CullMode;               // 04
    int             FrontCounterClockwise;  // 08
    int             DepthBias;              // 0C
    float           DepthBiasClamp;         // 10
    float           SlopeScaledDepthBias;   // 14
    int             DepthClipEnable;        // 18
    int             ScissorEnable;          // 1C
    int             MultisampleEnable;      // 20
    int             AntialiasedLineEnable;  // 24
};
static_assert(sizeof(D3D11_RASTERIZER_DESC) == 0x28, "D3D11_RASTERIZER_DESC size");

enum D3D11_FILTER
{
    D3D11_FILTER_MIN_MAG_MIP_POINT                   = 0,
    D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT            = 0x14,
    D3D11_FILTER_MIN_MAG_MIP_LINEAR                  = 0x15,
    D3D11_FILTER_ANISOTROPIC                         = 0x55,
    D3D11_FILTER_COMPARISON_MIN_MAG_LINEAR_MIP_POINT = 0x94,
};

enum D3D11_TEXTURE_ADDRESS_MODE
{
    D3D11_TEXTURE_ADDRESS_WRAP   = 1,
    D3D11_TEXTURE_ADDRESS_MIRROR = 2,
    D3D11_TEXTURE_ADDRESS_CLAMP  = 3,
    D3D11_TEXTURE_ADDRESS_BORDER = 4,
};

// Description of a sampler state.
struct D3D11_SAMPLER_DESC
{
    D3D11_FILTER               Filter;          // 00
    D3D11_TEXTURE_ADDRESS_MODE AddressU;        // 04
    D3D11_TEXTURE_ADDRESS_MODE AddressV;        // 08
    D3D11_TEXTURE_ADDRESS_MODE AddressW;        // 0C
    float                      MipLODBias;      // 10
    unsigned int               MaxAnisotropy;   // 14
    D3D11_COMPARISON_FUNC      ComparisonFunc;  // 18
    float                      BorderColor[4];  // 1C
    float                      MinLOD;          // 2C
    float                      MaxLOD;          // 30
};
static_assert(sizeof(D3D11_SAMPLER_DESC) == 0x34, "D3D11_SAMPLER_DESC size");

// A state object; only its release is used.
struct ID3D11BlendState
{
    virtual long __stdcall QueryInterface(const void* riid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// A state object; only its release is used.
struct ID3D11DepthStencilState
{
    virtual long __stdcall QueryInterface(const void* riid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// A state object; only its release is used.
struct ID3D11RasterizerState
{
    virtual long __stdcall QueryInterface(const void* riid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// A state object; only its release is used.
struct ID3D11SamplerState
{
    virtual long __stdcall QueryInterface(const void* riid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// The renderer's device data; only the device is used.
struct RendererData_102abd0
{
    std::uint8_t  unk00[0x38];  // 00
    ID3D11Device* device;       // 38
};
static_assert(offsetof(RendererData_102abd0, device) == 0x38, "device offset");

extern ID3D11BlendState*        g_blendStates_3330e30[7][2][13][2];         // rva: 0x3330e30
extern ID3D11DepthStencilState* g_depthStencilStates_3330230[6][40];        // rva: 0x3330230
extern ID3D11RasterizerState*   g_rasterizerStates_33309b0[2][3][12][2];    // rva: 0x33309b0
extern ID3D11SamplerState*      g_samplerStates_3331990[6][5];              // rva: 0x3331990

void Function102abd0();  // compared: 0x102abd0
void Function102b120();  // compared: 0x102b120
void Function102b6c0();  // compared: 0x102b6c0
void Function102b910();  // compared: 0x102b910
void Function102bb40();  // compared: 0x102bb40
