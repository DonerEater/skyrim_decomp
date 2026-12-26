// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5de6b0 ShaderReferenceEffect::Init
// CI hash: 0x5de6b0 ?Init@ShaderReferenceEffect@@UEAA_NXZ
#include "ShaderReferenceEffect_5de6b0.h"

// Asks for the textures that the shader will show, except those of the parts it turns off.
inline void ShaderReferenceEffect::RequestTextures()
{
    if ((!controller || controller->GetDoParticles()) && !TestBit(effectData->flags, TESEffectShader::kDisableParticleShaderBit)) {
        RequestTexture_5e03e0(effectData->particleShaderTexture, particleShaderTexture);
        RequestTexture_5e03e0(effectData->particlePaletteTexture, particlePaletteTexture);
    }
    if (!TestBit(effectData->flags, TESEffectShader::kDisableTextureShaderBit)) {
        RequestTexture_5e03e0(effectData->fillTexture, fillTexture);
        RequestTexture_5e03e0(effectData->holesTexture, holesTexture);
        RequestTexture_5e03e0(effectData->membranePaletteTexture, paletteTexture);
    }
}

// Takes over the times of the controller, starts the sound of the shader and asks for its textures.
bool ShaderReferenceEffect::Init()
{
    const AutoMemContext memoryContext(0x5F);
    if (controller) {
        age = controller->GetElapsedTime();
        finished = !controller->GetEffectPersists();
        if (controller->GetNoInitialFlare()) {
            alphaTimer = 100.0f;
        }
    }

    bool               initialized = false;
    const RefPtr17ebe0 reference(target);
    if (reference && effectData) {
        initialized = true;
        if (effectData->ambientSound && !TestBit(reference->formFlags, TESForm::kTemporaryBit) && reference->Get3D2()) {
            BGSSoundDescriptorForm* const sound = effectData->ambientSound;
            BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(soundHandle, *sound, 16);
            soundHandle.SetObjectToFollow(reference->Get3D2());
            soundHandle.Play();
        }
        RequestTextures();
    }
    return initialized;
}
