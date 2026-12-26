// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; run-time type information).
// Code origin: adapted from this project's reconstruction of 0x301ec0 (skyrim_shared/refs/TESObjectREFR_301ec0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Owner302240::Function302240 from TESObjectREFR::Function301ec0 of this project.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x302240 Owner302240::Function302240
// CI hash: 0x302240 ?Function302240@Owner302240@@QEAAXXZ
#include "Owner302240.h"

// Removes the four named link-line nodes from the attached 3D, where present.
void Owner302240::Function302240()
{
    NiAVObject* root = Get3D2();
    if (!root) {
        return;
    }
    NiNode* node = root->AsNode();
    if (!node) {
        return;
    }
    NiAVObject* line = node->GetObjectByName(BSFixedString(kPlaneLinkLine0Name));
    if (line) {
        node->DetachChild2(line);
    }
    line = node->GetObjectByName(BSFixedString(kPlaneLinkLine1Name));
    if (line) {
        node->DetachChild2(line);
    }
    line = node->GetObjectByName(BSFixedString(kPlaneLinkLine2Name));
    if (line) {
        node->DetachChild2(line);
    }
    line = node->GetObjectByName(BSFixedString(kPlaneLinkLine3Name));
    if (line) {
        node->DetachChild2(line);
    }
}
