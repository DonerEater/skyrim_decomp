// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the single-precision square roots match only under the fast floating-point recipe, as in the unit GameFunctions_33d480.cpp.
// 0x33d780 GameFunctions::GetPathingCurrentSpeedAngle
// Adapted bodies: none
#include "GameFunctions_33d780.h"

// Reads the angle, in degrees about one axis, of the speed the actor's pathing has now; the first parameter is
// the axis letter. The function has the shape of GetPathingTargetSpeedAngle at 0x33d480 with another process
// query.
bool GameFunctions::GetPathingCurrentSpeedAngle(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    const std::int32_t axis = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_param1));
    if (a_thisObj) {
        Actor* const actor = AsActor(a_thisObj);
        if (actor) {
            if (actor->Function6af250() == 0) {
                a_result = GetCurrentSpeedAngle(actor->currentProcess, axis);
                if (Script_tls_0x600) {
                    g_31dfb70->Function90f1b0(g_format1839428, axis, a_result);
                }
            } else {
                g_31dfb70->Function90f1b0(g_format1839458);
            }
        } else {
            g_31dfb70->Function90f1b0(g_format1839498);
        }
    } else {
        g_31dfb70->Function90f1b0(g_format18394d0);
    }
    return true;
}
