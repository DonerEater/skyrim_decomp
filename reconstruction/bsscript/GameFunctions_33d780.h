// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::GetPathingCurrentSpeedAngle: OBSERVED; the name the handler gives itself in the text it prints
// g_format18393f8, g_format1839428, g_format1839458, g_format1839498, g_format18394d0, GetCurrentSpeedAngle: GUESS(low)
#pragma once

#include "GameFunctions.h"
#include "GameFunctions_33d480.h"

extern const char g_format18393f8[];
extern const char g_format1839428[];
extern const char g_format1839458[];
extern const char g_format1839498[];
extern const char g_format18394d0[];

// Returns the angle about the axis in degrees, zero for the Y axis and, after a message, for any other letter.
inline float GetCurrentSpeedAngle(AIProcess* a_process, std::int32_t a_axis)
{
    float angle;
    switch (a_axis) {
    case 'X':
        angle = GetPitchAngle(*a_process->Function702fb0());
        break;
    case 'Z':
        angle = a_process->Function702fb0()->GetPolarAngle();
        break;
    default:
        g_31dfb70->Function90f1b0(g_format18393f8);
        // the message is all that sets this case apart from the next
    case 'Y':
        return 0.0f;
    }
    return ToPositiveDegrees(angle);
}
