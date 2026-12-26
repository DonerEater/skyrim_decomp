// Source exposure: mixed (community declarations; the FNV, Fallout 3 and Fallout 4 siblings through the included skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; two virtual slot names and member names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6b3d80 Character_6b3d80::Function6b3d80
// Adapted bodies: none
#include "Character_6b3d80.h"

// guess: looks up the reference the character is fighting or dealing with, measures the given reference against
// the character, and when the given reference is an actor and the character's process is high, hands it to the
// process. Always gives 0.
float Character_6b3d80::Function6b3d80(Refr_6b3d80* a_ref)
{
    if (!currentProcess || currentProcess->processLevel != Process_6b3d80::kHigh) {
        return 0.0f;
    }
    BSPointerHandle<Refr_6b3d80> handle;
    if (IsInCombat() && (!currentProcess->Function7231e0() || Function691aa0())) {
        handle = currentCombatTarget;
    } else {
        currentProcess->Function6e9700(&handle);
    }
    // NOTE: original looks the reference up and never uses it.
    const BSPointerHandleSmartPointer<RefrHandleManager_6b3d80> target(handle);
    Actor_6b3d80* actor = nullptr;
    if (a_ref && a_ref->formType == Refr_6b3d80::kActorCharacter) {
        actor = static_cast<Actor_6b3d80*>(a_ref);
    }
    a_ref->Function2f4120(this, false, false);
    if (IsHandleValid_6b3d80(handle1F0)) {
        a_ref->Function2ebce0();
        Function2ebce0();
    }
    if (actor && currentProcess && currentProcess->processLevel == Process_6b3d80::kHigh) {
        void* const entry = currentProcess->Function6ff550(this, actor);
        if (entry) {
            Function7c3eb0(entry, 3);
        }
    }
    // NOTE: original asks whether the given reference is dead and drops the answer.
    a_ref->IsDead(false);
    return 0.0f;
}
