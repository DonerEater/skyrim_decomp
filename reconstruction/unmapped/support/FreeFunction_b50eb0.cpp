// Source exposure: mixed (pinned image listing, existing Havok declarations including CommonLibSSE-NG and CrashLogger names).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb50eb0 Functionb50eb0
// CI hash: 0xb50eb0 ?Functionb50eb0@@YAXPEAXUhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "FreeFunction_b50eb0.h"
#include <new>

void Functionb50eb0(void* a_storage, hkFinishLoadedObjectFlag a_flag)
{
    if (a_storage) {
        ::new (a_storage) hkpMalleableConstraintData(a_flag);
    }
}
