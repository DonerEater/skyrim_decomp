// Source exposure: mixed (pinned image listing, existing Havok declarations including CommonLibSSE-NG and CrashLogger names).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbaff40 Functionbaff40
// CI hash: 0xbaff40 ?Functionbaff40@@YAXPEAXUhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "FreeFunction_baff40.h"
#include <new>

void Functionbaff40(void* a_storage, hkFinishLoadedObjectFlag a_flag)
{
    if (a_storage) {
        ::new (a_storage) BSIsActiveModifier(a_flag);
    }
}
