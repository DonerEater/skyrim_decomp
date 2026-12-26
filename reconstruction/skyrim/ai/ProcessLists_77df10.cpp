// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77df10 ProcessLists::Function77df10
// CI hash: 0x77df10 ?Function77df10@ProcessLists@@QEAAXXZ
// Adapted bodies: none.
#include "ProcessLists_77df10.h"

// The answer that keeps an actor in the queue.
constexpr std::int32_t kStillWaiting = 2;

// Drops the actors that are gone or no longer wait from the queue for the first pose.
void ProcessLists::Function77df10()
{
    BSSpinLockGuard guard(packageLocationsQueueLock);
    std::uint32_t i = 0;
    while (i < initAnimPositionQueue.QSize()) {
        const ActorRefPtr actor(ReadAt(initAnimPositionQueue, i));
        if (actor && actor->Function6790a0() == kStillWaiting) {
            ++i;
        } else {
            RemoveUnordered(initAnimPositionQueue, i, 1);
        }
    }
}
