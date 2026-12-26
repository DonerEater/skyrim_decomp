// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that the shape follows the unit Pathing_4d74c0 and Function4daf00 is repeated from its own unit; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7300 Pathing::Function4d7300
// Adapted bodies: Pathing::Function4daf00 is the body of the unit skyrim_shared/pathfinding/Pathing_4daf00.cpp; the shape of Function4d7300 follows the unit Pathing_4d74c0; the headers name their own
#include "Pathing_4d7300.h"

// Gets the pathing cell for a game cell: by world space and packed coordinates, or by the cell's form id when it is an interior
// or has no world space.
// Same body as in Pathing_4daf00.cpp.
inline bool Pathing::Function4daf00(TESObjectCELL* a_gameCell, BSTSmartPointer<BSPathingCell>& a_cellOut)
{
    AutoMemContext context(kPathingMemContext);
    bool found = false;
    if (a_gameCell) {
        const TESWorldSpace* world = a_gameCell->IsInteriorCell() ? nullptr : a_gameCell->worldSpace;
        const FormID worldSpaceID = world ? world->GetFormID() : 0;
        PathingCellInfo info;
        info.worldSpaceID = worldSpaceID;
        if (worldSpaceID) {
            info.cellID = a_gameCell->GetKeyForCell();
        } else {
            info.cellID = a_gameCell->GetFormID();
        }
        found = Function4db240(info, a_cellOut);
    }
    return found;
}

// Builds a pathing location for a point from the pathing cell found for a game cell.
BSPathingLocation Pathing::Function4d7300(const NiPoint3& a_location, TESObjectCELL* a_cell)
{
    BSTSmartPointer<BSPathingCell> pathingCell;
    Function4daf00(a_cell, pathingCell);
    return BSPathingLocation(a_location, pathingCell);
}
