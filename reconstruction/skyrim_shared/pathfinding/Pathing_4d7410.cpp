// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that the shape follows the solved unit Pathing_4d7280; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7410 Pathing::Function4d7410
// Adapted bodies: none from a community or sibling source; the shape follows the solved unit Pathing_4d7280
#include "Pathing_4d7410.h"

// Builds a pathing location for a point using the cell and world space of a reference.
BSPathingLocation Pathing::Function4d7410(const NiPoint3& a_location, TESObjectREFR* a_ref)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    GetPathingCell(a_location, a_ref->GetParentCell(), a_ref->GetWorldSpace(), pathingCell);
    return BSPathingLocation(a_location, pathingCell);
}
