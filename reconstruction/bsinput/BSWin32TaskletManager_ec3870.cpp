// Source exposure: mixed (CrashLogger PDB names, the executable's run-time type information; the pinned image listing); declarations of bsinput/BSWin32TaskletManager_ec59e0.h, labelled there.
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec3870 BSWin32TaskletManager::GetSingleton
// CI hash: 0xec3870 ?GetSingleton@BSWin32TaskletManager@@SAPEAV1@XZ
// Adapted bodies: none
#include "BSWin32TaskletManager_ec3870.h"

// Returns the one tasklet manager, building it on the first call.
BSWin32TaskletManager* BSWin32TaskletManager::GetSingleton()
{
    static BSWin32TaskletManager singleton(6);
    return &singleton;
}
