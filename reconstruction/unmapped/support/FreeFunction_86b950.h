// Source exposure: mixed (community name from CrashLogger PDB; body from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; function name from CrashLogger PDB
// SPDX-License-Identifier: CC0-1.0
// IsPointWithinHeadingArc: CRASHLOGGER_PDB(59818@2026.10.24)
// Point_86b950, x, y, z, other, ComputeAngles_86b950, out, origin, target, heading, arc: GUESS(low)
#pragma once

struct Point_86b950
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Default-constructs an uninitialized 3D point.
    Point_86b950() = default;
    // Copies the three point coordinates.
    Point_86b950(const Point_86b950& other) : x(other.x), y(other.y), z(other.z) {}
};
static_assert(sizeof(Point_86b950) == 0xC, "Point_86b950 size");

void ComputeAngles_86b950(Point_86b950* out, Point_86b950 origin, Point_86b950 target);
bool IsPointWithinHeadingArc(const Point_86b950* origin, const Point_86b950* target, float heading, float arc);  // compared: 0x86b950
