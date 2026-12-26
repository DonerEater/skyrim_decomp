// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the child loop follows the merged unit gamebryo/nimain/NiAVObject_26f870.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiAVObject::ProcessExtraDataChildren (gamebryo/nimain/NiAVObject_26f870.cpp of this repository), written out here
// 0x26eca0 Function26eca0
#include "FreeFunction_26eca0.h"

// Works on the loaded model of a reference that has a base object. With the flag set and the marker extra data
// present, detaches every child whose name is the fixed child name; without the flag, hands the model to the base
// object's furniture step, which presumably attaches those children.
void Function26eca0(TESObjectREFR* a_ref, bool a_detach)
{
    TESFurniture* furniture = static_cast<TESFurniture*>(a_ref->data.objectReference);
    if (!furniture) {
        return;
    }
    NiAVObject* root = a_ref->Get3D2();
    if (!root) {
        return;
    }

    if (a_detach) {
        if (!root->GetExtraData(g_extraKey332e398)) {
            return;
        }
        NiNode* node = root->AsNode();
        if (node) {
            for (std::uint32_t i = 0; i < node->childCount; ++i) {
                NiAVObject* child = node->children[i];
                if (child && child->name.entry == g_childName31a5470.entry) {
                    node->DetachChildAt2(i);
                }
            }
        }
    } else {
        furniture->Unk26f900(root);
    }
}
