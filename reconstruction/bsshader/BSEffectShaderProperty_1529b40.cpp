// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSLightingShaderProperty_151bf00.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1529b40 BSEffectShaderProperty::SetupGeometry
// CI hash: 0x1529b40 ?SetupGeometry@BSEffectShaderProperty@@UEAA_NPEAVBSGeometry@@@Z
// kShaderMemoryContext, GetColorOffset, a_vertexDesc, kColorAttribute, context, object: GUESS(low)
// Adapted bodies: none
#include "BSEffectShaderProperty_1529b40.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kShaderMemoryContext = 0x1E;

// The place of the vertex colours in a vertex, counted in bytes; zero when it has none.
inline std::uint32_t GetColorOffset(std::uint64_t a_vertexDesc)
{
    constexpr std::uint32_t kColorAttribute = 5;
    return static_cast<std::uint32_t>((a_vertexDesc >> (4 * kColorAttribute + 2)) & 0x3C);
}
}

// Prepares the property for a geometry: the vertex colour flag, the light data and the default textures.
bool BSEffectShaderProperty::SetupGeometry(BSGeometry* a_geometry)
{
    AutoMemContext context(kShaderMemoryContext);
    SetFlags(ShaderFlagBit::kVertexColors, GetColorOffset(a_geometry->vertexDesc) != 0);
    if (HasFlag(ShaderFlagBit::kEffectLighting) && !lightData) {
        lightData = new BSShaderPropertyLightData();
    }

    // Looks for the fade node above the geometry; the result is not used.
    NiAVObject* object = a_geometry;
    while (object->parent && !object->AsFadeNode()) {
        object = object->parent;
    }

    // A texture that has a file name and is not there yet is replaced with the default one.
    if (NotEqualeb12c0(GetMaterial()->sourceTexturePath, nullptr) && !GetMaterial()->sourceTexture) {
        GetMaterial()->sourceTexture = g_defaultTexture3336448;
    }
    if (NotEqualeb12c0(GetMaterial()->greyscaleTexturePath, nullptr) && !GetMaterial()->greyscaleTexture) {
        GetMaterial()->greyscaleTexture = g_defaultTexture3336448;
    }
    return true;
}
