// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7414c0 PlayerCharacter_7414c0::StartWaiting
// CI hash: 0x7414c0 ?StartWaiting@PlayerCharacter_7414c0@@QEAAXH@Z
#include "PlayerCharacter_7414c0.h"

// guess: starts to wait for some hours.
void PlayerCharacter_7414c0::StartWaiting(int a_hours)
{
    if (g_saveOnWait20bc7a8) {
        g_saveLoad3223e60->Function623160();
    }
    const float now = g_calendar21a05d0->Function646020();
    ScriptEventSourceHolder1da8f0* const sources = ScriptEventSourceHolder1da8f0::Function1da8f0();
    WaitStartEvent76e430 event;
    event.start = now;
    event.desiredEnd = now + a_hours * (1.0F / 24.0F);
    sources->waitStart.Function76e430(&event);
    g_unk3244c85 = false;
    g_unk20b7468 = false;
    const int seconds = a_hours * 3600;
    waitSeconds = seconds < 0 ? 0 : seconds;
    waiting = waitSeconds != 0;
}
