// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except the bodies that the headers name under Adapted bodies; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200530 BSPathingLOSGridMap::Function1200530
// Adapted bodies: none in this file; the headers name their own
#include "BSPathingLOSGridMap_1200530.h"

// guess: builds the map again for the location and radius it already has.
void BSPathingLOSGridMap::Function1200530()
{
    unk38 = 0.0f;
    Function1200410();
    Function12002f0(location, radius);
}
