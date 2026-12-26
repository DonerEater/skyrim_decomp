// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, 2013 map names, the image's type information and sibling game-code names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f3840 ActorProcess_6f3840::RemoveLastSpokenTo
// CI hash: 0x6f3840 ?RemoveLastSpokenTo@ActorProcess_6f3840@@QEAAXPEAVActor_6f3840@@@Z
// Adapted bodies: none.
#include "ActorProcess_6f3840.h"

// Takes an actor off the list of actors last spoken to, if it is there.
void ActorProcess_6f3840::RemoveLastSpokenTo(Actor_6f3840* a_actor)
{
    if (high && a_actor) {
        const BSSpinLockGuard guard(high->lastSpokenToLock);
        const std::uint32_t   index = high->lastSpokenToArray.Find(a_actor->CreateRefHandle());
        if (index != BSTArrayBase::kNoIndex) {
            high->lastSpokenToArray.RemoveAt(index);
        }
    }
}
