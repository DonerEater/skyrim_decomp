// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGenerator: EXE_RTTI
// child, weights, last, size, ClampWeight, a_value, a_min, a_max, low: GUESS(low)
#pragma once

#include "hkbBlenderGenerator.h"
#include "hkbBlenderGenerator_b02510.h"

// The value nearest to a_value from a_min to a_max.
inline float ClampWeight(float a_value, float a_min, float a_max)
{
    const float low = a_value > a_min ? a_value : a_min;
    return low < a_max ? low : a_max;
}
