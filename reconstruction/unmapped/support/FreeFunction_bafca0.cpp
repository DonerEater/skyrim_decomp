// Source exposure: mixed (pinned image listing, existing Havok declarations including CommonLibSSE-NG and CrashLogger names).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbafca0 Functionbafca0
// CI hash: 0xbafca0 ?Functionbafca0@@YAXPEAXUhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "FreeFunction_bafca0.h"
#include <new>

void Functionbafca0(void* a_storage, hkFinishLoadedObjectFlag a_flag)
{
    if (a_storage) {
        ::new (a_storage) BSCyclicBlendTransitionGenerator(a_flag);
    }
}
