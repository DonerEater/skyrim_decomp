// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x3c01f0 TESNPC::UpdateMorphs
// CI hash: 0x3c01f0 ?UpdateMorphs@TESNPC@@QEAAXPEAX0@Z
// Adapted bodies: none.
#include "TESNPC_3c01f0.h"

// Apply the selected presets and slider magnitudes, using the race for the final weight.
void TESNPC::UpdateMorphs(void* model, void* face)
{
    char buffer[260];
    for (unsigned index = 0; index < 4u; ++index) {
        const int i = static_cast<int>(index);
        int selection = morphs->selections[i];
        if (selection == 0) {
            TESNPCFormatMorph(buffer, sizeof(buffer), g_TESNPCDefaultMorph);
        } else {
            TESNPCFormatMorph(buffer, sizeof(buffer), g_TESNPCMorphFormat,
                              g_TESNPCPresets[i].name, selection);
        }

        TESNPCMorphName name(buffer);
        TESNPCApplyMorph(g_TESNPCMorphManager, model, face, this, name, 1.0f);
    }

    for (unsigned index = 0; index < 19u; ++index) {
        const int i = static_cast<int>(index);
        const float value = morphs->weights[i];
        const auto& slider = g_TESNPCSliders[i];
        const char* key = slider.first;
        if (slider.count == 2 && value >= 0.0f) {
            key = slider.second;
        }

        TESNPCMorphName name(key);
        float weight = i != 18 ? fabsf(morphs->weights[i])
                               : (race && TESNPCUseSpecialMorph(race) ? 1.0f : 0.0f);
        TESNPCApplyMorph(g_TESNPCMorphManager, model, face, this, name, weight);
    }
}
