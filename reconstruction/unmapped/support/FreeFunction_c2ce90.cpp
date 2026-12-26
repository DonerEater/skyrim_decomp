// Source exposure: mixed (pinned image listing and existing declarations through hkpStorageExtendedMeshShape_c291e0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc2ce90 Functionc2ce90
// CI hash: 0xc2ce90 ?Functionc2ce90@@YAXPEAXUhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "FreeFunction_c2ce90.h"
#include <new>

void Functionc2ce90(void* a_storage, hkFinishLoadedObjectFlag a_flag)
{
    if (a_storage) {
        ::new (a_storage) hkpStorageExtendedMeshShape(a_flag);
    }
}
