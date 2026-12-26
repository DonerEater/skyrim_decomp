// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93e480 Inventory3DManager::ChangeModelScale
// CI hash: 0x93e480 ?ChangeModelScale@Inventory3DManager@@QEAAXM@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
#include "Inventory3DManager_93e480.h"

// Nothing changes while a model loads, without a model, or when the result would not be above zero.
void Inventory3DManager::ChangeModelScale(float a_change)
{
    if (!loadTask && loadedModels.size != 0) {
        const float scale = loadedModels.GetLast().model->scale + a_change;
        if (scale > 0.0f) {
            loadedModels.GetLast().model->SetScale(scale);
        }
    }
}
