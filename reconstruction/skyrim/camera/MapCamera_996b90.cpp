// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x996b90 MapCamera_996b90::GetTargetPosition
// Adapted bodies: none.
#include "MapCamera_996b90.h"

// The position of the reference the handle names, passed through its world space when it has one;
// the default position when the handle names nothing.
Point3_996b90 MapCamera_996b90::GetTargetPosition(const BSPointerHandle<Refr_996b90>& a_handle)
{
    RefrPointer_996b90 refr(a_handle);
    Point3_996b90 result = g_defaultPosition_20ced88;
    if (refr) {
        result = refr->position;
        if (refr->GetWorldSpace_2f3e00()) {
            refr->GetWorldSpace_2f3e00()->AdjustPoint_30e1b0(&result, false);
        }
    }
    return result;
}
