// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1532240 Function1532240
#include "FreeFunction_1532240.h"

// Copies the override settings into the descriptor and updates both resource pairs when the last setting changed.
void Function1532240(VolumeDescriptor_1532240* a_descriptor)
{
    if (g_settingsOverridden_3435f45) {
        const float previous = a_descriptor->settings[11];
        a_descriptor->settings[0] = g_settingsOverride_33d3ea8[0];
        a_descriptor->settings[1] = g_settingsOverride_33d3ea8[1];
        a_descriptor->settings[2] = g_settingsOverride_33d3ea8[2];
        a_descriptor->settings[3] = g_settingsOverride_33d3ea8[3];
        a_descriptor->settings[4] = g_settingsOverride_33d3ea8[4];
        a_descriptor->settings[5] = g_settingsOverride_33d3ea8[5];
        a_descriptor->settings[6] = g_settingsOverride_33d3ea8[6];
        a_descriptor->settings[7] = g_settingsOverride_33d3ea8[7];
        a_descriptor->settings[8] = g_settingsOverride_33d3ea8[8];
        a_descriptor->settings[9] = g_settingsOverride_33d3ea8[9];
        a_descriptor->settings[10] = g_settingsOverride_33d3ea8[10];
        a_descriptor->settings[11] = g_settingsOverride_33d3ea8[11];
        if (previous != g_settingsOverride_33d3ea8[11]) {
            a_descriptor->Update_1532730(a_descriptor->unk40, a_descriptor->unk78);
            a_descriptor->Update_1532730(a_descriptor->unk48, a_descriptor->unk80);
        }
    }
}
