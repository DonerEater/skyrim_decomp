// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's run-time type information; BSLightingShaderMaterialMultiLayerParallax_15283a0.h, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x15283a0 ?CopyMembers@BSLightingShaderMaterialMultiLayerParallax@@UEAAXPEAVBSShaderMaterial@@@Z
// 0x15283a0 BSLightingShaderMaterialMultiLayerParallax::CopyMembers
// Adapted bodies: none
// src: GUESS(low)
#include "BSLightingShaderMaterialMultiLayerParallax_15283a0.h"

// Copies base material members, multi-layer parallax textures, and scalar parameters from source.
void BSLightingShaderMaterialMultiLayerParallax::CopyMembers(BSShaderMaterial* a_src)
{
    BSLightingShaderMaterialBase::CopyMembers(a_src);
    auto* src = static_cast<BSLightingShaderMaterialMultiLayerParallax*>(a_src);
    layerTexture = src->layerTexture;
    envTexture = src->envTexture;
    envMaskTexture = src->envMaskTexture;
    parallaxLayerThickness = src->parallaxLayerThickness;
    parallaxRefractionScale = src->parallaxRefractionScale;
    parallaxInnerLayerUScale = src->parallaxInnerLayerUScale;
    parallaxInnerLayerVScale = src->parallaxInnerLayerVScale;
    envmapScale = src->envmapScale;
}
