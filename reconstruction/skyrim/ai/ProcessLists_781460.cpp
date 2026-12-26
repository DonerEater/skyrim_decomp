// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x781460 ProcessLists::Function781460
// CI hash: 0x781460 ?Function781460@ProcessLists@@QEAAXPEAVActor@@@Z
// Adapted bodies: none.
#include "ProcessLists_781460.h"

// Takes an actor out of the notes about actors whose level of behaviour changes soon.
// NOTE: the original asks the actor for its handle before it tests whether there is one.
void ProcessLists::Function781460(Actor* a_actor)
{
    BSSpinLockGuard guard(g_tempChangeLock3245558);
    if (a_actor == g_actor324ea20) {
        g_actor324ea20 = nullptr;
    }
    const std::uint32_t index = tempShouldMoves.Find(a_actor->CreateRefHandle());
    if (index != ObjectRefHandleArray::kNoIndex) {
        RemoveOrdered(tempShouldMoves, index, 1);
    }
    if (a_actor) {
        a_actor->SetInTempChangeList(false);
    }
}
