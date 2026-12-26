// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through Renderer_1008c40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// WaterTechnique, kDepthMask, kDepthRead, kExtraTextures, kDepthBias, kDepthTextureSlot, kExtraTextureSlot, kDefaultDepthMode, kNoStencil, kStencilRef: GUESS(low); what the technique bits stand for is read from the states that they restore
// current: GUESS(low)
// 0x154f480 BSWaterShader::RestoreGeometry
#include "BSWaterShader_154f480.h"

#include "Renderer_1008c40.h"

namespace
{
    // The bits of the technique that decide which states SetupGeometry changed.
    enum WaterTechnique : std::uint32_t
    {
        kExtraTextures = 0x4,
        kDepthRead = 0x10,
        kDepthBias = 0x40,
        kDepthMask = 0x90
    };

    constexpr int kPOST_ZPREPASS_COPY = 7;  // the depth buffer copied after the depth pass
    constexpr std::uint32_t kDepthTextureSlot = 7;
    constexpr std::uint32_t kExtraTextureSlot = 10;
    constexpr std::uint32_t kDefaultDepthMode = 3;
    constexpr std::uint32_t kNoStencil = 0;
    constexpr std::uint32_t kStencilRef = 0xFF;
}

// Puts back the render states and unbinds the textures that SetupGeometry set for the current technique.
void BSWaterShader::RestoreGeometry(BSRenderPass*, std::uint32_t)
{
    using namespace BSGraphics;

    const std::uint32_t current = technique;
    g_shadowState.SetStencilMode(kNoStencil, kStencilRef);
    if ((current & kDepthMask) == kDepthRead && g_shadowState.psResourceViews[kDepthTextureSlot] == g_renderer.data.depthStencils[kPOST_ZPREPASS_COPY].depthSRV) {
        g_shadowState.psResourceViews[kDepthTextureSlot] = nullptr;
        g_shadowState.psResourceModifiedBits |= 1u << kDepthTextureSlot;
        g_shadowState.unknown00 |= RendererShadowState::DIRTY_RENDERTARGET;
        g_renderer.data.readOnlyDepth = false;
    }
    g_shadowState.SetDepthMode(kDefaultDepthMode);
    if (current & kExtraTextures) {
        g_shadowState.SetTexture(kExtraTextureSlot, nullptr);
        g_shadowState.SetTexture(kExtraTextureSlot + 1, nullptr);
        g_shadowState.SetTexture(kExtraTextureSlot + 2, nullptr);
    }
    if (current & kDepthBias) {
        g_shadowState.SetDepthBiasMode(0);
    }
}
