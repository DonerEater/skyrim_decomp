// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except the bodies that the headers name under Adapted bodies; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4da580 Pathing::Function4da580
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4da580.h"

// guess: gets the navmesh height at a point after turning it into a pathing location; false when none is close enough.
bool Pathing::Function4da580(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float& a_heightOut)
{
    BSPathingLocation location = Function4d75a0(a_location, a_cell, a_worldSpace);
    return Function11bcfb0(location, a_heightOut);
}
