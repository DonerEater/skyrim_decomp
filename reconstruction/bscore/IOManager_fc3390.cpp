// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG); CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfc3390 IOManager_fc3390::SetTaskKey
// CI hash: 0xfc3390 ?SetTaskKey@IOManager_fc3390@@QEAA_NPEAVIOTask_fc3390@@_K@Z
// Adapted bodies: none.
#include "IOManager_fc3390.h"

// Takes a waiting task out of its queue for the change and puts it back afterwards.
bool IOManager_fc3390::SetTaskKey(IOTask_fc3390* a_task, std::uint64_t a_key)
{
    const long state = a_task->state;
    bool       changed = false;
    if (state == kIdle) {
        a_task->key = a_key;
        changed = true;
    } else if (state < kRunning) {
        if (a_task->SwitchState(static_cast<TaskState_fc3390>(state), kLocked)) {
            sub_140D29580(a_task);
            a_task->key = a_key;
            if (a_task->SwitchState(kLocked, kIdle)) {
                ResubmitTask(a_task);
            }
            changed = true;
        }
    }
    return changed;
}
