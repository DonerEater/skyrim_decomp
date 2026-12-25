// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x3c01f0 TESNPC::UpdateMorphs
// CI hash: 0x3c01f0 ?UpdateMorphs@TESNPC@@QEAAXPEAX0@Z
// Adapted bodies: none.
#include "TESNPC_3c01f0.h"

// Apply the preset chosen for one part of the face; without a choice, the default morph.
inline void TESNPC::ApplyMorphPreset(void* model, void* face, int part)
{
    char buffer[260];
    int selection = morphs->selections[part];
    if (selection == 0) {
        TESNPCFormatMorph(buffer, sizeof(buffer), g_TESNPCDefaultMorph);
    } else {
        TESNPCFormatMorph(buffer, sizeof(buffer), g_TESNPCMorphFormat,
                          g_TESNPCPresets[part].name, selection);
    }

    TESNPCMorphName name(buffer);
    TESNPCApplyMorph(g_TESNPCMorphManager, model, face, this, name, 1.0f);
}

// Apply one slider by its magnitude; the last one depends on the race instead.
inline void TESNPC::ApplyMorphSlider(void* model, void* face, int index)
{
    const float value = morphs->weights[index];
    const auto& slider = g_TESNPCSliders[index];
    const char* key = slider.first;
    if (slider.count == 2 && value >= 0.0f) {
        key = slider.second;
    }

    TESNPCMorphName name(key);
    float weight = index != 18 ? fabsf(morphs->weights[index])
                               : (race && TESNPCUseSpecialMorph(race) ? 1.0f : 0.0f);
    TESNPCApplyMorph(g_TESNPCMorphManager, model, face, this, name, weight);
}

// Apply the selected presets and slider magnitudes, using the race for the final weight.
void TESNPC::UpdateMorphs(void* model, void* face)
{
    for (unsigned part = 0; part < 4; ++part) {
        ApplyMorphPreset(model, face, part);
    }

    for (unsigned index = 0; index < 19; ++index) {
        ApplyMorphSlider(model, face, index);
    }
}
