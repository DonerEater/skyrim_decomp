// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bsshader/BSLightingShaderMaterialBase.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder class name.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1527ca0 BSLightingShaderMaterialLODLandscape_1527ca0::CopyMembers
// Adapted bodies: none.
#include "BSLightingShaderMaterialLODLandscape_1527ca0.h"

// Copies the base material state, then the three LOD textures and the terrain texture offsets and fade.
void BSLightingShaderMaterialLODLandscape_1527ca0::CopyMembers(BSShaderMaterial* a_src)
{
    BSLightingShaderMaterialBase::CopyMembers(a_src);
    auto* src = static_cast<BSLightingShaderMaterialLODLandscape_1527ca0*>(a_src);
    parentDiffuseTexture = src->parentDiffuseTexture;
    parentNormalTexture = src->parentNormalTexture;
    landscapeNoiseTexture = src->landscapeNoiseTexture;
    terrainTexOffsetX = src->terrainTexOffsetX;
    terrainTexOffsetY = src->terrainTexOffsetY;
    terrainTexFade = src->terrainTexFade;
}
