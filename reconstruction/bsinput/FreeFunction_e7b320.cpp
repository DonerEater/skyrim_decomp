// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB name hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe7b320 scePadInit
// Adapted bodies: none
#include "FreeFunction_e7b320.h"

// Initializes the pad subsystem, configures timer resolution, and records initialization state.
std::int32_t scePadInit()
{
    if (gPadInitialized_e7b320) {
        return 0;
    }
    if (!InitAllocators_e7b320(reinterpret_cast<void*>(&ImportAlloc_e7b320), reinterpret_cast<void*>(&ImportFree_e7b320))) {
        return static_cast<std::int32_t>(0x80920001U);
    }
    std::uint32_t period = 1;
    TimeCaps_e7b320 caps;
    if (timeGetDevCaps(&caps, sizeof(caps)) == 0) {
        if (caps.wPeriodMin > period) {
            period = caps.wPeriodMin;
        }
    }
    setTimerResolution(period);
    if (!InitPadState_ea5c00()) {
        return static_cast<std::int32_t>(0x809200FFU);
    }
    gPadInitialized_e7b320 = true;
    return 0;
}
