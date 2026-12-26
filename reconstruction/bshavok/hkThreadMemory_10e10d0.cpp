// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e10d0 hkThreadMemory_10e10d0::hkThreadMemory_10e10d0
// CI hash: 0x10e10d0 ??0hkThreadMemory_10e10d0@@QEAA@XZ
// Adapted bodies: none.
#include "hkThreadMemory_10e10d0.h"

// Starts with empty rows and without a block of memory of its own.
hkThreadMemory_10e10d0::hkThreadMemory_10e10d0()
{
    Initialize();
    setMemory(nullptr, 8);
}
