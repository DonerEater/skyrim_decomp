// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB names, partly through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the depth and stencil parts follow bsshader/BSLightingShader_154a900.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShader_157a5a0: EXE_RTTI STANDIN; the merged BSParticleShader headers declare no slot after the destructor
// RestoreGeometry, BSRenderPass157a5a0, shaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the merged BSRenderPass declarations do not show the particle property
// kZBufferTest: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererShadowState157a5a0, g_state157a5a0, dirtyFlags, depthMode, savedDepthMode, stencilMode, stencilReference, rasterCullMode, blendMode, blendModeExtra, blendWriteMode, alphaTest, kDepthDirty, kStencilDirty, kCullDirty, kBlendDirty, kAlphaTestDirty, kDefaultDepthMode, kDefaultCullMode, kDefaultStencilReference: GUESS(low)
// ParticleShaderProperty157a5a0, ShaderPropertyFlag157a5a0, HasFlag, a_flag, flags, emitter, unk00, unk04, unk40, unk98, unkA0, unkAC, a_pass, a_flags, property, SetDepthMode, SetStencilMode, SetCullMode, SetBlendMode, SetAlphaTest, IsCubeTechnique, g_particleTechnique, g_unk20d69d8, kFirstCubeTechnique, kLastCubeTechnique: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The renderer state that waits for the next draw, and which parts of it changed.
struct RendererShadowState157a5a0
{
    static constexpr std::uint32_t kDepthDirty = 0x4;
    static constexpr std::uint32_t kStencilDirty = 0x8;
    static constexpr std::uint32_t kCullDirty = 0x20;
    static constexpr std::uint32_t kBlendDirty = 0x80;
    static constexpr std::uint32_t kAlphaTestDirty = 0x100;

    void SetDepthMode(std::uint32_t a_mode)
    {
        if (depthMode != a_mode) {
            depthMode = a_mode;
            if (savedDepthMode != a_mode) {
                dirtyFlags |= kDepthDirty;
            } else {
                dirtyFlags &= ~kDepthDirty;
            }
        }
    }

    void SetStencilMode(std::uint32_t a_mode, std::uint32_t a_reference)
    {
        if (stencilMode != a_mode || stencilReference != a_reference) {
            stencilMode = a_mode;
            dirtyFlags |= kStencilDirty;
            stencilReference = a_reference;
        }
    }

    void SetCullMode(std::uint32_t a_mode)
    {
        if (rasterCullMode != a_mode) {
            rasterCullMode = a_mode;
            dirtyFlags |= kCullDirty;
        }
    }

    void SetBlendMode(std::uint32_t a_mode)
    {
        if (blendMode != a_mode) {
            blendMode = a_mode;
            dirtyFlags |= kBlendDirty;
        }
    }

    void SetAlphaTest(bool a_enable)
    {
        if (alphaTest != a_enable) {
            alphaTest = a_enable;
            dirtyFlags |= kAlphaTestDirty;
        }
    }

    std::uint32_t dirtyFlags;        // 00
    std::uint8_t  unk04[0x84];       // 04
    std::uint32_t depthMode;         // 88
    std::uint32_t savedDepthMode;    // 8C
    std::uint32_t stencilMode;       // 90
    std::uint32_t stencilReference;  // 94
    std::uint8_t  unk98[0x4];        // 98
    std::uint32_t rasterCullMode;    // 9C
    std::uint8_t  unkA0[0x8];        // A0
    std::uint32_t blendMode;         // A8
    std::uint8_t  unkAC[0x8];        // AC
    bool          alphaTest;         // B4
};
static_assert(offsetof(RendererShadowState157a5a0, depthMode) == 0x88, "depthMode offset");
static_assert(offsetof(RendererShadowState157a5a0, rasterCullMode) == 0x9C, "rasterCullMode offset");
static_assert(offsetof(RendererShadowState157a5a0, blendMode) == 0xA8, "blendMode offset");
static_assert(offsetof(RendererShadowState157a5a0, alphaTest) == 0xB4, "alphaTest offset");

extern RendererShadowState157a5a0 g_state157a5a0;       // 0x20cfc00
extern std::uint32_t              g_particleTechnique;  // 0x3698c08
extern std::uint32_t              g_unk20d69d8;         // 0x20d69d8

enum ShaderPropertyFlag157a5a0 : std::uint32_t
{
    kZBufferTest = 31
};

// The part of a particle property that the shader reads.
struct ParticleShaderProperty157a5a0
{
    bool HasFlag(ShaderPropertyFlag157a5a0 a_flag) const { return ((1ull << a_flag) & flags) > 0; }

    std::uint8_t  unk00[0x38];    // 000
    std::uint64_t flags;          // 038
    std::uint8_t  unk40[0x150];   // 040
    void*         emitter;        // 190
};
static_assert(offsetof(ParticleShaderProperty157a5a0, emitter) == 0x190, "emitter offset");

struct BSRenderPass157a5a0
{
    void*                          unk00;           // 00
    ParticleShaderProperty157a5a0* shaderProperty;  // 08
};

class BSParticleShader_157a5a0
{
public:
    static constexpr std::uint32_t kDefaultDepthMode = 3;
    static constexpr std::uint32_t kDefaultCullMode = 1;
    static constexpr std::uint32_t kDefaultStencilReference = 0xFF;
    static constexpr std::uint32_t kFirstCubeTechnique = 4;
    static constexpr std::uint32_t kLastCubeTechnique = 5;

    static bool IsCubeTechnique(std::uint32_t a_technique) { return a_technique >= kFirstCubeTechnique && a_technique <= kLastCubeTechnique; }

    void RestoreGeometry(BSRenderPass157a5a0* a_pass, std::uint32_t a_flags);  // slot 7, compared: 0x157a5a0
};
