// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb75c0 BSEventOnDeactivateModifier::Deactivate
// CI hash: 0xbb75c0 ?Deactivate@BSEventOnDeactivateModifier@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "BSEventOnDeactivateModifier_bb75c0.h"

// Sends the event when the modifier is switched off.
void BSEventOnDeactivateModifier::Deactivate(const hkbContext& a_context)
{
    if (hkbEventQueue* const queue = a_context.GetEventQueue()) {
        queue->Enqueue(event, this);
    }
}
