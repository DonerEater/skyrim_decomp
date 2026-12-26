// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that Function4d75a0 is repeated from its own unit; names as labelled in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Function4d75a0, repeated from Pathing_4d75a0.cpp
// GetPathingCell: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declared in the included header
// pathingCell, location: GUESS(low)
#pragma once

#include "Pathing.h"

// Builds a pathing location for a point from the pathing cell found for its cell and world space.
// Same body as in Pathing_4d75a0.cpp.
inline BSPathingLocation Pathing::Function4d75a0(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    GetPathingCell(a_location, a_cell, a_worldSpace, pathingCell);
    return BSPathingLocation(a_location, pathingCell);
}
