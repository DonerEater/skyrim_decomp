// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x71dcf0 HighProcessData_71dcf0::ClearHeadtrackTarget
// CI hash: 0x71dcf0 ?ClearHeadtrackTarget@HighProcessData_71dcf0@@QEAAXH_N@Z
#include "HighProcessData_71dcf0.h"

// guess: lets go of one of the things the actor looks at. The first kind can take it over.
void HighProcessData_71dcf0::ClearHeadtrackTarget(int a_type, bool a_setDefault)
{
    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR71dcf0>> target(headTrackTargets[a_type]);
    headTrackTargets[a_type].handle = g_null219e55c;
    headTracked[a_type] = false;
    if (a_setDefault && target) {
        Function71fa50(0, target.get());
    } else {
        Function71ea00();
    }
}
