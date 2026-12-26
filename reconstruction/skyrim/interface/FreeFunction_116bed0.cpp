// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through KinectMenu_5b8350.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x116bed0 CompareMenuDepth
// CI hash: 0x116bed0 ?CompareMenuDepth@@YAHAEBQEBVIMenu@@0@Z
// Adapted bodies: none
#include "FreeFunction_116bed0.h"

// The menu with the higher depth priority comes last.
int CompareMenuDepth(const IMenu* const& a_first, const IMenu* const& a_second)
{
    int order = 0;
    if (a_first->depthPriority > a_second->depthPriority) {
        order = 1;
    } else if (a_second->depthPriority > a_first->depthPriority) {
        order = -1;
    }
    return order;
}
