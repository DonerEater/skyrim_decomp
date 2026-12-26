// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_o2.cpp:417
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x304e80 TESObjectREFRSync::Add
// Adapted bodies: none; Add has the same logic as the cited sibling body
#include "TESObjectREFRSync_304e80.h"

// Makes the target's 3D follow an object of the source reference, and its first person 3D too when that is a separate
// one. True when every 3D the target has got its controller.
bool TESObjectREFRSync::Add(TESObjectREFR* a_target, TESObjectREFR* a_source, NiAVObject* a_sourceObject, const NiTransform& a_offset, bool a_syncWithRigidBody)
{
    bool result = false;
    if (a_source && a_target) {
        NiAVObject* const target3D = a_target->Get3D1(false);
        if (target3D) {
            result = REFRSyncController::Add(a_target->CreateRefHandle(), target3D, a_source->CreateRefHandle(), a_sourceObject, a_offset, a_syncWithRigidBody) != nullptr;
            NiAVObject* const firstPerson3D = a_target->Get3D1(true);
            if (firstPerson3D && firstPerson3D != target3D) {
                result = result && REFRSyncController::Add(a_target->CreateRefHandle(), firstPerson3D, a_source->CreateRefHandle(), a_sourceObject, a_offset, a_syncWithRigidBody) != nullptr;
            }
        }
    }
    return result;
}
