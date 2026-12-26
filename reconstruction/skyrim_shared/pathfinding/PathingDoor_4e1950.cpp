// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling body and the merged headers named below, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_f4.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_o2.cpp:832
// 0x4e1950 PathingDoor::GetOtherSideDoor
// Adapted bodies: GetOtherSideDoor from the cited sibling source (CC0-1.0); in the header GetDoorHandle from the merged PathingDoor_4e0f60.h and the constructor from the merged PathingDoor_4e0bf0.h
#include "PathingDoor_4e1950.h"

// Makes a door for the reference this one leads to; false when it leads nowhere.
bool PathingDoor::GetOtherSideDoor(BSTSmartPointer<BSPathingDoor>& a_matchingDoor)
{
    using DoorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

    bool        found = false;
    DoorPointer door(GetDoorHandle());
    if (door) {
        DoorPointer otherDoor(door->GetLinkedDoorHandle());
        if (otherDoor) {
            BSTSmartPointer<PathingDoor> matchingDoor(new PathingDoor(otherDoor->formID));
            a_matchingDoor = matchingDoor;
            found = true;
        }
    }
    return found;
}
