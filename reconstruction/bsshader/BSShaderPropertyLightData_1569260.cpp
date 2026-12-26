// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1569260 BSShaderPropertyLightData::RemoveLight
// 0x1568f90 BSShaderPropertyLightData::RemoveGeometryFromLights
// Adapted bodies: none
#include "BSShaderPropertyLightData_1569260.h"

// Removes a light from the list when not fenced and marks the light list changed.
void BSShaderPropertyLightData::RemoveLight(BSLight* a_light)
{
    if (lightListFence == static_cast<std::uint32_t>(-1)) {
        const std::uint32_t count = lights.base.size;
        std::uint32_t foundIndex = static_cast<std::uint32_t>(-1);
        for (std::uint32_t i = 0; i < count && foundIndex == static_cast<std::uint32_t>(-1); ++i) {
            if (lights.data[i] == a_light) {
                foundIndex = i;
            }
        }

        if (foundIndex != static_cast<std::uint32_t>(-1)) {
            BSLight** const entries = lights.data;
            if (count == 1) {
                if (entries) {
                    lights.base.size = 0;
                }
            } else {
                lights.base.RemoveElements(entries, foundIndex, foundIndex + 1, count - foundIndex - 1, sizeof(BSLight*));
                lights.base.size -= 1;
            }
        }

        lightListChanged = true;
    }
}

// Removes a geometry from every tracked light and resets the cached light fence.
void BSShaderPropertyLightData::RemoveGeometryFromLights(BSGeometry* a_geometry)
{
    LightArrayIterator1568f90 cursor = lights.Begin1568f90();
    if (a_geometry != nullptr) {
        while (cursor.current != lights.End1568f90().current) {
            Function1569cc0(&(*cursor.current)->entry00.unk18, a_geometry, 0);
            cursor = lights.RemoveFast1568f90(cursor);
            lightListFence = static_cast<std::uint32_t>(-1);
        }
    }
}
