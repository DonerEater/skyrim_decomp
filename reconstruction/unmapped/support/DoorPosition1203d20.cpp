// Source exposure: mixed (this project's unit for 0x12037e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1203d20 DoorPosition1203d20::DoorPosition1203d20
#include "DoorPosition1203d20.h"

// Copies the location and the position and makes the message.
DoorPosition1203d20::DoorPosition1203d20(const PathingLocation12037e0& a_location, const BSTSmartPointer<MovementDoorData>& a_data, const Point1203d20& a_position) :
    PathingLocation12037e0(a_location), message(new MovementMessageActivateDoor(a_data))
{
    position.x = a_position.x;
    position.y = a_position.y;
    position.z = a_position.z;
    kind = 0;
}
