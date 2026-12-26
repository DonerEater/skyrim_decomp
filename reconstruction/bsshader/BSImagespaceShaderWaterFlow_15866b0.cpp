// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15866b0 BSImagespaceShaderWaterFlow::SetupGeometry
// Adapted bodies: none
#include "BSImagespaceShaderWaterFlow_15866b0.h"

// guess: the place of the flow texture among the textures of the effect.
static constexpr std::uint32_t kFlowTexture = 1;

// The constant buffer that changes with each drawn geometry.
static constexpr std::uint32_t kGeometryGroup = 2;

// The flow constants by their place in the shader's constant table; what each one means is not known.
enum FlowConstant
{
    kFlow0,
    kFlow1,
    kFlow2,
    kFlow3,
    kFlow4,
    kFlow5,
    kFlow6,
    kFlow7,
    kFlow8
};

// Writes a single number to the open buffer of a shader.
static inline void WriteConstant(BSGraphics::PixelShader* a_shader, FlowConstant a_constant, float a_value)
{
    a_shader->constantBuffers[kGeometryGroup].data[a_shader->constantTable[a_constant]] = a_value;
}

// Writes a pair of numbers to the open buffer of a shader.
static inline void WriteConstant(BSGraphics::PixelShader* a_shader, FlowConstant a_constant, const FlowPair& a_pair)
{
    float* const target = &a_shader->constantBuffers[kGeometryGroup].data[a_shader->constantTable[a_constant]];
    target[0] = a_pair.first;
    target[1] = a_pair.second;
}

// Sets how the flow texture is read and hands the flow numbers to the pixel shader.
void BSImagespaceShaderWaterFlow::SetupGeometry(BSRenderPass*, std::uint32_t)
{
    ImageSpaceTexture* const texture = effectTextures._data[kFlowTexture];
    if (texture) {
        texture->Function1555140(0);
        texture->SetFilterMode(0);
    }

    BSGraphics::PixelShader* const shader = g_currentPixelShader;
    BSGraphics::ConstantGroup&     group = shader->constantBuffers[kGeometryGroup];
    if (group.buffer) {
        D3D11_MAPPED_SUBRESOURCE mapped;
        g_rendererContext->Map(group.buffer, 0, D3D11_MAP_WRITE_DISCARD, 0, &mapped);
        group.data = static_cast<float*>(mapped.pData);
    }

    WriteConstant(shader, kFlow0, g_flowPair3699190);
    WriteConstant(shader, kFlow1, g_flowPair36991a8);
    WriteConstant(shader, kFlow2, g_flowPair36991a0);
    WriteConstant(shader, kFlow3, g_flow3699180);
    WriteConstant(shader, kFlow4, g_flow3699184);
    WriteConstant(shader, kFlow5, g_flow20d9650);
    WriteConstant(shader, kFlow6, g_flow20d9654);
    WriteConstant(shader, kFlow7, g_flow3699188);
    WriteConstant(shader, kFlow8, g_flowPair3699198);

    if (group.buffer) {
        g_rendererContext->Unmap(group.buffer, 0);
    }
    g_rendererContext->PSSetConstantBuffers(kGeometryGroup, 1, &group.buffer);
}
