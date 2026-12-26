// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSWaterShaderProperty_152c280.h; sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152c280 BSWaterShaderProperty::LoadBinary
// CI hash: 0x152c280 ?LoadBinary@BSWaterShaderProperty@@UEAAXAEAVNiStream@@@Z
// newMaterial: GUESS(low)
// Adapted bodies: none
#include "BSWaterShaderProperty_152c280.h"

// Gives the property a new water material before the base class reads into it.
void BSWaterShaderProperty::LoadBinary(NiStream& a_stream)
{
    BSWaterShaderMaterial* newMaterial = new (GetThreadScrapHeap(&MemoryManager::Instance(), 0)) BSWaterShaderMaterial;
    LinkMaterial(nullptr, false);
    material = newMaterial;
    LoadMaterialBinary(a_stream, newMaterial);
    a_stream.iStr->ReadValue(waterFlags);
}
