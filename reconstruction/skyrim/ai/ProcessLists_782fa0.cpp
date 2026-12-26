// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x782fa0 ProcessLists::Function782fa0
// CI hash: 0x782fa0 ?Function782fa0@ProcessLists@@QEAAXXZ
// Adapted bodies: none.
#include "ProcessLists_782fa0.h"

// Moves every actor of the lists that are updated often to the list of the ones updated least.
void ProcessLists::Function782fa0()
{
    // the call takes the actor out of the list, so the index stays
    for (std::uint32_t i = 0; i < highActorHandles.QSize();) {
        ActorHandle       handle = highActorHandles[i];
        const ActorRefPtr actor(handle);
        if (actor) {
            actor->MovetoLow();
        } else {
            ++i;
        }
    }
    for (std::uint32_t i = 0; i < middleHighActorHandles.QSize();) {
        ActorHandle       handle = middleHighActorHandles[i];
        const ActorRefPtr actor(handle);
        if (actor) {
            actor->MovetoLow();
        } else {
            ++i;
        }
    }
    for (std::uint32_t i = 0; i < middleLowActorHandles.QSize();) {
        ActorHandle       handle = middleLowActorHandles[i];
        const ActorRefPtr actor(handle);
        if (actor) {
            actor->MovetoLow();
        } else {
            ++i;
        }
    }
}
