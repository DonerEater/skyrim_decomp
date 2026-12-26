// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x295500 BGSLightingTemplate::BGSLightingTemplate
// CI hash: 0x295500 ??0BGSLightingTemplate@@QEAA@XZ
#include "BGSLightingTemplate_295500.h"

#include <cstring>

// guess: makes a light without colors. NOTE: original: the clear undoes what the constructor of the data has set; only the fog clamp is set again.
BGSLightingTemplate::BGSLightingTemplate()
{
    formType = kLightingTemplate;
    std::memset(&data, 0, sizeof(data));
    data.fogClamp = 1.0F;
}
