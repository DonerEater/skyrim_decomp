// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10194e0 ConvertTriShapes
// Adapted bodies: none
#include "NiAVObject_10194e0.h"

// Turns the old kind of triangle shapes under a node into the new kind. The palette of the controller manager and the
// emitters that use the meshes are told about the new shapes.
void ConvertTriShapes(NiAVObject* a_object, bool a_flag)
{
    constexpr std::uint32_t kMaxPairs = 100;

    if (!a_object) {
        return;
    }
    NiNode* const node = a_object->AsNode();
    if (!node) {
        return;
    }

    std::uint32_t             pairCount = 0;
    NiDefaultAVObjectPalette* palette = nullptr;
    if (a_object->AsFadeNode()) {
        // A fade node keeps its manager in front.
        NiTimeController* const controller = a_object->controllers;
        if (controller && IsKindOf(controller, &g_rttiNiControllerManager331dd58)) {
            palette = static_cast<NiControllerManager*>(controller)->objectPalette;
        }
    } else {
        for (NiTimeController* controller = a_object->controllers; controller; controller = controller->next) {
            if (IsKindOf(controller, &g_rttiNiControllerManager331dd58)) {
                palette = static_cast<NiControllerManager*>(controller)->objectPalette;
                break;
            }
        }
    }

    EmitterMeshPair pairs[kMaxPairs];
    a_object->CollectEmitterMeshes(pairs, &pairCount);
    node->ConvertTriShapesToBSTriShape(pairs, pairCount, palette, a_flag);
}
