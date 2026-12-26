// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12037e0 DoorLocation::DoorLocation
// CI hash: 0x12037e0 ??0DoorLocation@@QEAA@AEBVPathingLocation12037e0@@AEBU?$BSTSmartPointer@UMovementDoorData@@@@@Z
// Adapted bodies: none
#include "DoorLocation_12037e0.h"

// Copies the location and makes the message. The kind depends on whether the location can be reached.
DoorLocation::DoorLocation(const PathingLocation12037e0& a_location, const BSTSmartPointer<MovementDoorData>& a_data) :
    PathingLocation12037e0(a_location), message(new MovementMessageActivateDoor(a_data))
{
    std::uint8_t newKind = kBlockedDoor;
    if (IsReachable()) {
        newKind = kDoor;
    }
    kind = newKind;
}
