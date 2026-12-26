// Source exposure: mixed (pinned image listing; bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; uses AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// RenderEffect_14ee060: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ee060 Function14ee060
// Adapted bodies: none
#include "FreeFunction_14ee060.h"

// Executes an image-space effect with two bound render-target textures under memory context 0x21.
inline void RenderEffect_14ee060(EffectManager_14ee060* a_self, ImageSpaceEffect_14ee060* a_effect,
    std::uint32_t a_texIdA, std::uint32_t a_texIdB, RenderParam_14ee060* a_param)
{
    AutoMemContext innerCtx(0x21u);
    ImageSpaceTexture_14ee060 texA;
    ImageSpaceTexture_14ee060 texB;
    texA.Init_1554f40(a_texIdA);
    texB.Init_1554f40(a_texIdB);
    a_effect->SetTexture_1554640(0u, &texB, 0u);
    if (a_param) {
        a_effect->SetTexture_1554640(1u, &texA, a_param->field08);
    } else {
        a_effect->SetTexture_1554640(1u, &texA, 0u);
    }
    void* target = a_self->GetTarget();
    a_effect->Render_08(target, a_param);
    a_effect->SetTexture_1554640(0u, nullptr, 0u);
    a_effect->SetTexture_1554640(1u, nullptr, 0u);
}

// Runs an image-space effect pass with two temporary texture bindings under memory context 0x21 and restores effect state.
void Function14ee060(EffectManager_14ee060* a_self, std::uint32_t a_effectIndex, std::uint32_t a_texIdA,
    std::uint32_t a_texIdB, RenderParam_14ee060* a_param)
{
    AutoMemContext outerCtx(0x21u);
    ImageSpaceEffect_14ee060* effect = a_self->effects28[a_effectIndex];
    bool savedFlag = effect->flag88;
    RenderEffect_14ee060(a_self, effect, a_texIdA, a_texIdB, a_param);
    effect->flag88 = savedFlag;
}
