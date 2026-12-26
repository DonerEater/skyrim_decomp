// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbbbd30 BSTimerModifier::Update
// CI hash: 0xbbbd30 ?Update@BSTimerModifier@@QEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none.
#include "BSTimerModifier_bbbd30.h"

// Advances the clock. In the step that passes the alarm time it sends the alarm event and may start over.
void BSTimerModifier::Update(const hkbContext& a_context, float a_timestep)
{
    const float before = secondsElapsed;
    float now = before + a_timestep;
    // Negated, so that the alarm also goes off when the new time is not a number.
    if (alarmTimeSeconds >= before && !(alarmTimeSeconds >= now)) {
        if (alarmEvent.id != -1) {
            a_context.GetEventQueue()->Enqueue(alarmEvent, this);
        }
        if (resetAlarm) {
            now -= alarmTimeSeconds;
        }
    }
    secondsElapsed = now;
}
