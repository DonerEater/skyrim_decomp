// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSProceduralLightningController_ffd9f0.h; sibling decompilation code through NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xffd9f0 BSProceduralLightningController::ProcessClone
// CI hash: 0xffd9f0 ?ProcessClone@BSProceduralLightningController@@UEAAXAEAVNiCloningProcess@@@Z
// i, object, clone, node, property, geometry: GUESS(low)
// Adapted bodies: none
#include "BSProceduralLightningController_ffd9f0.h"

// Clones the interpolators and gives the clone the shader property of the first child of the target.
void BSProceduralLightningController::ProcessClone(NiCloningProcess& a_cloning)
{
    NiTimeController::ProcessClone(a_cloning);
    for (std::uint32_t i = 0; i < kNumInterpolators; ++i) {
        if (interpolators[i]) {
            interpolators[i]->ProcessClone(a_cloning);
        }
    }

    NiObject* object;
    if (!a_cloning.FindClone(this, object)) {
        return;
    }
    BSProceduralLightningController* clone = static_cast<BSProceduralLightningController*>(object);
    if (clone && clone->target && target) {
        NiNode* node = target->AsNode();
        if (node && node->childrenSize > 0 && node->children[0]) {
            BSGeometry* geometry = node->children[0]->AsGeometry();
            if (geometry) {
                NiPointer<NiObject> property = geometry->shaderProperty;
                clone->shaderProperty = property;
            }
        }
    }
}
