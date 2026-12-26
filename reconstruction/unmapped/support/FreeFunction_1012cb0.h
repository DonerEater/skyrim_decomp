// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Releasable_1012cb0, g_resourcesA_1012cb0, g_resourcesB_1012cb0, g_resourcesC_1012cb0, g_resourcesD_1012cb0, g_resourcesE_1012cb0, g_resourcesF_1012cb0, g_resourcesG_1012cb0, g_resourceH_1012cb0, g_resourceI_1012cb0, g_resourceJ_1012cb0, g_resourceK_1012cb0, Function1012cb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Releasable_1012cb0 {
    virtual void Slot00() = 0;           // 0x00
    virtual void Slot01() = 0;           // 0x08
    virtual std::uint32_t Release() = 0; // 0x10 (slot 2)
};

extern Releasable_1012cb0* g_resourcesA_1012cb0[4];
extern Releasable_1012cb0* g_resourcesB_1012cb0[19];
extern Releasable_1012cb0* g_resourcesC_1012cb0[9];
extern Releasable_1012cb0* g_resourcesD_1012cb0[27];
extern Releasable_1012cb0* g_resourcesE_1012cb0[19];
extern Releasable_1012cb0* g_resourcesF_1012cb0[19];
extern Releasable_1012cb0* g_resourcesG_1012cb0[39];
extern Releasable_1012cb0* g_resourceH_1012cb0;
extern Releasable_1012cb0* g_resourceI_1012cb0;
extern Releasable_1012cb0* g_resourceJ_1012cb0;
extern Releasable_1012cb0* g_resourceK_1012cb0;

// Releases all global shader/state resource arrays and clears the trailing optional resource pointers.
void Function1012cb0();  // compared: 0x1012cb0
