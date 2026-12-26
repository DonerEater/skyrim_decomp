// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7812e0 ProcessLists::AddActorToTempChangeList
// CI hash: 0x7812e0 ?AddActorToTempChangeList@ProcessLists@@QEAAXPEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_9_f4.cpp:814-828 is the same function of a later game, ProcessLists::AddActorToTempChangeList (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::AddActorToTempChangeList (src/f4staging/f4blk_140f00000_9_f4.cpp:814-828), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_7812e0.h"

// Notes an actor whose level of behaviour changes soon.
void ProcessLists::AddActorToTempChangeList(Actor* a_actor)
{
    BSSpinLockGuard guard(g_tempChangeLock3245558);
    const ObjectRefHandle handle = a_actor->CreateRefHandle();
    if (tempShouldMoves.Find(handle) == ObjectRefHandleArray::kNoIndex && a_actor->currentProcess) {
        ScopedMemoryContext context(kProcessListsMemory);
        a_actor->Function1e5ee0(true);
        tempShouldMoves.Add(handle);
        a_actor->SetInTempChangeList(true);
    }
}
