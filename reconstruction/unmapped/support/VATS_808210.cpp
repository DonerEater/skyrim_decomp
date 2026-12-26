// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x808210 VATS::SetMagicTimeSlowdown
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "VATS_808210.h"

// Updates the global time multiplier for magic time slowdown and records both slowdown factors.
void VATS::SetMagicTimeSlowdown(float a_magicTimeSlowdown, float a_playerMagicTimeSlowdown)
{
    if (a_magicTimeSlowdown > 0.0f) {
        g_timer.SetGlobalTimeMultiplier(a_magicTimeSlowdown, false);
    } else if (magicTimeSlowdown > 0.0f) {
        g_timer.SetGlobalTimeMultiplier(1.0f, false);
    }
    magicTimeSlowdown = a_magicTimeSlowdown;
    playerMagicTimeSlowdown = a_playerMagicTimeSlowdown;
}
