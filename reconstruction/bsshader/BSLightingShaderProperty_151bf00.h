// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShader, BSShaderAccumulator, BSShaderMaterial, BSRenderPass, kSkinned, kTempRefraction, kModelSpaceNormals, kMultiTextureLandscape, kRefraction, kEyeReflect, kDecal, kDynamicDecal, kZBufferWrite, kLODLandscape, kLODObjects, kVertexColors, kVertexLighting, kFitSlope, kBillboard, kNoLODLandBlend, kAnisotropicLighting, kTreeAnim, kEffectLighting, kHDLODObjects, BSShaderProperty, RenderPassArray, a_shader, a_geometry, head, unk08, SetupGeometry, FinishSetupGeometry, Unk_29, GetRenderPasses, a_accumulator, Unk_2B, Unk_2C, Unk_2D, SetFlags, a_flag, a_set, alpha, lastRenderPassState, renderPassList, lightData, material, unk80, BSLightingShaderProperty, unk088, unk0C8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderFlagBit, a_property, a_passEnum, a_numLights, a_light0, a_light1, a_light2, a_light3, Unk_25, Unk_26, a_renderMode, HasFlag, unk50, g_shader_3698b60: GUESS(low)
// RenderPassArray::Clear: the merged BSShaderProperty.h declares the callee as BSShaderProperty::Function14e77f0
// AppendNew, BSShaderPropertyLightData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSGeometry_151bf00.h"

class BSLight;
class BSShader;
class BSShaderAccumulator;
class BSShaderMaterial;
class BSRenderPass;

// The bits of a shader property's flag word that the including units use.
enum class ShaderFlagBit : std::uint32_t
{
    kSkinned = 1,
    kTempRefraction = 2,
    kModelSpaceNormals = 12,
    kMultiTextureLandscape = 14,
    kRefraction = 15,
    kEyeReflect = 17,
    kDecal = 26,
    kDynamicDecal = 27,
    kZBufferWrite = 32,
    kLODLandscape = 33,
    kLODObjects = 34,
    kVertexColors = 37,
    kVertexLighting = 42,
    kFitSlope = 44,
    kBillboard = 45,
    kNoLODLandBlend = 46,
    kAnisotropicLighting = 53,
    kTreeAnim = 61,
    kEffectLighting = 62,
    kHDLODObjects = 63
};

struct BSShaderPropertyLightData;

class BSShaderProperty : public NiObjectNET
{
public:
    struct RenderPassArray
    {
        void Clear();  // callee at 0x14e77f0

        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum,
            std::uint8_t a_numLights, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);  // callee at 0x14e78e0

        BSRenderPass* head;   // 00
        std::uint64_t unk08;  // 08
    };
    static_assert(sizeof(RenderPassArray) == 0x10, "RenderPassArray size");

    virtual void Unk_25();                                                                                                // 25
    virtual void Unk_26();                                                                                                // 26
    virtual bool SetupGeometry(BSGeometry* a_geometry);                                                                   // 27
    virtual bool FinishSetupGeometry(BSGeometry* a_geometry);                                                             // 28
    virtual void Unk_29();                                                                                                // 29
    virtual RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator);  // 2A
    virtual void Unk_2B();                                                                                                // 2B
    virtual void Unk_2C();                                                                                                // 2C
    virtual RenderPassArray* Unk_2D(BSGeometry* a_geometry);                                                              // 2D

    void SetFlags(ShaderFlagBit a_flag, bool a_set);  // callee at 0x14e7ef0

    bool HasFlag(ShaderFlagBit a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    float         alpha;                // 30
    std::int32_t  lastRenderPassState;  // 34
    std::uint64_t flags;                // 38
    RenderPassArray renderPassList;     // 40
    std::uint8_t  unk50[0x20];          // 50
    BSShaderPropertyLightData* lightData;  // 70
    BSShaderMaterial* material;         // 78
    std::uint64_t unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    // Makes the depth pass of the geometry, if its flags allow one.
    RenderPassArray* Unk_2D(BSGeometry* a_geometry) override;  // 2D

    std::uint8_t    unk088[0x40];  // 088
    RenderPassArray unk0C8;        // 0C8
};
static_assert(offsetof(BSLightingShaderProperty, unk0C8) == 0xC8, "BSLightingShaderProperty::unk0C8 offset");

extern BSShader* g_shader_3698b60;  // 0x3698b60
