// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets, the values and the order follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x201f30 DECAL_CREATION_DATA::DECAL_CREATION_DATA
// CI hash: 0x201f30 ??0DECAL_CREATION_DATA@@QEAA@XZ
// Adapted bodies: DECAL_CREATION_DATA::DECAL_CREATION_DATA from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717 (CC0-1.0)
// kZeroPoint_331c458, kIdentity_20ced98, kNullHandle_219e55c: GUESS(low)
#include "DECAL_CREATION_DATA_201f30.h"

extern const NiPoint3 kZeroPoint_331c458;
extern const NiMatrix3 kIdentity_20ced98;
extern const std::uint32_t kNullHandle_219e55c;

// Makes the data of a decal that has no place, object or textures yet: white, blended and of the default sizes.
DECAL_CREATION_DATA::DECAL_CREATION_DATA()
{
    origin = kZeroPoint_331c458;
    direction = kZeroPoint_331c458;
    surfaceNormal = kZeroPoint_331c458;
    objRef = kNullHandle_219e55c;
    clone = nullptr;
    texSet = nullptr;
    texSet2 = nullptr;
    index = -1;
    width = 0.0f;
    height = 0.0f;
    depth = 0.0f;
    projection = kIdentity_20ced98;
    vertexColor = NiColor(1.0f, 1.0f, 1.0f);
    subTexture = 0;
    permanent = false;
    parallaxShadows = true;
    alphaTesting = false;
    parentCell = nullptr;
    parallaxScale = 0.0f;
    multiplicativeBlending = false;
    parallaxPasses = 0;
    modelSpace = false;
    forceFade = false;
    skinnedDecalNode = nullptr;
    alphaBlending = true;
    specular = 4.0f;
    epsilon = 15.0f;
    placementRadius = 16.0f;
    twoSided = false;
    preprocessed = false;
    bodyParts = 0;
    manualSaveLoad = false;
    sceneGraphIndex = 0;
}
