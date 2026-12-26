// Source exposure: mixed (community declarations; CrashLogger PDB layouts; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled in the header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:137
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:13076 (an older, longer version; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x690cb0 Actor::CleanUpOtherMobileObjects
// Adapted bodies: none
#include "Actor_690cb0.h"

// Makes every other high actor and the player stop looking at this actor, and stops the player from aiming at it.
void Actor::CleanUpOtherMobileObjects()
{
    for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.size(); ++i) {
        const ActorRefPtr actor(g_processLists219e570->highActorHandles[i]);
        if (actor && actor.get() != this) {
            // NOTE: original; the process of a high actor is not tested.
            actor->currentProcess->RemoveHeadTrackTarget(this);
        }
    }
    if (g_player3230778 && g_player3230778->currentProcess) {
        g_player3230778->currentProcess->RemoveHeadTrackTarget(this);
    }
    if (g_player3230778 && g_player3230778->GetAutoAimActorSimple().handle == CreateRefHandle().handle) {
        g_player3230778->ClearAutoAim();
    }
}
