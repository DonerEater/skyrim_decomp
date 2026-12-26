// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe7b3c0 scePadInit2
// Adapted bodies: none
#include "Unit_e7b3c0.h"

// Initializes the pad subsystem with custom allocator hooks and configures timer resolution.
std::int32_t scePadInit2(const Unit_e7b3c0* a_param)
{
    if (g_padInitialized_e7b3c0) {
        return 0;
    }
    if (!a_param || !a_param->freeFn || !a_param->allocFn) {
        return static_cast<std::int32_t>(0x80920001u);
    }
    SetAllocFn_e7b3c0(a_param->allocFn);
    SetFreeFn_e7b3c0(a_param->freeFn);

    std::uint32_t period = 1;
    TimeCaps_e7b3c0 caps;
    if (timeGetDevCaps(&caps, sizeof(caps)) == 0) {
        if (caps.periodMin > period) {
            period = caps.periodMin;
        }
    }
    setTimerResolution(period);

    if (!InitPadBackend_e7b3c0()) {
        return static_cast<std::int32_t>(0x809200FFu);
    }
    g_padInitialized_e7b3c0 = true;
    return 0;
}
