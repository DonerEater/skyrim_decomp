// Source exposure: mixed (the pinned image listing; through hkbWorld_ad98a0.h, CrashLogger PDB names and the image's type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad9dc0 hkbWorld::beginStepMultithreaded
// CI hash: 0xad9dc0 ?beginStepMultithreaded@hkbWorld@@QEAAXM@Z
// Adapted bodies: none.
#include "hkbWorld_ad9dc0.h"

// Passes deltaTime to Functionada580, then to Functionadade0 unless unk158 is set, and records in unk159 which it was.
void hkbWorld::beginStepMultithreaded(float deltaTime)
{
    Functionada580(deltaTime);
    if (unk158) {
        unk159 = kStateSkipped;
    } else {
        Functionadade0(deltaTime);
        unk159 = kStateStepped;
    }
}
