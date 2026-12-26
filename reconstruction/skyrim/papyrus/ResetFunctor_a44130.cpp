// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa44130 SkyrimScript::ResetFunctor::operator()
// CI hash: 0xa44130 ??RResetFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: SkyrimScript::ResetFunctor::operator(), from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_1_f4_mnipoint3.cpp, revision ac7151ed, CC0-1.0.
#include "ResetFunctor_a44130.h"

// Resets the reference and puts it at the location, or back at its editor location. A dead actor with a location is brought back there.
BSScript::Variable SkyrimScript::ResetFunctor::operator()()
{
    ObjectRefPtr object(target);
    ObjectRefPtr destination(location);
    if (object) {
        Actor* const actor = object->AsActor3E();
        bool         done = false;
        if (actor) {
            if (destination && actor->IsDead(false)) {
                if (actor->Get3D2()) {
                    SetLifeState693200(actor, 5);
                    FadeOut691a40(actor);
                    SetCurrentTarget67f510(actor, destination.get());
                } else {
                    actor->SetPosition(destination->position, true);
                    TESObjectCELL* const cell = destination->parentCell;
                    MoveToNewSpace2f1e50(actor, cell, GetWorldSpace2f3e00(destination.get()));
                    actor->Resurrect(true, true);
                }
                done = true;
            } else {
                RecalcLeveledActor678a50(actor, 0xFFFFFFFF);
                if (actor->Get3D2()) {
                    Set3D17fcd0(actor, nullptr, false);
                }
                actor->Resurrect(true, false);
            }
        } else {
            object->ResetInventory(false);
        }
        if (!done) {
            if (destination) {
                SetPosition2f0ef0(object.get(), destination->position);
            } else {
                MoveToEditorLocation2dfbd0(object.get(), nullptr, false);
            }
            TESObjectCELL* const cell = object->parentCell;
            if (cell) {
                if (object->Get3D2() && !g_tes32303b8->IsCellLoaded1a2200(cell, false)) {
                    Set3D17fcd0(object.get(), nullptr, true);
                } else if (!object->Get3D2() && g_tes32303b8->IsCellLoaded1a2200(cell, false)) {
                    ModelLoader* const loader = g_modelLoader219e5e8;
                    loader->QueueReference195c90(object.get(), g_tes32303b8->GetCellPriority1a3b50(cell, 0), false);
                }
            }
        }
    } else {
        vm.ptr->TraceStack(kText19aaef8, stackID, Severity::kError);
    }
    return BSScript::GetNoneVariable();
}
