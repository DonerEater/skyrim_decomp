// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names and layout; community declarations through the included headers; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x432630 BSFaceGenManager::GetFaceGenModel
// CI hash: 0x432630 ?GetFaceGenModel@BSFaceGenManager@@QEAAXPEBD0AEAV?$NiPointer@VBSFaceGenModel@@@@_N2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_8_f4.cpp:137 BSFaceGenManager::GetFaceGenModel (CC0-1.0)
// Adapted bodies: BSFaceGenManager::GetFaceGenModel from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// kFaceGenContext: GUESS(low)
#include "BSFaceGenManager_432630.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // The allocation context of the face models.
    constexpr std::uint32_t kFaceGenContext = 0x51;
}

// A model that is in the map without its meshes is loaded again; one that is not there is loaded and put in.
void BSFaceGenManager::GetFaceGenModel(const char* a_nifFileName, const char* a_triFileName, NiPointer<BSFaceGenModel>& a_model, bool a_allowCreate, bool a_hair)
{
    AutoMemContext context(kFaceGenContext);
    if (!a_nifFileName) {
        return;
    }

    if (modelMap.GetAt(a_nifFileName, a_model)) {
        if (a_model && !a_model->modelMeshData && a_allowCreate) {
            a_model->LoadModel(a_nifFileName, a_triFileName, a_hair);
        }
    } else if (a_allowCreate) {
        BSFaceGenModel model;
        if (model.LoadModel(a_nifFileName, a_triFileName, a_hair)) {
            a_model = new BSFaceGenModel(model);
            modelMap.SetAt(a_nifFileName, a_model);
        } else {
            a_model = nullptr;
        }
    }
}
