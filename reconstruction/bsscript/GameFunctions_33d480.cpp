// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the single-precision square roots match only under the fast floating-point recipe.
// 0x33d480 GameFunctions::GetPathingTargetSpeedAngle
// Adapted bodies: none
#include "GameFunctions_33d480.h"

// Reads the angle, in degrees about one axis, of the speed the actor's pathing aims for; the first parameter is
// the axis letter. A message is printed instead when there is no reference, it is no actor or its process is not
// in the state the query needs (the meaning of that state is a guess).
bool GameFunctions::GetPathingTargetSpeedAngle(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    const std::int32_t axis = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_param1));
    if (a_thisObj) {
        Actor* const actor = AsActor(a_thisObj);
        if (actor) {
            if (actor->Function6af250() == 0) {
                a_result = GetTargetSpeedAngle(actor->currentProcess, axis);
                if (Script_tls_0x600) {
                    g_31dfb70->Function90f1b0(g_format1839260, axis, a_result);
                }
            } else {
                g_31dfb70->Function90f1b0(g_format1839288);
            }
        } else {
            g_31dfb70->Function90f1b0(g_format18392c8);
        }
    } else {
        g_31dfb70->Function90f1b0(g_format1839300);
    }
    return true;
}
