// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb17860 hkbSenseHandleModifier::Update
// CI hash: 0xb17860 ?Update@hkbSenseHandleModifier@@QEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none.
#include "hkbSenseHandleModifier_b17860.h"

// Adds up the time and sends the event of the range that the last pass chose.
void hkbSenseHandleModifier::Update(const hkbContext& a_context, float a_timestep)
{
    timeSinceLastModify += a_timestep;
    if (rangeIndexForEventToSendNextUpdate != -1) {
        hkbBehaviorGraph* const graph = a_context.character->behaviorGraph;
        const hkbSenseHandleModifierRange& range = ranges._data[rangeIndexForEventToSendNextUpdate];
        hkbEventQueue* const queue = a_context.GetEventQueue();
        queue->Enqueue(range.event, graph->GetNodeClone(this));
        rangeIndexForEventToSendNextUpdate = -1;
    }
}
