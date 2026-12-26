// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd5b920 Characterd5b920::QueueScript
// CI hash: 0xd5b920 ?QueueScript@Characterd5b920@@QEAAXPEAVGRefCountNTSImpl@@H@Z
// Adapted bodies: none.
#include "Characterd5b920.h"

// Queues a script buffer to run on this character.
void Characterd5b920::QueueScript(GRefCountNTSImpl* a_script, int a_priority)
{
    QueuedActiond5b920* entry = GetMovie()->queuedActions.AddAction(a_priority);
    if (entry) {
        entry->SetScript(this, a_script);
    }
}
