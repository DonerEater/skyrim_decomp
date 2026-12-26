// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DoorLocation, DoorMessagePointer12037e0, PathingLocation12037e0, IsReachable, a_data, a_location, a_message, a_other, kind, kBlockedDoor, kDoor, message, newKind, ptr, unk00, unk2C: GUESS(low)
// MovementMessageActivateDoor, MovementDoorData, BSTSmartPointer: from MovementMessageActivateDoor_1217470.h, labelled there
// MemoryManager: from MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "../../../unmapped/leaves/MovementMessageActivateDoor_1217470.h"

class PathingLocation12037e0
{
public:
    PathingLocation12037e0(const PathingLocation12037e0& a_other);  // callee at 0x11b6600
    ~PathingLocation12037e0();  // callee at 0x11b6ab0

    bool IsReachable();  // callee at 0x11b70b0

    std::uint8_t unk00[0x2B];  // 00
    std::uint8_t kind;         // 2B
    std::uint32_t unk2C;       // 2C
};
static_assert(sizeof(PathingLocation12037e0) == 0x30, "PathingLocation12037e0 size");

// Holds one reference to the message.
class DoorMessagePointer12037e0
{
public:
    DoorMessagePointer12037e0(MovementMessageActivateDoor* a_message) : ptr(a_message)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    ~DoorMessagePointer12037e0();  // callee at 0x6bab60

    MovementMessageActivateDoor* ptr;  // 00
};

// A location at a door, with the message that opens the door.
class DoorLocation : public PathingLocation12037e0
{
public:
    static constexpr std::uint8_t kBlockedDoor = 6;
    static constexpr std::uint8_t kDoor = 7;

    DoorLocation(const PathingLocation12037e0& a_location, const BSTSmartPointer<MovementDoorData>& a_data);  // compared: 0x12037e0

    DoorMessagePointer12037e0 message;  // 30
};
static_assert(offsetof(DoorLocation, message) == 0x30, "DoorLocation::message offset");
