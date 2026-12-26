// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names and sibling source, through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x40cc30 Clouds_40cc30::Function40cc30
// Adapted bodies: none.
#include "Clouds_40cc30.h"

// Drops each present layer's texture and copies the shared string over its texture path.
void Clouds_40cc30::Function40cc30()
{
    for (std::int32_t i = 0; i < numLayers; ++i) {
        if (CloudGeometry_40cc30* const layer = layers[i]) {
            CloudShader_40cc30* const layerShader = layer->shader;
            layerShader->texture = nullptr;
            layerShader->texturePath.Copy(g_fixedString331d820);
        }
    }
}
