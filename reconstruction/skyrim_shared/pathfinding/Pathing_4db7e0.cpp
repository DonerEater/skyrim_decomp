// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db7e0 Pathing::GetPathingDoorFromCollision
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4db7e0.h"

namespace
{
    constexpr FormType kDoorForm = static_cast<FormType>(0x1D);
}

// Makes the pathing door for a collidable that belongs to a door reference; false when it belongs to anything else.
bool Pathing::GetPathingDoorFromCollision(const hkpCollidable& a_collidable, BSTSmartPointer<BSPathingDoor>& a_retDoor)
{
    bool result = false;
    const TESObjectREFR* ref = TESHavokUtilities::FindCollidableRef(&a_collidable);
    const TESBoundObject* base = ref ? ref->GetBaseObject() : nullptr;
    if (base && base->formType == kDoorForm) {
        a_retDoor = new PathingDoor(ref->GetFormID());
        result = true;
    }
    return result;
}
