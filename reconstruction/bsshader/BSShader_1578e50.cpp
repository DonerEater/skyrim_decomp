// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing before the cited sibling bodies were read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:216
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:311
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1578e50 BSShader::ReloadShaders
// 0x1578f50 BSShader::Load
// Adapted bodies: none; the split into BSShader::ReloadShaders and BSShader::Load is the same as in the cited sibling
#include "BSShader_1578e50.h"

// The reload interface's entry: loads every shader the stream holds.
void BSShader::ReloadShaders(BSIStream* apStream)
{
    Load(apStream);
}

// Reads the two counts, then loads that many vertex shaders and pixel shaders into the maps.
void BSShader::Load(BSIStream* apStream)
{
    std::uint32_t vertexShaderCount = 0;
    std::uint32_t pixelShaderCount = 0;
    if (apStream && apStream->bValid) {
        apStream->Read(&vertexShaderCount, sizeof(vertexShaderCount));
        apStream->Read(&pixelShaderCount, sizeof(pixelShaderCount));
        for (std::uint32_t i = 0; i < vertexShaderCount; ++i) {
            BSGraphics::VertexShader* shader = g_renderer3331f40.Function100fc10(apStream, this);
            if (shader) {
                vertexShaders.SetAt(shader);
            }
        }
        for (std::uint32_t i = 0; i < pixelShaderCount; ++i) {
            BSGraphics::PixelShader* shader = g_renderer3331f40.Function100ffe0(apStream, this);
            if (shader) {
                pixelShaders.SetAt(shader);
            }
        }
    }
}
