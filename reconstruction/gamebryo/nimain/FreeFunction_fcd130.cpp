// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiAVObject_f23b90.h community headers and the public Fallout 4, New Vegas and Fallout 3 sibling decompilations; the public New Vegas sibling decompilation, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfcd130 Functionfcd130
// CI hash: 0xfcd130 ?Functionfcd130@@YA_NPEAVNiPick@@AEBVNiPoint3@@1MPEAVNiAVObject@@_N@Z
// Adapted bodies: none
#include "FreeFunction_fcd130.h"

#include <cmath>

// Picks along a ray in one object. Very short distances pick nothing. On request the pick object first drops its root and runs an empty pick from the origin.
bool Functionfcd130(NiPick* a_pick, const NiPoint3& a_origin, const NiPoint3& a_direction, float a_distance, NiAVObject* a_object, bool a_clearResults)
{
    bool found = false;
    if (a_pick && a_object && std::fabs(a_distance) > kMinimumDistance)
    {
        if (a_clearResults)
        {
            a_pick->root = nullptr;
            a_pick->PickObjects(g_pointOrigin331c458, g_pointOrigin331c458, false);
        }
        found = Functionfcd210(a_pick, a_origin, a_direction, a_distance, a_object);
    }
    return found;
}
