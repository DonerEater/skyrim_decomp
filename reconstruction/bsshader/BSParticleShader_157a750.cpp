// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB names, partly through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x157a750 BSParticleShader_157a750::SetMatrices
// CI hash: 0x157a750 ?SetMatrices@BSParticleShader_157a750@@QEAAXPEBUBSRenderPass157a750@@IAEAUConstantBuffer154be50@@AEBUTransform_15170c0@@@Z
// Adapted bodies: none.
#include "BSParticleShader_157a750.h"

// Writes the matrices of a particle geometry; snow and rain have a matrix of their own in the emitter.
void BSParticleShader_157a750::SetMatrices(const BSRenderPass157a750* a_pass, std::uint32_t a_technique, ConstantBuffer154be50& a_buffer, const Transform_15170c0& a_transform)
{
    Matrix4_15170c0 world;
    Function15170c0(&world, &a_transform);
    float* const target = a_buffer.data + g_currentVertexShader->constantTable[kWorldSlot];
    if (a_technique != kSnowTechnique && a_technique != kRainTechnique) {
        D3DXMatrixMultiplyTranspose(target, &world, &g_viewProjection157a750);
        return;
    }
    D3DXMatrixTranspose(target, &g_projection157a750);
    const ParticleShaderProperty157a750* const property = a_pass->shaderProperty;
    const ParticleEmitter157a750* emitter = nullptr;
    bool                          matches = false;
    if (a_technique == kRainTechnique) {
        emitter = property->emitter;
        matches = emitter != nullptr && emitter->type == ParticleEmitter157a750::kRainEmitter;
    } else if (a_technique == kSnowTechnique) {
        emitter = property->emitter;
        matches = emitter != nullptr && emitter->type == ParticleEmitter157a750::kSnowEmitter;
    }
    if (matches) {
        *reinterpret_cast<Matrix157a750*>(a_buffer.data + g_currentVertexShader->constantTable[kEmitterSlot]) = emitter->GetMatrix();
    }
}
