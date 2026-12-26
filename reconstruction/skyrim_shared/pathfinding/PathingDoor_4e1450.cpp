// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the sibling body cited below, by way of the merged twin PathingDoor::GetThisSideDoorLoc; checked against the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_o2.cpp:174
// 0x4e1450 PathingDoor_4e1450::GetOtherSideDoorLoc
// Adapted bodies: PathingDoor_4e1450::GetOtherSideDoorLoc from momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "PathingDoor_4e1450.h"

// Works the place out from the door the reference leads to when that is still open.
bool PathingDoor_4e1450::GetOtherSideDoorLoc(BSPathingLocation& a_location)
{
    const bool unresolved = (OtherSideDoorLoc.uiFlags & BSPathingLocation::kUnresolved) > 0;
    bool       known = !unresolved;
    if (unresolved) {
        const ObjectRefHandlePtr door(GetDoorHandle());
        if (door) {
            const ObjectRefHandlePtr other(GetLinkedDoor_4e1450(door.get()));
            if (other) {
                TESObjectCELL* const cell = other->parentCell;
                Pathing* const       pathing = g_pathing4e1d00;
                TESWorldSpace* const world = other->GetWorldSpace();
                OtherSideDoorLoc = pathing->MakePathingLocation(other->Function3010a0(), cell, world);
                known = true;
            }
        }
    }
    a_location = OtherSideDoorLoc;
    return known;
}
