// Source exposure: mixed (the pinned image listing; community declarations, also through thirdparty/scaleform/GMatrix2D.h, labelled there; unmapped/support/TextureD3D11YUV_11892a0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the type FillTexture is declared after CommonLibSSE-NG.
// GMatrix2D, GMatrix2D::data: from thirdparty/scaleform/GMatrix2D.h, labelled there
// RendererD3D11, RendererD3D11::unk200, TextureD3D11YUV, TextureD3D11YUV::Bind: from unmapped/support/TextureD3D11YUV_11892a0.h, labelled there
// FillTexture, texture, textureMatrix, wrapMode, sampleMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the struct GRenderer::FillTexture there, whose member texture is a GTexture. That the second argument is one is a guess: every offset the function reads fits
// StageTexture1188450: GUESS(low) STANDIN; the renderer's own texture class, only the slot the function calls has a meaning here
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F: GUESS(low)
// StageTexture1188450::Bind: GUESS(low); TextureD3D11YUV::Bind stands in the same slot of its class and does not use the fourth argument
// Function1188450, a_renderer, a_fill, a_stage, a_wrapMode, a_sampleMode, a_arg4, kValuesPerStage, matrix, first: GUESS(low)
// std::uint32_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GMatrix2D.h"
#include "TextureD3D11YUV_11892a0.h"

// guess: what every texture of the renderer derives from, TextureD3D11YUV too.
class StageTexture1188450
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F

    // guess: makes this the texture of the given stage.
    virtual void Bind(std::uint32_t a_stage, std::uint32_t a_wrapMode, std::uint32_t a_sampleMode, bool a_arg4);  // 10
};

// A texture and how it is laid over what is drawn.
struct FillTexture
{
    StageTexture1188450* texture;        // 00
    GMatrix2D            textureMatrix;  // 08
    std::uint32_t        wrapMode;       // 20
    std::uint32_t        sampleMode;     // 24
};
static_assert(sizeof(FillTexture) == 0x28, "FillTexture size");

// guess: when a_fill has a texture, binds it to the stage and stores its matrix for the shaders, two rows of four values, of which the
// third is not written. Without a texture nothing is done.
void Function1188450(RendererD3D11* a_renderer, const FillTexture* a_fill, std::uint32_t a_stage);  // compared: 0x1188450
