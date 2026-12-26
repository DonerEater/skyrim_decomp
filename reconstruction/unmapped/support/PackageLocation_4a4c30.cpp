// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageLocation_4a4c30.h; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a4c30 PackageLocation::Function4a4c30
// CI hash: 0x4a4c30 ?Function4a4c30@PackageLocation@@QEAAPEAVTESObjectREFR@@PEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_8_o2.cpp:10
// Adapted bodies: PackageLocation::Function4a4c30, from src/f4staging/f4blk_140720000_8_o2.cpp (0x140728190) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageLocation_4a4c30.h"

// Returns the reference that stands for this location while an actor runs the package.
TESObjectREFR* PackageLocation::Function4a4c30(Actor* a_actor)
{
    TESObjectREFR* ref = nullptr;
    if (locType != kNearPackageStartLocation) {
        switch (locType) {
        case kNearReference: {
            ObjectRefHandlePtr target(GetLocRefHandle());
            ref = target.get();
        } break;
        case kNearLinkedReference:
            // NOTE: original passes no keyword, although this kind holds one, and looks the reference up for the test and again for its use.
            if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                ref = a_actor->GetLinkedRef(nullptr);
            }
            break;
        case kObjectID:
        case kObjectType: {
            ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea950());
            if (target) {
                ref = target.get();
            } else {
                ref = a_actor;
            }
        } break;
        case kNearEditorLocation:
        case kNearSelf:
            ref = a_actor;
            break;
        }
    } else if (a_actor) {
        ref = a_actor;
    }
    return ref;
}
