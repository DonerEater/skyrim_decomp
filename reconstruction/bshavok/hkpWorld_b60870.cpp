// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb60870 hkpWorld_b60870::Functionb60870
// Adapted bodies: none
#include "hkpWorld_b60870.h"

// Checks active simulation islands in reverse order and splits any marked for splitting.
void hkpWorld_b60870::Functionb60870()
{
    if (wantSimulationIslands) {
        for (std::int32_t i = activeSimulationIslands.size - 1; i >= 0; --i) {
            hkpSimulationIsland_b60870* island = activeSimulationIslands.data[i];
            if (island->splitCheckRequested) {
                SplitIsland(island);
            }
        }
    }
}
