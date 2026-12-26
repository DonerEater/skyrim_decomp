// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2e9000 TESObjectREFR::FilteredAddObject
// CI hash: 0x2e9000 ?FilteredAddObject@TESObjectREFR@@SAXPEAVNiCollisionObject@@AEAUAddObjectData@@@Z
// Adapted bodies: TESObjectREFR::FilteredAddObject, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_2_f4.cpp (CC0-1.0).
#include "TESObjectREFR_2e9000.h"

// Adds a collision object to the physics world unless the settings keep it out: either every object, or the things
// a container could hold, apart from lights that cannot be carried.
void TESObjectREFR::FilteredAddObject(NiCollisionObject* a_object, AddObjectData& a_data)
{
    if (!g_preventHavokAddAll207bc80) {
        bool add = true;
        if (g_preventHavokAddClutter207bc68 && a_object) {
            NiAVObject* sceneObject = a_object->sceneObject;
            NiPointer<TESObjectREFR> reference = FindReferenceFor3D(sceneObject);
            if (reference && reference->objectReference &&
                CanContainerHoldType_1e0bf0(reference->objectReference->GetFormType())) {
                add = false;
                if (reference->objectReference->GetFormType() == FormType::kLight) {
                    TESObjectLIGH* light = static_cast<TESObjectLIGH*>(reference->objectReference);
                    if (light && !light->CanCarry()) {
                        add = true;
                    }
                }
                if (!add) {
                    sceneObject->SetRigidUpdate();
                    a_data.recurse = false;
                }
            }
        }
        if (add) {
            AddWorldObject_104d800(a_object, a_data);
        }
    } else {
        a_object->sceneObject->SetRigidUpdate();
        a_data.recurse = false;
    }
}
