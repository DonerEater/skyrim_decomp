// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x516960 BGSTerrainManager::Function516960
// CI hash: 0x516960 ?Function516960@BGSTerrainManager@@QEAAXPEAVNiCamera@@@Z
// Adapted bodies: none
#include "BGSTerrainManager_516960.h"

// Draws the terrain that the camera sees.
void BGSTerrainManager::Function516960(NiCamera* a_camera)
{
    BSCullingProcess process(nullptr);
    process.camera = a_camera;
    process.SetFrustum(a_camera->viewFrustum);
    if (unk10) {
        CullWithCamera(a_camera, &process);
        UpdateWithCamera(a_camera, &process);
    }
}
