// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the queue has the behaviour of 0x107a3a0 (leaves/ObjectArenaDtor_01).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107a4e0 Queue107a4e0::~Queue107a4e0
// CI hash: 0x107a4e0 ??1Queue107a4e0@@QEAA@XZ
// Adapted bodies: none.
#include "Queue107a4e0_107a4e0.h"

// Drops all entries and gives every page back.
Queue107a4e0::~Queue107a4e0()
{
    Clear();
    FreeSpares();
}
