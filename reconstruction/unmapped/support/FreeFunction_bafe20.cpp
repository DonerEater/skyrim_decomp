// Source exposure: mixed (pinned image listing, existing Havok declarations including CommonLibSSE-NG and CrashLogger names).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbafe20 Functionbafe20
// CI hash: 0xbafe20 ?Functionbafe20@@YAXPEAXUhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "FreeFunction_bafe20.h"
#include <new>

void Functionbafe20(void* a_storage, hkFinishLoadedObjectFlag a_flag)
{
    if (a_storage) {
        ::new (a_storage) BSDistTriggerModifier(a_flag);
    }
}
