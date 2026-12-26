// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x330120 GameFunctions::GetVelocity
// Adapted bodies: none
#include "GameFunctions_330120.h"

// Reads one axis of the character controller's velocity, scaled to game units; the first parameter is the axis
// letter. Without a controller the result stays 0. In console mode the value is printed.
bool GameFunctions::GetVelocity(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    const char   axis = static_cast<char>(reinterpret_cast<std::uintptr_t>(a_param1));
    Actor* const actor = AsActor(a_thisObj);
    if (actor) {
        if (const bhkCharacterController* const controller = actor->Function675310()) {
            const hkVector4 velocity = controller->outVelocity;
            const NiPoint3  scaled = ToNiPoint3(velocity, g_17f423c);
            switch (axis) {
            case 'X':
                a_result = scaled.x;
                break;
            case 'Y':
                a_result = scaled.y;
                break;
            case 'Z':
                a_result = scaled.z;
                break;
            }
        }
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1836d78, axis, a_result);
    }
    return true;
}
