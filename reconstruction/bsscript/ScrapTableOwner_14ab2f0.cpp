// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x14ab2f0 ScrapTableOwner::Reset
// CI hash: 0x14ab2f0 ?Reset@ScrapTableOwner@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ScrapTableOwner_14ab2f0.h"

// Gives up the queue first, then the table.
void ScrapTableOwner::Reset()
{
    queue.Reset();
    table.Reset();
}
