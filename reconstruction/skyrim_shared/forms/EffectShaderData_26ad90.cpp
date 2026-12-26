// Source exposure: mixed (community declarations; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the function is written from the pinned image listing; the record follows the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26ad90 EffectShaderData::SwapEndian
// CI hash: 0x26ad90 ?SwapEndian@EffectShaderData@@QEAAXXZ
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2_2.cpp:573 (similar body: SwapWord, a short helper; not opened, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:33105 (similar body: SwapWord, a short helper; not opened, nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "EffectShaderData_26ad90.h"

// Reverses the byte order of every member except unk00, unkF4, unk13C and the pointer to the addon models.
void EffectShaderData::SwapEndian()
{
    SwapBytes(membraneShaderSourceBlendMode);
    SwapBytes(membraneShaderBlendOperation);
    SwapBytes(membraneShaderZTestFunction);
    SwapBytes(fillTextureEffectColorKey1);
    SwapBytes(fillTextureEffectColorKey2);
    SwapBytes(fillTextureEffectColorKey3);
    SwapBytes(fillTextureEffectColorKeyScaleTimeColorKey1Scale);
    SwapBytes(fillTextureEffectColorKeyScaleTimeColorKey2Scale);
    SwapBytes(fillTextureEffectColorKeyScaleTimeColorKey3Scale);
    SwapBytes(fillTextureEffectColorKeyScaleTimeColorKey1Time);
    SwapBytes(fillTextureEffectColorKeyScaleTimeColorKey2Time);
    SwapBytes(fillTextureEffectColorKeyScaleTimeColorKey3Time);
    SwapBytes(fillTextureEffectAlphaFadeInTime);
    SwapBytes(fillTextureEffectFullAlphaTime);
    SwapBytes(fillTextureEffectAlphaFadeOutTime);
    SwapBytes(fillTextureEffectPersistentAlphaRatio);
    SwapBytes(fillTextureEffectAlphaPulseAmplitude);
    SwapBytes(fillTextureEffectAlphaPulseFrequency);
    SwapBytes(fillTextureEffectTextureAnimationSpeedU);
    SwapBytes(fillTextureEffectTextureAnimationSpeedV);
    SwapBytes(fillTextureEffectTextureScaleU);
    SwapBytes(fillTextureEffectTextureScaleV);
    SwapBytes(edgeEffectFallOff);
    SwapBytes(edgeEffectColor);
    SwapBytes(edgeEffectAlphaFadeInTime);
    SwapBytes(edgeEffectFullAlphaTime);
    SwapBytes(edgeEffectAlphaFadeOutTime);
    SwapBytes(edgeEffectPersistentAlphaRatio);
    SwapBytes(edgeEffectAlphaPulseAmplitude);
    SwapBytes(edgeEffectAlphaPulseFrequency);
    SwapBytes(fillTextureEffectFullAlphaRatio);
    SwapBytes(edgeEffectFullAlphaRatio);
    SwapBytes(membraneShaderDestBlendMode);
    SwapBytes(particleShaderSourceBlendMode);
    SwapBytes(particleShaderBlendOperation);
    SwapBytes(particleShaderZTestOperation);
    SwapBytes(particleShaderDestBlendMode);
    SwapBytes(particleShaderParticleBirthRampUpTime);
    SwapBytes(particleShaderFullParticleBirthTime);
    SwapBytes(particleShaderParticleBirthRampDownTime);
    SwapBytes(particleShaderFullParticleBirthRatio);
    SwapBytes(particleShaderPersistantParticleCount);
    SwapBytes(particleShaderParticleLifetime);
    SwapBytes(particleShaderParticleLifetimeVariance);
    SwapBytes(birthPositionOffset);
    SwapBytes(birthPositionOffsetVariance);
    SwapBytes(particleShaderInitialSpeedAlongNormal);
    SwapBytes(particleShaderAccelerationAlongNormal);
    SwapBytes(particleShaderInitialVelocity1);
    SwapBytes(particleShaderInitialVelocity2);
    SwapBytes(particleShaderInitialVelocity3);
    SwapBytes(particleShaderAcceleration1);
    SwapBytes(particleShaderAcceleration2);
    SwapBytes(particleShaderAcceleration3);
    SwapBytes(particleShaderScaleKey1);
    SwapBytes(particleShaderScaleKey2);
    SwapBytes(particleShaderScaleKey1Time);
    SwapBytes(particleShaderScaleKey2Time);
    SwapBytes(colorScale);
    SwapBytes(colorKey1);
    SwapBytes(colorKey2);
    SwapBytes(colorKey3);
    SwapBytes(colorKey1ColorAlpha);
    SwapBytes(colorKey2ColorAlpha);
    SwapBytes(colorKey3ColorAlpha);
    SwapBytes(colorKey1ColorKeyTime);
    SwapBytes(colorKey2ColorKeyTime);
    SwapBytes(colorKey3ColorKeyTime);
    SwapBytes(particleShaderInitialSpeedAlongNormalVariance);
    SwapBytes(particleShaderInitialRotation);
    SwapBytes(particleShaderInitialRotationVariance);
    SwapBytes(particleShaderRotationSpeed);
    SwapBytes(particleShaderRotationSpeedVariance);
    SwapBytes(particleShaderAnimatedStartFrame);
    SwapBytes(particleShaderAnimatedStartFrameVariance);
    SwapBytes(particleShaderAnimatedEndFrame);
    SwapBytes(particleShaderAnimatedLoopStartFrame);
    SwapBytes(particleShaderAnimatedLoopStartVariance);
    SwapBytes(particleShaderAnimatedFrameCount);
    SwapBytes(particleShaderAnimatedFrameCountVariance);
    SwapBytes(flags);
    SwapBytes(holesStartTime);
    SwapBytes(holesEndTime);
    SwapBytes(holesStartVal);
    SwapBytes(holesEndVal);
    SwapBytes(edgeWidthAlphaUnits);
    SwapBytes(edgeColor);
    SwapBytes(explosionWindSpeed);
    SwapBytes(textureCountU);
    SwapBytes(textureCountV);
    SwapBytes(addonModelsFadeInTime);
    SwapBytes(addonModelsFadeOutTime);
    SwapBytes(addonModelsScaleStart);
    SwapBytes(addonModelsScaleEnd);
    SwapBytes(addonModelsScaleInTime);
    SwapBytes(addonModelsScaleOutTime);
    SwapBytes(ambientSound);
    SwapBytes(sceneGraphEmitDepthLimit);
}
