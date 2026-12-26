// Source exposure: mixed (community headers; the executable's run-time type information; sibling declarations through an included header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array append is the merged BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h, included.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1532f60 BSParticleShaderProperty::Function1532f60
// 0x1533280 BSParticleShaderProperty::Function1533280
// CI hash: 0x1532f60 ?Function1532f60@BSParticleShaderProperty@@QEAAX_N@Z
// CI hash: 0x1533280 ?Function1533280@BSParticleShaderProperty@@QEAAXPEAVBSParticleShaderEmitter@@@Z
// Adapted bodies: none
// names as labelled in the header
#include "BSParticleShaderProperty_1532f60.h"

// Switches texture animation on or off: every emitter gets its animation records, or loses them.
void BSParticleShaderProperty::Function1532f60(bool a_enable)
{
    if (a_enable == unk0D0) {
        return;
    }
    unk0D0 = a_enable;
    for (std::uint32_t index = 0; index < particleEmitters.iSize; ++index) {
        BSParticleShaderEmitter* emitter = EmitterAt(index);
        if (a_enable) {
            if (!emitter->textureAnims) {
                emitter->textureAnims = new BSParticleShaderEmitter::TextureAnimInfo[kTextureAnimCount];
            }
        } else {
            delete[] emitter->textureAnims;
            emitter->textureAnims = nullptr;
        }
    }
}

// Adds an emitter to the property and brings its animation records in line with the property's switch.
// A lone snow or rain emitter is also kept in particleEmitter; in every other case that member is cleared.
void BSParticleShaderProperty::Function1533280(BSParticleShaderEmitter* a_emitter)
{
    if (!a_emitter) {
        return;
    }
    a_emitter->property = this;
    particleEmitters.Add(a_emitter);
    if (unk0D0) {
        if (!a_emitter->textureAnims) {
            a_emitter->textureAnims = new BSParticleShaderEmitter::TextureAnimInfo[kTextureAnimCount];
        }
    } else {
        // BUG: original frees the array with the single-object form of delete
        delete a_emitter->textureAnims;
        a_emitter->textureAnims = nullptr;
    }
    particleEmitter = particleEmitters.iSize == 1 && (EmitterAt(0)->emitterType == kSnowEmitter || EmitterAt(0)->emitterType == kRainEmitter) ?
                          EmitterAt(0) :
                          nullptr;
}
