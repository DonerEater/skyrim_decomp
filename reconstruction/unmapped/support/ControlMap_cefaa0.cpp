// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcefaa0 ControlMap_cefaa0::ToggleControls
// CI hash: 0xcefaa0 ?ToggleControls@ControlMap_cefaa0@@QEAAXI_N0@Z
#include "ControlMap_cefaa0.h"

// guess: turns groups of controls on or off and tells who listens.
void ControlMap_cefaa0::ToggleControls(std::uint32_t a_flags, bool a_enable, bool a_storeState)
{
    const std::uint32_t oldFlags = enabledControls;
    if (a_enable) {
        enabledControls |= a_flags;
        if (a_storeState && storedControls != kNotStored) {
            storedControls |= a_flags;
        }
    } else {
        enabledControls &= ~a_flags;
        if (a_storeState && storedControls != kNotStored) {
            storedControls &= ~a_flags;
        }
    }
    UserEventEnabled event;
    event.newFlags = enabledControls;
    event.oldFlags = oldFlags;
    events.Functioncf2b60(&event);
}
