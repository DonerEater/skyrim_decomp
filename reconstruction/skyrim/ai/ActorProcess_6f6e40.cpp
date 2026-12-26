// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6f6e40 ActorProcess_6f6e40::ActivateLastExteriorDoor
// Adapted bodies: none.
#include "ActorProcess_6f6e40.h"

// Takes the last exterior door the high process remembers, forgets it, and has the activator use it,
// unless the activator is the reference held at 0x31df300. Returns whether the door was activated.
bool ActorProcess_6f6e40::ActivateLastExteriorDoor(Reference_6f6e40* a_activator)
{
    bool activated = false;
    if (high) {
        const DoorPointer_6f6e40 door(high->lastExtDoorActivated);
        if (door) {
            high->lastExtDoorActivated.handle = g_invalidHandle219e55c;
            if (a_activator != g_actor31df300) {
                door->Activate(a_activator, 0, nullptr, 1, false);
                activated = true;
                high->doorActivated = false;
            }
        }
    }
    return activated;
}
