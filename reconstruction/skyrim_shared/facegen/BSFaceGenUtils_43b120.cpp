// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43b120 BSFaceGenUtils::LoadFaceGenGeometry
// CI hash: 0x43b120 ?LoadFaceGenGeometry@BSFaceGenUtils@@SA_NAEAV?$NiPointer@VBSTriShape@@@@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_7_f4.cpp:7 BSFaceGenUtils::LoadFaceGenGeometry (CC0-1.0)
// Adapted bodies: BSFaceGenUtils::LoadFaceGenGeometry from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "BSFaceGenUtils_43b120.h"

// Cleans the shape of controllers and extra data, ties its skin to it and refreshes the model.
bool BSFaceGenUtils::LoadFaceGenGeometry(NiPointer<BSTriShape>& a_shape, const char* a_fileName)
{
    bool              success = true;
    NiPointer<NiNode> node;
    BSModelDB::Demand(a_fileName, node, BSModelDB::DBTraits::ArgsType());
    if (node) {
        if (a_shape) {
            a_shape->RemoveAllControllers();
            a_shape->RemoveAllExtraData();
            if (a_shape->skinInstance) {
                a_shape->skinInstance->geometry = a_shape;
            }
            a_shape->flags |= NiAVObject::kSelectiveUpdate;
        } else {
            success = false;
        }
        NiUpdateData updateData;
        node->UpdateObjectUpwards(updateData);
    } else {
        success = false;
    }
    return success;
}
