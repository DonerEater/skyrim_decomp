// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PDB note: CrashLogger PDB labels 0x11892a0 as BSEffectShaderProperty::AsTriShape, which is shifted; the function binds D3D11 YUV/YUVA shader resource views and sampler states on slots 0..3.
// TextureD3D11YUV, TextureD3D11YUV::Bind, RendererD3D11, DeviceContextD3D11, ShaderResourceView, SamplerState: GUESS(low)
// RendererD3D11::unk200, RendererD3D11::unk240: GUESS(low)
// std::int32_t, std::uint32_t, std::uint64_t, std::uint8_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

struct ShaderResourceView;
struct SamplerState;

class DeviceContextD3D11
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void PSSetShaderResources(std::uint32_t a_startSlot, std::uint32_t a_numViews, ShaderResourceView* const* a_views); // 08 (+0x40)
    virtual void VFunc09();
    virtual void PSSetSamplers(std::uint32_t a_startSlot, std::uint32_t a_numSamplers, SamplerState* const* a_samplers); // 0A (+0x50)
};

struct RendererD3D11
{
    std::uint8_t        unk000[0x200]; // 000
    float               unk200[16];    // 200, guess: two rows of four values for each of two texture stages, for the shaders
    std::uint8_t        unk240[0x178]; // 240
    SamplerState*       samplers[8];   // 3B8
    std::uint8_t        unk3F8[0xA0];  // 3F8
    DeviceContextD3D11* context;       // 498
};
static_assert(offsetof(RendererD3D11, unk200) == 0x200, "RendererD3D11::unk200 offset");
static_assert(offsetof(RendererD3D11, samplers) == 0x3B8, "RendererD3D11::samplers offset");
static_assert(offsetof(RendererD3D11, context) == 0x498, "RendererD3D11::context offset");

class TextureD3D11YUV
{
public:
    void Bind(std::int32_t a_stage, std::int32_t a_wrapMode, std::int32_t a_sampleMode); // compared: 0x11892a0

    std::uint8_t        unk00[0x68];  // 00
    RendererD3D11*      renderer;     // 68
    std::uint64_t       unk70;        // 70
    ShaderResourceView* yPlaneView;   // 78
    std::uint8_t        unk80[0x40];  // 80
    void*               alphaTexture; // C0
    ShaderResourceView* uPlaneView;   // C8
    ShaderResourceView* vPlaneView;   // D0
    ShaderResourceView* aPlaneView;   // D8
};
static_assert(sizeof(TextureD3D11YUV) == 0xE0, "TextureD3D11YUV size");
static_assert(offsetof(TextureD3D11YUV, renderer) == 0x68, "TextureD3D11YUV::renderer offset");
static_assert(offsetof(TextureD3D11YUV, yPlaneView) == 0x78, "TextureD3D11YUV::yPlaneView offset");
static_assert(offsetof(TextureD3D11YUV, alphaTexture) == 0xC0, "TextureD3D11YUV::alphaTexture offset");
static_assert(offsetof(TextureD3D11YUV, uPlaneView) == 0xC8, "TextureD3D11YUV::uPlaneView offset");
static_assert(offsetof(TextureD3D11YUV, vPlaneView) == 0xD0, "TextureD3D11YUV::vPlaneView offset");
static_assert(offsetof(TextureD3D11YUV, aPlaneView) == 0xD8, "TextureD3D11YUV::aPlaneView offset");
