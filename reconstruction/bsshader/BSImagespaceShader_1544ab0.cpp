// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the pass layout and texture slot helper come from the merged reconstruction/bsshader/ShaderTargetPass_1540fc0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1544ab0 SnowPass_1544ab0::Function1544ab0
// Adapted bodies: none
#include "BSImagespaceShader_1544ab0.h"

// Draws a_source into a_target with a colour picked by the current source setting; returns the target.
std::int32_t SnowPass_1544ab0::Function1544ab0(std::int32_t a_source, std::int32_t a_target)
{
    if (!enabled) {
        return a_source;
    }
    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, a_target, 3, true);
    constexpr std::int32_t kDepthTarget = 50;
    constexpr std::int32_t kFirstInputTarget = 112;
    SetPixelShaderView(0, BSGraphics::g_renderer.data.renderTargets[kDepthTarget].SRV);
    SetPixelShaderView(1, BSGraphics::g_renderer.data.renderTargets[a_source].SRV);
    SetPixelShaderView(2, BSGraphics::g_renderer.data.renderTargets[kFirstInputTarget].SRV);
    SetPixelShaderSampler(1, 0, 1);
    SetPixelShaderSampler(2, 0, 1);

    P207SolRetry::NiPoint3 color(0.0f, 0.0f, 0.0f);
    switch (g_colorSource20d8bf8) {
    case 0:
        color = ownColor;
        break;
    case 1:
        color = otherColor;
        break;
    case 2:
        color = g_shadowSceneNode20d68b0->child->light->color;
        break;
    case 3:
        color = P207SolRetry::NiPoint3(g_colorRed20d8b68, g_colorGreen20d8b80, g_colorBlue20d8b98);
        break;
    default:
        break;
    }

    ShaderConstants_1544ab0 constants;
    constants.color = ShaderVector_1544ab0(color.x, color.y, color.z, g_strength20d8be0);
    constants.scale = ShaderVector_1544ab0(g_scaleX20d8bb0, g_scaleY20d8bc8, 0.0f, 0.0f);
    shader->Function158c540(&constants);
    shader->Render(nullptr);
    return a_target;
}
