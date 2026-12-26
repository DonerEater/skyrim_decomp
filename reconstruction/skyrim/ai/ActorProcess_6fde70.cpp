// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling names through the included skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6fde70 ActorProcess_6fde70::AttackIfAllowed
// Adapted bodies: none in this file; the included headers name their own
#include "ActorProcess_6fde70.h"

// Starts an assault of an actor target when a_actor may attack it. With a_checkPackages, only when the run-once or the
// current package is of type 0x27 and is about a_other.
void ActorProcess_6fde70::AttackIfAllowed(Actor_6fde70* a_actor, RefView_6fde70* a_target, Actor_6fde70* a_other, bool a_checkPackages)
{
    if (!High_10 || !a_target) {
        return;
    }
    Actor_6fde70* targetActor = a_target->formType == 0x3E ? static_cast<Actor_6fde70*>(a_target) : nullptr;
    if (!targetActor || a_actor == a_other) {
        return;
    }
    if (a_checkPackages) {
        ActorPackage_6fde70* packages[2] = {&MiddleHigh_8->runOncePackage, &CurrentPackage_18};
        for (std::int64_t i = 0; i < 2; ++i) {
            TESPackage_6fde70* package = packages[i]->package;
            const BSPointerHandle<RefView_6fde70> handle = packages[i]->target;
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefView_6fde70>> target(handle);
            if (package && package->unkD8 == 0x27 && target.get() == a_other && a_actor->CanAttackActor(targetActor)) {
                Assault_6f5520(a_actor, targetActor, false);
                return;
            }
        }
    } else if (a_actor->CanAttackActor(targetActor)) {
        Assault_6f5520(a_actor, targetActor, false);
    }
}

