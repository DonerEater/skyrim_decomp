// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; a sibling source location; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESWaterForm::InitializeData follows the merged unit for 0x306520, NiPoint3::operator[] follows CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3060e0 TESWaterForm::TESWaterForm
// CI hash: 0x3060e0 ??0TESWaterForm@@QEAA@XZ
// Adapted bodies: TESWaterForm::InitializeData from the merged unit for 0x306520 (skyrim_shared/world/TESWaterForm_306520); NiPoint3::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e (src/RE/N/NiPoint3.cpp:6, MIT); the TESAttackDamageForm declaration from TESObjectWEAP_289310.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
#include "TESWaterForm_3060e0.h"

// Builds the bases and members, gives the record its defaults and sets the noise settings and the run-time state.
TESWaterForm::TESWaterForm()
{
    formType = kWaterFormType;
    InitializeData();
    currentTextureSelect[0] = 0;
    currentTextureSelect[1] = 0;
    frequencyX = 9;
    frequencyY = 9;
    octaves = 4;
    amplitude = 0.5f;
    lacunarity = 2.0f;
    bias = 0.5f;
    gain = 0.5f;
    contactSpell = nullptr;
    needUpdate = true;
    resetNoiseTextures = false;
    placeableAutoWater = nullptr;
    placeableLODWater = nullptr;
    unk238 = 0;
    waterShaderMaterial = nullptr;
}
