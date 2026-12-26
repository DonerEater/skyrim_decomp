// Source exposure: mixed (community headers; the FNV and Fallout 3 siblings, named by the origin check only, through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the pinned image listing; the class comes from reconstruction/skyrim_shared/world/TESWaterForm_306520.h.
// 0x305f40 WaterShaderData::Function305f40
// CI hash: 0x305f40 ?Function305f40@WaterShaderData@@QEAAXXZ
// Adapted bodies: none
#include "WaterShaderData_305f40.h"

// Gives every shader value except unk88 its starting value.
void WaterShaderData::Function305f40()
{
    unk34 = false;
    amplitudeA.x = 0.0f;
    amplitudeA.y = 0.0f;
    amplitudeA.z = 0.0f;
    noiseWindDirectionA[0] = 0.0f;
    noiseWindDirectionA[1] = 0.0f;
    noiseWindDirectionA[2] = 0.0f;
    noiseWindSpeedA[0] = 0.0f;
    noiseWindSpeedA[1] = 0.0f;
    noiseWindSpeedA[2] = 0.0f;
    aboveWaterFogDistNear = 0.0f;
    aboveWaterFogDistFar = 0.0f;
    underwaterFogDistNear = 0;
    unk00 = 0.1f;
    unk04 = 90.0f;
    unk08 = 0.5f;
    unk0C = 1.0f;
    sunSpecularPower = 50.0f;
    reflectionAmount = 0.5f;
    fresnelAmount = 0.025f;
    unk1C = 0.0f;
    aboveWaterFogAmount = 1.0f;
    underwaterFogDistFar = 1000.0f;
    underwaterFogAmount = 1.0f;
    shallowWaterColor = kDefaultShallowColor;
    deepWaterColor = kDefaultDeepColor;
    reflectionWaterColor = kDefaultReflectionColor;
    unk38 = 0.1f;
    unk3C = 0.6f;
    unk40 = 0.985f;
    unk44 = 2.0f;
    displacementSize = 0.01f;
    displacementForce = 0.4f;
    displacementVelocity = 0.6f;
    displacementFalloff = 0.985f;
    displacementDampener = 10.0f;
    unk5C = 0.05f;
    uvScaleA[0] = 100.0f;
    uvScaleA[1] = 100.0f;
    uvScaleA[2] = 100.0f;
    refractionMagnitude = 250.0f;
    specularPower = 100.0f;
    unkA0 = 1.0f;
    specularRadius = 10000.0f;
    specularBrightness = 1.0f;
    reflectionMagnitude = 1.0f;
    sunSparkleMagnitude = 1.0f;
    sunSpecularMagnitude = 1.0f;
    noiseFalloff = 300.0f;
    unk7C = 300.0f;
    unk80 = 300.0f;
    depthProperties.reflections = 1.0f;
    depthProperties.refraction = 1.0f;
    depthProperties.normals = 1.0f;
    depthProperties.specularLighting = 1.0f;
    sunSparklePower = 1.0f;
    flowmapScale = 1.0f;
}
