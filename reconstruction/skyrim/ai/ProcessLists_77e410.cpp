// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code list through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x77e410 ProcessLists::AddAliveActor
// CI hash: 0x77e410 ?AddAliveActor@ProcessLists@@QEAAXAEBV?$BSPointerHandle@VActor@@@@@Z
// Adapted bodies: none here; the insertion is in the included header.
#include "ProcessLists_77e410.h"

// Puts an actor on the list of living ones, unless it is there already.
void ProcessLists::AddAliveActor(const ActorHandle& a_actor)
{
    if (a_actor && !IsInList(aliveActorList, a_actor)) {
        aliveActorList.AddHead(a_actor, nullptr, nullptr);
    }
}
