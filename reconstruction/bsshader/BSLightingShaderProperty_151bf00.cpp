// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSLightingShaderProperty_151bf00.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151bf00 BSLightingShaderProperty::Unk_2D
// CI hash: 0x151bf00 ?Unk_2D@BSLightingShaderProperty@@UEAAPEAURenderPassArray@BSShaderProperty@@PEAVBSGeometry@@@Z
// kShaderMemoryContext, kUtilityPassBase, kPassVertexColors, kPassNormals, kPassAlphaTest, kPassDepth, kPassLODObject, context, pass: GUESS(low)
// Adapted bodies: none
#include "BSLightingShaderProperty_151bf00.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kShaderMemoryContext = 0x1E;

// The first pass number of the utility shader, and the bits its pass numbers are made of.
constexpr std::uint32_t kUtilityPassBase = 0x2B;
constexpr std::uint32_t kPassVertexColors = 0x1;
constexpr std::uint32_t kPassNormals = 0x18;
constexpr std::uint32_t kPassAlphaTest = 0x80;
constexpr std::uint32_t kPassDepth = 0x2002;
constexpr std::uint32_t kPassLODObject = 0x8000000;
}

// Makes the depth pass of the geometry; refracting, skinned, animated and landscape surfaces and decals get none.
BSShaderProperty::RenderPassArray* BSLightingShaderProperty::Unk_2D(BSGeometry* a_geometry)
{
    unk0C8.Clear();
    AutoMemContext context(kShaderMemoryContext);
    if (!HasFlag(ShaderFlagBit::kRefraction) && !HasFlag(ShaderFlagBit::kTempRefraction) &&
        HasFlag(ShaderFlagBit::kZBufferWrite) && !HasFlag(ShaderFlagBit::kSkinned) &&
        !HasFlag(ShaderFlagBit::kMultiTextureLandscape) && !HasFlag(ShaderFlagBit::kNoLODLandBlend) &&
        !HasFlag(ShaderFlagBit::kLODLandscape) && !HasFlag(ShaderFlagBit::kEyeReflect) && !HasFlag(ShaderFlagBit::kTreeAnim) &&
        !HasFlag(ShaderFlagBit::kDecal) && !HasFlag(ShaderFlagBit::kDynamicDecal) &&
        !HasFlag(ShaderFlagBit::kAnisotropicLighting)) {
        std::uint32_t pass = kPassDepth;
        if (!HasFlag(ShaderFlagBit::kModelSpaceNormals)) {
            pass |= kPassNormals;
        }
        if (HasFlag(ShaderFlagBit::kVertexColors)) {
            pass |= kPassVertexColors;
        }
        const NiAlphaProperty* alphaProperty = a_geometry->alphaProperty;
        if (alphaProperty && alphaProperty->GetAlphaTesting()) {
            pass |= kPassAlphaTest;
        }
        if (HasFlag(ShaderFlagBit::kLODObjects) || HasFlag(ShaderFlagBit::kHDLODObjects)) {
            pass |= kPassLODObject;
        }
        unk0C8.AppendNew(g_shader_3698b60, this, a_geometry, pass + kUtilityPassBase, 0, nullptr, nullptr, nullptr, nullptr);
    }
    return &unk0C8;
}
