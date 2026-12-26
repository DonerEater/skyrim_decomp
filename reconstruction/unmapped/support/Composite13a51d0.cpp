// Source exposure: mixed (this project's unit for 0x13b6a60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13a51d0 Composite13a51d0::Slot03
// CI hash: 0x13a51d0 ?Slot03@Composite13a51d0@@UEAAXXZ
#include "Composite13a51d0.h"

// guess: stops the jobs if that is wanted, then updates the first one.
void Composite13a51d0::Slot03()
{
    if (stopWanted) {
        Stop();
    }
    SequentialComposite130a960<OtherBuffer130a960>::Slot03();
}
