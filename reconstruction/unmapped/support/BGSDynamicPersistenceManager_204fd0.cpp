// Source exposure: mixed (the pinned image listing; names from anonymous and public sibling code, community headers, 2013 map and CrashLogger names; through the included headers also Fallout 4 symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x204fd0 BGSDynamicPersistenceManager_204fd0::RemoveTask
// CI hash: 0x204fd0 ?RemoveTask@BGSDynamicPersistenceManager_204fd0@@QEAAXPEAVIOTask@@@Z
// Adapted bodies: none.
#include "BGSDynamicPersistenceManager_204fd0.h"

// Takes the task out of the list, if it is there.
void BGSDynamicPersistenceManager_204fd0::RemoveTask(IOTask* a_task)
{
    lock.Lock();
    const std::uint32_t index = tasks.Find(a_task);
    if (index != BSTArrayBase::kNoIndex) {
        tasks.RemoveFast(index);
    }
    lock.Unlock();
}
