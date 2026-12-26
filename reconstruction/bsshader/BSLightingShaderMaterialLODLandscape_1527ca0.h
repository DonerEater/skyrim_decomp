// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bsshader/BSLightingShaderMaterialBase.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder class name.
// BSLightingShaderMaterialBase, BSShaderMaterial, NiPointer, NiSourceTexture: declared and labelled in the included bsshader/BSLightingShaderMaterialBase.h
// CopyMembers, parentDiffuseTexture, parentNormalTexture, landscapeNoiseTexture, terrainTexOffsetX, terrainTexOffsetY, terrainTexFade: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterialLODLandscape_1527ca0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSLightingShaderMaterialBase.h"

// A partial view of the LOD landscape lighting material: the members its copy reads and writes.
class BSLightingShaderMaterialLODLandscape_1527ca0 : public BSLightingShaderMaterialBase
{
public:
    void CopyMembers(BSShaderMaterial* a_src) override;  // compared: 0x1527ca0  // slot 02

    NiPointer<NiSourceTexture> parentDiffuseTexture;   // A0
    NiPointer<NiSourceTexture> parentNormalTexture;    // A8
    NiPointer<NiSourceTexture> landscapeNoiseTexture;  // B0
    float terrainTexOffsetX;                           // B8
    float terrainTexOffsetY;                           // BC
    float terrainTexFade;                              // C0
};
static_assert(offsetof(BSLightingShaderMaterialLODLandscape_1527ca0, parentDiffuseTexture) == 0xA0, "parentDiffuseTexture offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape_1527ca0, terrainTexFade) == 0xC0, "terrainTexFade offset");
static_assert(sizeof(BSLightingShaderMaterialLODLandscape_1527ca0) == 0xC8, "BSLightingShaderMaterialLODLandscape_1527ca0 size");
