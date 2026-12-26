// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that the shape follows the unit Pathing_4d74c0; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7630 Pathing::Function4d7630
// Adapted bodies: none from a community or sibling source; the shape follows the unit Pathing_4d74c0
#include "Pathing_4d7630.h"

// Builds a pathing location from a world location, looking its pathing cell up by grid key in a world space and by
// form id in a cell.
BSPathingLocation Pathing::Function4d7630(const BGSWorldLocation& a_location)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    {
        AutoMemContext context(kPathingMemContext);
        PathingCellInfo info;
        TESWorldSpace* worldSpace = nullptr;
        TESObjectCELL* cell = nullptr;
        a_location.GetCellOrWorld(&cell, &worldSpace);
        if (worldSpace) {
            info.worldSpaceID = worldSpace->GetFormID();
            info.cellID = TESWorldSpace::GetKeyForWorldCoord(a_location.pos);
        } else {
            // NOTE: original: the cell is used without a check that one was found
            info.cellID = cell->GetFormID();
        }
        Function4db240(info, pathingCell);
    }
    return BSPathingLocation(a_location.pos, pathingCell);
}
