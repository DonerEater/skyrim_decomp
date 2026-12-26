// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; permitted sibling game code and a sibling source, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the list and its lock are named as in skyrim_shared/actors/FreeFunction_441fb0 of open pull request 4210 (commit ba18474b9a, same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x441af0 ActorCause::~ActorCause
// CI hash: 0x441af0 ??1ActorCause@@QEAA@XZ
// Adapted bodies: none in this file; bscore/BSSpinLockGuard_441af0.h and bscore/BSSimpleList_442c60.h disclose the lock and list bodies.
#include "ActorCause_441af0.h"

// Takes the cause out of the global list. Skipped for a cause without an id while a saved game is loading.
ActorCause::~ActorCause()
{
    if (gBGSSaveLoadGame && gBGSSaveLoadGame->TestFlag(BGSSaveLoadGame::kLoadingBit) && actorCauseID == kNoCauseID) {
        return;
    }
    BSSpinLockGuard lock(g_lock31e7750);
    RemoveItem441af0<ActorCause*>(g_list31e7740, this, nullptr, nullptr);
}
