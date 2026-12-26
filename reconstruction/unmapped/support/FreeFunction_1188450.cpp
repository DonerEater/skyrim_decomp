// Source exposure: mixed (the pinned image listing; community declarations, also through thirdparty/scaleform/GMatrix2D.h, labelled there; unmapped/support/TextureD3D11YUV_11892a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the type FillTexture is declared after CommonLibSSE-NG.
// 0x1188450 Function1188450
// CI hash: 0x1188450 ?Function1188450@@YAXPEAURendererD3D11@@PEBUFillTexture@@I@Z
// Adapted bodies: none.
// std::uint32_t: the standard library's own names
#include "FreeFunction_1188450.h"

// How many values RendererD3D11::unk200 has for one stage.
static constexpr std::uint32_t kValuesPerStage = 8;

// guess: when a_fill has a texture, binds it to the stage and stores its matrix for the shaders, two rows of four values, of which the
// third is not written. Without a texture nothing is done.
void Function1188450(RendererD3D11* a_renderer, const FillTexture* a_fill, std::uint32_t a_stage)
{
    if (a_fill->texture) {
        a_fill->texture->Bind(a_stage, a_fill->wrapMode, a_fill->sampleMode, false);

        const GMatrix2D& matrix = a_fill->textureMatrix;
        const std::uint32_t first = a_stage * kValuesPerStage;
        a_renderer->unk200[first] = matrix.data[0][0];
        a_renderer->unk200[first + 1] = matrix.data[0][1];
        a_renderer->unk200[first + 3] = matrix.data[0][2];
        a_renderer->unk200[first + 4] = matrix.data[1][0];
        a_renderer->unk200[first + 5] = matrix.data[1][1];
        a_renderer->unk200[first + 7] = matrix.data[1][2];
    }
}
