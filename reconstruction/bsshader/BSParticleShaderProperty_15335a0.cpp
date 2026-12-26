// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and author-permitted sibling names through MessageHandler_fdca20.h and NiTransformData_f70c60.h).
// Code origin: original reconstruction from the pinned image listing; the array comes from MessageHandler_fdca20.h and the pointer from NiTransformData_f70c60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15335a0 BSParticleShaderProperty::RemoveEmitter
// CI hash: 0x15335a0 ?RemoveEmitter@BSParticleShaderProperty@@QEAAXPEAVBSParticleShaderEmitter@@@Z
// Adapted bodies: none written here; the included headers name what they adapt.
#include "BSParticleShaderProperty_15335a0.h"

// Takes an emitter out of the list. A single snow or rain emitter that is left becomes the current one.
void BSParticleShaderProperty::RemoveEmitter(BSParticleShaderEmitter* a_emitter)
{
    if (a_emitter) {
        const std::uint32_t index = particleEmitters.Find(a_emitter);
        if (index != kNotFound) {
            particleEmitters.Erase(index, 1);
            particleEmitter = particleEmitters.iSize == 1 && (particleEmitters[0]._ptr->emitterType == kSnow || particleEmitters[0]._ptr->emitterType == kRain) ?
                particleEmitters[0]._ptr :
                nullptr;
            a_emitter->property = nullptr;
        }
    }
}
