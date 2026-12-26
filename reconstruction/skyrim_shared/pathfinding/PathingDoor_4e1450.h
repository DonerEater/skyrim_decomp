// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and CrashLogger names through the included PathingDoor_4e12e0.h).
// Code origin: adapted from the sibling body cited below, by way of the merged twin PathingDoor::GetThisSideDoorLoc; checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_o2.cpp:174
// GetOtherSideDoorLoc, OtherSideDoorLoc, linkedDoor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoorTeleportData_4e1450: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named after the sibling's DoorTeleportData, reduced to the member the body uses
// PathingDoor_4e1450, GetTeleportData_301090, GetLinkedDoor_4e1450, teleport, linked, a_ref: GUESS(low) STANDIN
// PathingDoor, BSPathingLocation, Pathing, ObjectRefHandle, ObjectRefHandlePtr, kNullHandle, g_pathing4e1d00, TESObjectREFR, a_location: declared and labelled in the included PathingDoor_4e12e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "PathingDoor_4e12e0.h"

// guess: where a door leads; it starts with the handle of the door on the far side.
struct DoorTeleportData_4e1450
{
    ObjectRefHandle linkedDoor;  // 00
};

// The teleport data of a door reference, or none; a member of TESObjectREFR that the shared header does not declare.
DoorTeleportData_4e1450* GetTeleportData_301090(TESObjectREFR* a_ref);  // callee at 0x301090

// The handle of the door a door reference leads to, or the empty handle.
inline ObjectRefHandle GetLinkedDoor_4e1450(TESObjectREFR* a_ref)
{
    DoorTeleportData_4e1450* const teleport = GetTeleportData_301090(a_ref);
    ObjectRefHandle linked;
    linked.handle = teleport ? teleport->linkedDoor.handle : kNullHandle;
    return linked;
}

// A view of PathingDoor that also holds the place on the far side of the door.
class PathingDoor_4e1450 : public PathingDoor
{
public:
    // Copies the place on the far side of the door; false when it is not known.
    virtual bool GetOtherSideDoorLoc(BSPathingLocation& a_location);  // 0B

    BSPathingLocation OtherSideDoorLoc;  // 48
};
static_assert(offsetof(PathingDoor_4e1450, OtherSideDoorLoc) == 0x48, "PathingDoor far-side location offset");
