// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that the local-then-call shape follows the unit skyrim_shared/pathfinding/Pathing_4db8d0; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bb5b0 Pathing::Function11bb5b0
// Adapted bodies: none from a community or sibling source; the shape follows the unit skyrim_shared/pathfinding/Pathing_4db8d0
#include "Pathing_11bb5b0.h"

// guess: checks the line of sight for a mover of some width, for callers that do not need the location where it ended.
bool Pathing::Function11bb5b0(BSPathingLocation& a_from, BSPathingLocation& a_to, float a_radius, CheckLineOfSightFilter* a_centerFilter,
    CheckLineOfSightFilter* a_sideFilter)
{
    BSPathingLocation location;
    return Function11bb220(a_from, a_to, a_radius, location, a_centerFilter, a_sideFilter);
}
