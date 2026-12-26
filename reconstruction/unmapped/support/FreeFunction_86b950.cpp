// Source exposure: mixed (community name from CrashLogger PDB; body from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; function name from CrashLogger PDB
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86b950 IsPointWithinHeadingArc
// Adapted bodies: none
#include "FreeFunction_86b950.h"

#include <cmath>

// Returns whether the yaw angle from origin to target lies within arc radians of heading (guess).
bool IsPointWithinHeadingArc(const Point_86b950* origin, const Point_86b950* target, float heading, float arc)
{
    bool result = true;
    if (arc < 6.2831855f) {
        Point_86b950 angles;
        ComputeAngles_86b950(&angles, *origin, *target);

        float yaw = angles.z;
        while (yaw < 0.0f) {
            yaw += 6.2831855f;
        }
        while (yaw > 6.2831855f) {
            yaw += -6.2831855f;
        }

        float diff = yaw - heading;
        if (diff != 0.0f) {
            if (diff < 0.0f) {
                if (diff <= -3.1415927f) {
                    diff += 6.2831855f;
                }
            } else if (diff > 3.1415927f) {
                diff = 6.2831855f - diff;
            }
        }

        if (fabsf(diff) > arc * 0.5f) {
            result = false;
        }
    }
    return result;
}
