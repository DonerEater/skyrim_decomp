// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSLightingShaderProperty_151bf00.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151d9b0 BSGrassShaderProperty::GetRenderPasses
// CI hash: 0x151d9b0 ?GetRenderPasses@BSGrassShaderProperty@@UEAAPEAURenderPassArray@BSShaderProperty@@PEAVBSGeometry@@IPEAVBSShaderAccumulator@@@Z
// kGrassMemoryContext, kPassPlain, kPassVertexLit, kPassSloped, kPassVertexLitSloped, kPassBillboard, kPassBillboardSloped, kPassShadowMap, IsShadowMapMode, IsLocalShadowMapMode, passes, context, sloped, billboard: GUESS(low)
// Adapted bodies: none
#include "BSGrassShaderProperty_151d9b0.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kGrassMemoryContext = 0x1A;

// The pass numbers of the grass shader.
constexpr std::uint32_t kPassPlain = 0x5C000030;
constexpr std::uint32_t kPassVertexLit = 0x5C000031;
constexpr std::uint32_t kPassSloped = 0x5C000032;
constexpr std::uint32_t kPassVertexLitSloped = 0x5C000033;
constexpr std::uint32_t kPassBillboard = 0x5C000040;
constexpr std::uint32_t kPassBillboardSloped = 0x5C000041;
constexpr std::uint32_t kPassShadowMap = 0x5C00005C;

// Whether the render mode is one of the first group of shadow map modes.
inline bool IsShadowMapMode(std::uint32_t a_renderMode)
{
    return a_renderMode >= 0x0C && a_renderMode <= 0x0F;
}

// Whether the render mode is one of the second group of shadow map modes.
inline bool IsLocalShadowMapMode(std::uint32_t a_renderMode)
{
    return a_renderMode >= 0x10 && a_renderMode <= 0x11;
}
}

// Returns the passes that draw the grass in a render mode, and makes them when they are missing.
BSShaderProperty::RenderPassArray* BSGrassShaderProperty::GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator*)
{
    RenderPassArray* passes = &renderPassList;
    if (IsShadowMapMode(a_renderMode) || IsLocalShadowMapMode(a_renderMode)) {
        if (!g_flag20d6812) {
            return nullptr;
        }
        passes = &unk1C0;
    }

    AutoMemContext context(kGrassMemoryContext);
    if (lastRenderPassState != 1 || !passes->head) {
        passes->Clear();
        if (passes == &unk1C0) {
            passes->AppendNew(g_shader33d4c30, this, a_geometry, kPassShadowMap, 0, nullptr, nullptr, nullptr, nullptr);
        } else {
            const bool sloped = HasFlag(ShaderFlagBit::kFitSlope);
            const bool billboard = HasFlag(ShaderFlagBit::kBillboard);
            if (HasFlag(ShaderFlagBit::kVertexLighting)) {
                if (sloped) {
                    passes->AppendNew(g_shader33d4c30, this, a_geometry, kPassVertexLitSloped, 0, nullptr, nullptr, nullptr, nullptr);
                } else {
                    passes->AppendNew(g_shader33d4c30, this, a_geometry, kPassVertexLit, 0, nullptr, nullptr, nullptr, nullptr);
                }
            } else if (sloped) {
                if (billboard) {
                    passes->AppendNew(g_shader33d4c30, this, a_geometry, kPassBillboardSloped, 0, nullptr, nullptr, nullptr, nullptr);
                } else {
                    passes->AppendNew(g_shader33d4c30, this, a_geometry, kPassSloped, 0, nullptr, nullptr, nullptr, nullptr);
                }
            } else if (billboard) {
                passes->AppendNew(g_shader33d4c30, this, a_geometry, kPassBillboard, 0, nullptr, nullptr, nullptr, nullptr);
            } else {
                passes->AppendNew(g_shader33d4c30, this, a_geometry, kPassPlain, 0, nullptr, nullptr, nullptr, nullptr);
            }
        }
        lastRenderPassState = 1;
    }
    return passes;
}
