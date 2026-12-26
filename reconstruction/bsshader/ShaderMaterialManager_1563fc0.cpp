// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the table and its removal come from skyrim_shared/actors/PlayerCharacter_75c430.h of this change, the names of the manager from the merged bsshader/BSShaderProperty.h; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1563fc0 ShaderMaterialManager::ReleaseMaterial
// CI hash: 0x1563fc0 ?ReleaseMaterial@ShaderMaterialManager@@QEAAXPEAVBSShaderMaterial@@@Z
// Adapted bodies: none in this file; skyrim_shared/actors/PlayerCharacter_75c430.h and bscore/BSSpinLockGuard_441af0.h disclose the table and lock bodies.
#include "ShaderMaterialManager_1563fc0.h"

// Gives back one reference to a shared material. The last one takes the material out of the table and deletes it.
void ShaderMaterialManager::ReleaseMaterial(BSShaderMaterial* a_material)
{
    if (g_unk1563ce0_0) {
        BSSpinLockGuard lock(g_lock3698a70);
        // Atomic, as the count is shared across threads.
        _InterlockedDecrement(&a_material->_refCount);
        if (a_material->_refCount == 0) {
            materials.table.Erase(a_material->hashKey);
            delete a_material;
        }
    }
}
