// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xffe8f0 BSProceduralLightningTasklet_ffe8f0::Process
// CI hash: 0xffe8f0 ?Process@BSProceduralLightningTasklet_ffe8f0@@QEAAXXZ
#include "BSProceduralLightningTasklet_ffe8f0.h"

// guess: builds the shape of the lightning.
void BSProceduralLightningTasklet_ffe8f0::Process()
{
    const AutoMemContext context(0x5F);
    if (input.Function1005cd0(&data)) {
        output.Function1006000(&data);
        geometry = data.Function1005640();
    }
}
