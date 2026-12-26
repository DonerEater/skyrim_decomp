// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; community names and offsets as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterForm::InitializeData: CRASHLOGGER_PDB(59818@2026.10.24); name only
// TESWaterForm, TESWaterForm::alpha, TESWaterForm::flags, TESWaterForm::materialType, TESWaterForm::waterSound, TESWaterForm::data, TESWaterForm::waterWeatherControl, TESWaterForm::imageSpace, TESWaterForm::linearVelocity, TESWaterForm::angularVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's offsets
// WaterShaderData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its members are listed below
// NiPoint3, NiPoint3::operator[], BGSMaterialType, BGSSoundDescriptorForm, TESImageSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function touches
// WaterShaderData::DepthProperties, DepthProperties::reflections, DepthProperties::refraction, DepthProperties::normals, DepthProperties::specularLighting, WaterShaderData::unk00, WaterShaderData::unk04, WaterShaderData::unk08, WaterShaderData::unk0C, WaterShaderData::sunSpecularPower, WaterShaderData::reflectionAmount, WaterShaderData::fresnelAmount, WaterShaderData::unk1C, WaterShaderData::aboveWaterFogDistNear, WaterShaderData::aboveWaterFogDistFar, WaterShaderData::shallowWaterColor, WaterShaderData::deepWaterColor, WaterShaderData::reflectionWaterColor, WaterShaderData::unk34, WaterShaderData::unk38, WaterShaderData::unk3C, WaterShaderData::unk40, WaterShaderData::unk44, WaterShaderData::displacementSize, WaterShaderData::displacementForce, WaterShaderData::displacementVelocity, WaterShaderData::displacementFalloff, WaterShaderData::displacementDampener, WaterShaderData::unk5C, WaterShaderData::noiseFalloff, WaterShaderData::noiseWindDirectionA, WaterShaderData::noiseWindSpeedA, WaterShaderData::unk7C, WaterShaderData::unk80, WaterShaderData::aboveWaterFogAmount, WaterShaderData::unk88, WaterShaderData::underwaterFogAmount, WaterShaderData::underwaterFogDistNear, WaterShaderData::underwaterFogDistFar, WaterShaderData::refractionMagnitude, WaterShaderData::specularPower, WaterShaderData::unkA0, WaterShaderData::specularRadius, WaterShaderData::specularBrightness, WaterShaderData::uvScaleA, WaterShaderData::amplitudeA, WaterShaderData::reflectionMagnitude, WaterShaderData::sunSparkleMagnitude, WaterShaderData::sunSpecularMagnitude, WaterShaderData::depthProperties, WaterShaderData::sunSparklePower, WaterShaderData::flowmapScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk1C, unk34, underwaterFogDistNear and amplitudeA have other types there
// WaterShaderData::Function305f40, g_defaultAngularVelocity: GUESS(low); the method at 0x305f40, and the vector the form's constructor copies into angularVelocity
// Adapted bodies: none. The origin check reports NiPoint3::operator[] as similar to bodies cited below (sibling files, CC0-1.0) and to CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT, NiPoint3::operator[]); ours are short forms written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_2_o2.cpp:959 resembles NiPoint3::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSMaterialType;
class BGSSoundDescriptorForm;
class TESImageSpace;

struct NiPoint3
{
    float& operator[](std::size_t a_index) { return (&x)[a_index]; }
    const float& operator[](std::size_t a_index) const { return (&x)[a_index]; }

    float x;
    float y;
    float z;
};

extern float g_defaultAngularVelocityX;
extern float g_defaultAngularVelocityY;
extern float g_defaultAngularVelocityZ;

// The shader values of a water form.
class WaterShaderData
{
public:
    // How strongly four effects follow the water's depth.
    struct DepthProperties
    {
        float reflections;       // 00
        float refraction;        // 04
        float normals;           // 08
        float specularLighting;  // 0C
    };

    void Function305f40();  // compared: 0x305f40

    float unk00;                          // 00
    float unk04;                          // 04
    float unk08;                          // 08
    float unk0C;                          // 0C
    float sunSpecularPower;               // 10
    float reflectionAmount;               // 14
    float fresnelAmount;                  // 18
    float unk1C;                          // 1C
    float aboveWaterFogDistNear;          // 20
    float aboveWaterFogDistFar;           // 24
    std::uint32_t shallowWaterColor;      // 28
    std::uint32_t deepWaterColor;         // 2C
    std::uint32_t reflectionWaterColor;   // 30
    bool unk34;                           // 34
    float unk38;                          // 38
    float unk3C;                          // 3C
    float unk40;                          // 40
    float unk44;                          // 44
    float displacementSize;               // 48
    float displacementForce;              // 4C
    float displacementVelocity;           // 50
    float displacementFalloff;            // 54
    float displacementDampener;           // 58
    float unk5C;                          // 5C
    float noiseFalloff;                   // 60
    float noiseWindDirectionA[3];         // 64
    float noiseWindSpeedA[3];             // 70
    float unk7C;                          // 7C
    float unk80;                          // 80
    float aboveWaterFogAmount;            // 84
    float unk88;                          // 88
    float underwaterFogAmount;            // 8C
    std::uint32_t underwaterFogDistNear;  // 90
    float underwaterFogDistFar;           // 94
    float refractionMagnitude;            // 98
    float specularPower;                  // 9C
    float unkA0;                          // A0
    float specularRadius;                 // A4
    float specularBrightness;             // A8
    float uvScaleA[3];                    // AC
    NiPoint3 amplitudeA;                   // B8
    float reflectionMagnitude;            // C4
    float sunSparkleMagnitude;            // C8
    float sunSpecularMagnitude;           // CC
    DepthProperties depthProperties;      // D0
    float sunSparklePower;                // E0
    float flowmapScale;                   // E4
};
static_assert(sizeof(WaterShaderData) == 0xe8, "WaterShaderData size");

class TESWaterForm
{
public:
    void InitializeData();  // compared: 0x306520

    std::uint8_t unk00[0xb8];
    std::int8_t alpha;                          // B8
    std::uint8_t flags;                         // B9
    BGSMaterialType* materialType;              // C0
    BGSSoundDescriptorForm* waterSound;         // C8
    WaterShaderData data;                       // D0
    TESWaterForm* waterWeatherControl[3];       // 1B8
    std::uint8_t unk1D0[0x240 - 0x1d0];         // 1D0
    TESImageSpace* imageSpace;                  // 240
    NiPoint3 linearVelocity;                    // 248
    NiPoint3 angularVelocity;                   // 254
};
static_assert(offsetof(TESWaterForm, angularVelocity) == 0x254, "layout");
