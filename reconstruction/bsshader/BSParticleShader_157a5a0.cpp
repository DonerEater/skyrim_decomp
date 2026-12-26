// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB names, partly through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the depth and stencil parts follow bsshader/BSLightingShader_154a900.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x157a5a0 BSParticleShader_157a5a0::RestoreGeometry
// CI hash: 0x157a5a0 ?RestoreGeometry@BSParticleShader_157a5a0@@QEAAXPEAUBSRenderPass157a5a0@@I@Z
// Adapted bodies: none.
#include "BSParticleShader_157a5a0.h"

// Puts back the states that the setup of a particle geometry can have changed.
void BSParticleShader_157a5a0::RestoreGeometry(BSRenderPass157a5a0* a_pass, std::uint32_t /*a_flags*/)
{
    const ParticleShaderProperty157a5a0* const property = a_pass->shaderProperty;
    if (!property->HasFlag(kZBufferTest)) {
        g_state157a5a0.SetDepthMode(kDefaultDepthMode);
    }
    if (property->emitter != nullptr) {
        g_state157a5a0.SetAlphaTest(false);
        g_state157a5a0.SetBlendMode(0);
        g_state157a5a0.SetCullMode(kDefaultCullMode);
    }
    if (IsCubeTechnique(g_particleTechnique) && g_unk20d69d8 == 2) {
        g_state157a5a0.SetStencilMode(0, kDefaultStencilReference);
    }
}
