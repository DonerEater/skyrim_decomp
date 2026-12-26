// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that the shape follows the solved unit Pathing_4d7280; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d74c0 Pathing::Function4d74c0
// Adapted bodies: none from a community or sibling source; the shape follows the solved unit Pathing_4d7280
#include "Pathing_4d74c0.h"

// Builds a pathing location for a point in a world space, looking its pathing cell up by grid key.
BSPathingLocation Pathing::Function4d74c0(const NiPoint3& a_location, const TESWorldSpace* a_worldSpace)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    {
        AutoMemContext context(kPathingMemContext);
        PathingCellInfo info;
        info.worldSpaceID = a_worldSpace->GetFormID();
        info.cellID = TESWorldSpace::GetKeyForWorldCoord(a_location);
        Function4db240(info, pathingCell);
    }
    return BSPathingLocation(a_location, pathingCell);
}
