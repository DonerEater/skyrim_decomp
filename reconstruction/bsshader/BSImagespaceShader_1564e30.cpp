// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: written from the listing, except the pass drawing block, which follows a solved unit (see Adapted bodies); names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1564e30 BSImagespaceShader::Render
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Adapted bodies: the block that draws the pass under the lock, from the solved reconstruction/bsshader/BSImagespaceShader_1565090.cpp. The rest corresponds to the sister function cited below and was written from the listing before that was opened. The lock guard comes from the included shared header bscore/BSSpinLockGuard_199fa0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_8_f4.cpp:321
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_e_o2.cpp:270 (opened for this function; ImageSpaceEffect::Render there is another function, nothing was adapted from it; CC0-1.0)
#include "BSImagespaceShader_1564e30.h"

// Draws the shape with this shader into its first texture: sets the clear colour, the target, the viewport and the
// scissor rectangle, draws one pass under the render context lock and puts the changed state back.
void BSImagespaceShader::Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param)
{
    constexpr std::uint32_t kTechnique = 0x5C006076;
    constexpr std::uint32_t kClearMode = 3;
    constexpr std::int32_t  kNoTarget = -1;

    g_shaderParam3698a80 = a_param ? static_cast<ImageSpaceShaderParam*>(a_param) : &g_defaultShaderParam3698ab0;

    const std::int32_t target = effectTextures._data[0]->Function15550b0();
    bool               clear = g_shaderParam3698a80->useClearColor;
    if (target == 0 && g_clearMainTarget3336401) {
        clear = true;
        g_renderer3331f40.SetClearColors(0.0f, 0.0f, 0.0f, 1.0f);
    } else if (clear) {
        const NiColorA color = g_shaderParam3698a80->clearColor;
        g_renderer3331f40.SetClearColors(color.red, color.green, color.blue, color.alpha);
    }

    g_renderTargetManager3335600.SetRenderTarget(target, kClearMode, unk88);
    g_renderTargetManager3335600.SetDepthStencilRenderTarget(kNoTarget, kClearMode, 0, false);
    if (!unk88) {
        g_renderer3331f40.UpdateViewPort(0, 0, true);
    }

    if (g_imageSpaceManager33d40a0->HasScissor()) {
        const NiRect<std::int32_t>& scissor = g_imageSpaceManager33d40a0->scissorRect;
        g_shadowState20cfc00.SetScissorMode(1);
        g_renderer3331f40.SetScissorRect(scissor.left, scissor.top, scissor.GetWidth(), scissor.GetHeight());
    }

    Unk_0A();
    {
        BSSpinLockGuard guard(*BSGraphics::GetThreadRenderContextLock());
        BSRenderPass*   pass = MakeRenderPass(nullptr, a_shape, kTechnique, 0, nullptr);
        BSBatchRenderer::SetupAndDrawPass(pass, kTechnique, false, 0);
        BSRenderPass::ClearRenderPass(pass);
    }
    Unk_0B();

    if (g_imageSpaceManager33d40a0->HasScissor()) {
        g_shadowState20cfc00.SetScissorMode(0);
    }
    if (clear) {
        g_renderer3331f40.SetClearColorFromArray();
    }
    g_shaderParam3698a80 = nullptr;
    BSBatchRenderer::ClearBSShaders(true);
}
