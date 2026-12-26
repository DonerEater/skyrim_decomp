// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb2370 BSRagdollContactListenerModifier::Update
// CI hash: 0xbb2370 ?Update@BSRagdollContactListenerModifier@@QEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none.
#include "BSRagdollContactListenerModifier_bb2370.h"

// Sends the contact event once after a contact was noted. The time step is not used.
void BSRagdollContactListenerModifier::Update(const hkbContext& a_context, float a_timestep)
{
    if (throwEvent && contactEvent.id != -1) {
        a_context.GetEventQueue()->Enqueue(contactEvent, this);
    }
    throwEvent = false;
}
