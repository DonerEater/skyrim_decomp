// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7882b0 ProcessLists::AddActorToInitPackageLocationsQueue
// CI hash: 0x7882b0 ?AddActorToInitPackageLocationsQueue@ProcessLists@@QEAAXV?$BSPointerHandle@VActor@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_0_f4.cpp:803-830 is the same function of a later game, ProcessLists::AddActorToInitPackageLocationsQueue (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::AddActorToInitPackageLocationsQueue (src/f4staging/f4blk_140f10000_0_f4.cpp:803-830), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_7882b0.h"

// Queues an actor whose package needs its places worked out, once.
void ProcessLists::AddActorToInitPackageLocationsQueue(ActorHandle a_actor)
{
    BSSpinLock*       processLock = nullptr;
    const ActorRefPtr actor(a_actor);
    if (actor && actor->currentProcess) {
        processLock = actor->currentProcess->LockPackage();
    }
    {
        BSSpinLockGuard guard(packageLocationsQueueLock);
        if (initPackageLocationsQueue.Find(a_actor) == ActorHandleArray::kNoIndex) {
            ScopedMemoryContext context(kProcessListsMemory);
            PushActorHandle78bb20(initPackageLocationsQueue, a_actor);
        }
    }
    if (processLock) {
        processLock->Unlock();
    }
}
