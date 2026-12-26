// Source exposure: mixed (this project's unit for 0x12037e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Point1203d20, DoorPosition1203d20: GUESS(low) STANDIN
// x, y, z, a_location, a_data, a_position, message, position: GUESS(low)
// PathingLocation12037e0, DoorMessagePointer12037e0, MovementMessageActivateDoor, MovementDoorData, BSTSmartPointer, kind: from the included headers, labelled there
#pragma once

#include "../../skyrim/ai/movement/DoorLocation_12037e0.h"

struct Point1203d20
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A location at a door, with a position of its own.
class DoorPosition1203d20 : public PathingLocation12037e0
{
public:
    DoorPosition1203d20(const PathingLocation12037e0& a_location, const BSTSmartPointer<MovementDoorData>& a_data, const Point1203d20& a_position);  // compared: 0x1203d20

    DoorMessagePointer12037e0 message;   // 30
    Point1203d20              position;  // 38
};
