// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x3cbca0 (reconstruction/unmapped/support/TESNPC_3cbca0.cpp).
// Adapted bodies: TESNPC::~TESNPC, adapted from this project's reconstruction of 0x3cbca0 (reconstruction/unmapped/support/TESNPC_3cbca0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3bbb40 TESNPC::~TESNPC
// CI hash: 0x3bbb40 ??1TESNPC@@UEAA@XZ
#include "TESNPC_3bbb40.h"

// Remove the actor from the registry and stop receiving events during destruction.
TESNPC::~TESNPC()
{
    clear();
    if (test(flags, 2)) {
        TESNPCRegistry.unlink(this);
    }
    if (TESNPCManager) {
        TESNPCManager->events.remove(this);
    }
}
