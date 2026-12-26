// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb18fa0 hkbTimerModifier::Update
// CI hash: 0xb18fa0 ?Update@hkbTimerModifier@@QEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none.
#include "hkbTimerModifier_b18fa0.h"

// Advances the clock and sends the alarm event in the step that passes the alarm time.
void hkbTimerModifier::Update(const hkbContext& a_context, float a_timestep)
{
    const float before = secondsElapsed;
    const float now = before + a_timestep;
    // Negated, so that the alarm also goes off when the new time is not a number.
    if (alarmTimeSeconds >= before && !(alarmTimeSeconds >= now) && alarmEvent.id != -1) {
        hkbBehaviorGraph* const graph = a_context.character->behaviorGraph;
        hkbEventQueue* const queue = a_context.GetEventQueue();
        queue->Enqueue(alarmEvent, graph->GetNodeClone(this));
    }
    secondsElapsed = now;
}
