// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x41d860 func
// Adapted bodies: none
#include "FreeFunction_41d860.h"

// Rounds a non-negative float to the nearest integral value, returned as float.
static inline float RoundHalfUp_41d860(float a_value)
{
    const std::int32_t whole = static_cast<std::int32_t>(a_value);
    return static_cast<float>(whole + (a_value - static_cast<float>(whole) >= 0.5f ? 1 : 0));
}

// guess: computes a weighted linear formula, invokes entry point 0x38, clamps, and returns the rounded integer.
std::int32_t func(
    float         a_arg0,
    float         a_arg1,
    std::uint32_t a_arg2,
    float         a_arg3,
    void*         a_arg4,
    void*         a_arg5,
    bool          a_flag,
    void*         a_arg7)
{
    const float t0 = a_arg0 * g_f20a11b0 + g_f20a1198;
    const float t1 = a_arg1 * g_f20a11e0 + g_f20a11c8;
    const float t2 = static_cast<float>(a_arg2) * g_f20a1210 + g_f20a11f8;
    const float t3 = a_arg3 * g_f20a1258 + g_f20a1240;

    float value = (t1 + t0) + t2 + t3;
    if (a_flag) {
        value -= g_f20a1228;
    }
    HandleEntryPoint_38cff0(0x38, a_arg4, a_arg5, a_arg7, &value);

    const float maxVal = g_f20a1288;
    const float minVal = g_f20a1270;
    if (value > maxVal) {
        value = maxVal;
    } else if (!(value >= minVal)) {
        value = minVal;
    }
    return static_cast<std::int32_t>(RoundHalfUp_41d860(value));
}
