// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0xec5690 BSWin32TaskletManager::CloseTaskGroupData
// CI hash: 0xec5690 ?CloseTaskGroupData@BSWin32TaskletManager@@QEAA_NPEAUBSTaskletGroupData@@@Z
// Adapted bodies: none
#include "BSWin32TaskletManager_ec5690.h"

// Closes an active task group and tells whether there was one to close.
bool BSWin32TaskletManager::CloseTaskGroupData(BSTaskletGroupData* a_data)
{
    EnterCriticalSection(&a_data->lock);
    bool closed;
    if (a_data->active) {
        a_data->open = false;
        closed = true;
    } else {
        closed = false;
    }
    LeaveCriticalSection(&a_data->lock);
    return closed;
}
