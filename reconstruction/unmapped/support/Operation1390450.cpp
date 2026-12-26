// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the documented Windows critical section, through the header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1390450 Operation1390450::Operation1390450
// CI hash: 0x1390450 ??0Operation1390450@@QEAA@XZ
// Adapted bodies: none.
#include "Operation1390450.h"

// Starts without a link and makes the lock in memory from the program's global hook.
Operation1390450::Operation1390450() :
    peer(nullptr),
    lock(new (gGlobalAllocFn(sizeof(CountedLock1390450))) CountedLock1390450()),
    value(nullptr)
{
}
