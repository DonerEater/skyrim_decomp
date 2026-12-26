// Source exposure: mixed (the pinned image listing; a sibling decompilation; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except the flag for the cell, which follows the cited sibling; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db070 Pathing::GetPathingCell
// Adapted bodies: the branch that sets and tests the flag for the cell has the shape of the sibling source below (CC0-1.0); the headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_c_o2.cpp:302 (GetPathingCell)
#include "Pathing_4db070.h"

// Gets the pathing cell for a point: by the given world space and the point's grid key, or else from the given game cell.
bool Pathing::GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace,
    BSTSmartPointer<BSPathingCell>& a_cellOut)
{
    AutoMemContext context(kPathingMemContext);
    PathingCellInfo info;
    bool hasInfo = true;
    const FormID worldSpaceID = a_worldSpace ? a_worldSpace->GetFormID() : 0;
    if (worldSpaceID) {
        info.worldSpaceID = worldSpaceID;
        info.cellID = TESWorldSpace::GetKeyForWorldCoord(a_location);
    } else {
        hasInfo = a_cell != nullptr;
        if (hasInfo) {
            const TESWorldSpace* cellWorldSpace = a_cell->IsInteriorCell() ? nullptr : a_cell->worldSpace;
            if (cellWorldSpace) {
                info.worldSpaceID = cellWorldSpace->GetFormID();
                info.cellID = a_cell->GetKeyForCell();
            } else {
                info.cellID = a_cell->GetFormID();
            }
        }
    }
    return hasInfo && Function4db240(info, a_cellOut);
}
