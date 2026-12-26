// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, 2013 map names, the image's type information and sibling game-code names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f3b70 ActorProcess_6f3840::HasLastSpokenTo
// CI hash: 0x6f3b70 ?HasLastSpokenTo@ActorProcess_6f3840@@QEAA_NPEAVActor_6f3840@@@Z
// Adapted bodies: none.
#include "ActorProcess_6f3840_6f3b70.h"

// Whether an actor is on the list of actors last spoken to.
bool ActorProcess_6f3840::HasLastSpokenTo(Actor_6f3840* a_actor)
{
    bool isOnList = false;
    if (high && a_actor) {
        const BSSpinLockGuard guard(high->lastSpokenToLock);
        isOnList = high->lastSpokenToArray.Find(a_actor->CreateRefHandle()) != BSTArrayBase::kNoIndex;
    }
    return isOnList;
}
