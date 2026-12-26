// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the executable's run-time type information; BSLightingShaderProperty_15195d0.h, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x15195d0 ?InitializeShader@BSLightingShaderProperty@@QEAAXPEAVBSGeometry@@@Z
// 0x15195d0 BSLightingShaderProperty::InitializeShader
// Adapted bodies: none
// fadeRoot, lightingMaterial, hasSpecular: GUESS(low)
#include "BSLightingShaderProperty_15195d0.h"

// Configures the lighting shader material from property flags and geometry hierarchy names, applying default textures and minimum specular power.
void BSLightingShaderProperty::InitializeShader(BSGeometry* a_geometry)
{
    NiAVObject* fadeRoot = a_geometry;
    while (fadeRoot->parent && !fadeRoot->AsFadeNode())
    {
        fadeRoot = fadeRoot->parent;
    }

    BSLightingShaderMaterialBase* lightingMaterial = static_cast<BSLightingShaderMaterialBase*>(material);
    const bool hasSpecular = (flags & 0x1ULL) > 0 || (flags & 0x20000000000ULL) > 0;
    lightingMaterial->ReceiveValuesFromRootMaterial(
        hasSpecular,
        (flags & 0x400000000000000ULL) > 0,
        (flags & 0x200000000000000ULL) > 0,
        (flags & 0x800000000000000ULL) > 0,
        (flags & 0x1000ULL) > 0,
        fadeRoot->name,
        a_geometry->name);

    if ((flags & 0x100000ULL) > 0)
    {
        lightingMaterial->diffuseTexture = g_defaultWhiteTexture;
        lightingMaterial->textureClampMode = 3;
    }

    if ((flags & 0x200000000000000ULL) > 0 && !lightingMaterial->rimSoftLightingTexture)
    {
        lightingMaterial->rimSoftLightingTexture = g_defaultWhiteTexture;
    }

    if ((flags & 0x1ULL) > 0 && static_cast<BSLightingShaderMaterialBase*>(material)->specularPower <= 0.0f)
    {
        lightingMaterial->specularPower = 1.0f;
    }
}
