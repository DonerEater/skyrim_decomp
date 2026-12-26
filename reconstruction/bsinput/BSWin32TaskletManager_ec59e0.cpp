// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec59e0 BSWin32TaskletManager::`scalar deleting destructor'
// CI hash: 0xec59e0 ??_GBSWin32TaskletManager@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSWin32TaskletManager_ec59e0.h"

// Closes the handle and deletes the lock.
BSWin32TaskletManager::~BSWin32TaskletManager()
{
    CloseHandle(handle);
    DeleteCriticalSection(&criticalSection);
}
