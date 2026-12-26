// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; bsshader/ShadowSceneNode_R5B.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the lock bodies in the header are adapted, see there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98a3c0 RenderVolumetricLightingShadowMaps
// CI hash: 0x98a3c0 ?RenderVolumetricLightingShadowMaps@@YAXPEAVUI3DSceneManager@@@Z
// Adapted bodies: none in this file; BSSpinLock::Lock and BSSpinLock::Unlock in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// The pass numbers 0x800000, 0x400000, 0x1000000, 0x2002, 0x2B, 0xFF, 0x12 and 3: OBSERVED; the values the image uses; the names given to them are guesses
#include "FreeFunction_98a3c0.h"

// Draws the shadow map of every shadow light of the scene for volumetric lighting. The argument is not read;
// guess: it is the scene manager.
void RenderVolumetricLightingShadowMaps(UI3DSceneManager*)
{
    ClearBSShaders(0);
    g_renderTargetManager.SetDepthStencilRenderTarget(-1, 3, 0, false);
    g_renderTargetManager.SetRenderTarget(0, 0x12, 0, true);
    std::uint32_t index = 0;
    BSShadowLight* light = g_shadowSceneNodes[1]->GetShadowCasterLightArrayEntry(0);
    while (light) {
        std::uint32_t passFlags = 0x800000;
        if (light->Unk_05()) {
            passFlags = 0x400000;
        } else if (light->Unk_08()) {
            passFlags = 0x1000000;
        }
        // NOTE: ShadowSceneNode_R5B.h declares shadowmapIndex unsigned; the original converts it as a signed number.
        const std::int32_t shadowmapIndex = light->shadowmapDescriptors[0].shadowmapIndex;
        g_shadowmapSize = static_cast<float>(shadowmapIndex);
        {
            RenderContextGuard guard(GetThreadRenderContextLock());
            BSShaderProperty* property = g_renderSingleton->unk48;
            passFlags |= 0x2002;
            BSRenderPass* pass = g_passShader->MakeRenderPass(nullptr, property, passFlags + 0x2B, true, &light);
            pass->extraParam = 0xFF;
            pass->LODMode_raw = 0;
            SetRenderStateValue(g_passTargetTable[light->shadowmapIndex]);
            BSBatchRenderer::SetupAndDrawPass(pass, pass->passEnum, false, 0);
            BSRenderPass::ClearRenderPass(pass);
            ClearBSShaders(0);
            light->Unk_0C();
            index += light->shadowMapCount;
            light = g_shadowSceneNodes[1]->GetShadowCasterLightArrayEntry(index);
        }
    }
    g_renderer.SetClearColorFromArray();
    SetRenderStateValue(1);
}
