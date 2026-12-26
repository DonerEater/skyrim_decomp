// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1569470 BSShaderPropertyLightData_1569470::PopLightListFence
// CI hash: 0x1569470 ?PopLightListFence@BSShaderPropertyLightData_1569470@@QEAAXPEAVBSGeometry1569cc0@@@Z
#include "BSShaderPropertyLightData_1569470.h"

// guess: drops the lights that came after the mark, from the last to the first; dynamic lights stay.
// The index passes below 0 when the mark is at the first light.
void BSShaderPropertyLightData_1569470::PopLightListFence(BSGeometry1569cc0* a_geometry)
{
    unk20 = fence != kNoFence;
    // NOTE: original: the test for an empty list is not needed, since the last test stops the loop as well.
    for (std::uint32_t i = lights.size - 1; !lights.IsEmpty() && i >= fence && i != 0xFFFFFFFF; --i) {
        BSLight1569470* const light = lights.data[i];
        if (!light->dynamic) {
            light->geometry.Function1569cc0(a_geometry, false);
            lights.Erase(i);
        }
    }
    fence = kNoFence;
}
