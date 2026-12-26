// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfd0af0 BSMultiBoundOBB::IsAxisAligned
// Adapted bodies: none
#include "BSMultiBoundOBB_fd0af0.h"

// Whether two numbers are practically the same.
inline bool IsNear(float a_value, float a_target)
{
    constexpr float kTolerance = 0.001f;
    return std::fabs(a_value - a_target) <= kTolerance;
}

// Whether a number is practically one or minus one.
inline bool IsUnit(float a_value)
{
    return IsNear(a_value, -1.0f) || IsNear(a_value, 1.0f);
}

// Whether the axes of the box follow those of the world; it tests only the sums of the columns of the rotation.
bool BSMultiBoundOBB::IsAxisAligned() const
{
    return IsUnit(rotation.entry[0][0] + rotation.entry[1][0] + rotation.entry[2][0]) &&
           IsUnit(rotation.entry[0][1] + rotation.entry[1][1] + rotation.entry[2][1]) &&
           IsUnit(rotation.entry[0][2] + rotation.entry[1][2] + rotation.entry[2][2]);
}
